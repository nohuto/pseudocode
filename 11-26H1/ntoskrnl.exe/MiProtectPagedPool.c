/*
 * XREFs of MiProtectPagedPool
 * Callers:
 *     MmProtectPool
 * Callees:
 *     KeYieldProcessorEx
 *     MI_WSLE_LOG_ACCESS
 *     MiAddVaToProtectFlushList
 *     MiCaptureDirtyBitToPfn
 *     MiFreeWsleList
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiLockTransitionLeafPageEx
 *     MiMakeValidPte
 *     MiReleasePageFileInfo
 *     MiReleaseProcessorFlushList
 */

__int64 __fastcall MiProtectPagedPool(ULONG_PTR a1, unsigned int a2, __int64 *a3)
{
  signed __int64 v3; // rbx
  __int64 v4; // rbp
  __int64 v7; // rdx
  ULONG_PTR v8; // rdi
  unsigned int v9; // ebp
  signed __int64 ValidPte; // rcx
  signed __int64 v11; // rax
  unsigned __int64 v13; // rax
  __int64 v14; // rsi
  unsigned __int64 v15; // rdi
  ULONG_PTR *v16; // rax
  __int64 v17; // rax
  __int64 v18; // r10
  __int64 *ProcessorFlushList; // rax
  int v20; // esi
  ULONG_PTR v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // rdx
  int v24; // r8d
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rax
  _KSCHEDULING_GROUP_POLICY v27; // [rsp+70h] [rbp+8h] BYREF

  v3 = *(_QWORD *)a1;
  v4 = a2;
  if ( (*(_QWORD *)a1 & 1) == 0 )
  {
    if ( (v3 & 0x400) != 0 )
    {
      return 4LL;
    }
    if ( (v3 & 0x800) != 0 )
    {
      v17 = MiLockTransitionLeafPageEx(a1, 0LL, 0);
      v18 = v17;
      if ( !v17 )
      {
        return 2LL;
      }
      v25 = (32 * v4) ^ (*(_QWORD *)(v17 + 16) ^ (32 * v4)) & 0xFFFFFFFFFFFFFC1FuLL;
      v26 = (32 * v4) ^ (*(_QWORD *)a1 ^ (32 * v4)) & 0xFFFFFFFFFFFFFC1FuLL;
      *(_QWORD *)(v18 + 16) = v25;
      *(_QWORD *)a1 = v26;
      _InterlockedAnd64((volatile signed __int64 *)(v18 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    else
    {
      *(_QWORD *)a1 = (32LL * a2) ^ (v3 ^ (32LL * a2)) & 0xFFFFFFFFFFFFFC1FuLL;
    }
    return 0LL;
  }
  v7 = ((unsigned __int64)v3 >> 12) & 0xFFFFFFFFFFLL;
  v8 = 48 * v7 - 0x220000000000LL;
  if ( *(__int64 *)(v8 + 40) < 0 )
  {
    return 3LL;
  }
  if ( (_DWORD)v4 != 24 )
  {
    v9 = v4 | 0x80000000;
    ValidPte = MiMakeValidPte(a1, v7, v9);
    while ( 1 )
    {
      ValidPte = v3 ^ (v3 ^ ValidPte) & 0x80FFFFFFFFFFFFFFuLL;
      if ( (MiFlags & 0x8000000) != 0 )
      {
        _mm_lfence();
      }
      v11 = _InterlockedCompareExchange64((volatile signed __int64 *)a1, ValidPte, v3);
      if ( v3 == v11 )
      {
        break;
      }
      v3 = v11;
    }
    if ( (MiFlags & 0x400) == 0 && (MiFlags & 0x800) == 0
      || (ValidPte & 0x40) == 0 && (v3 & 0x40) != 0
      || (ValidPte & 2) == 0 && (v3 & 2) != 0
      || ValidPte < 0 && v3 >= 0 )
    {
      MiAddVaToProtectFlushList((__int64)&unk_140E37440, a1, a3);
    }
    v27.Value = 0;
    v14 = *((_QWORD *)qword_140E2EF88 + (unsigned __int16)word_140E374EE);
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v27);
      }
      while ( *(__int64 *)(v8 + 24) < 0 );
    }
    v13 = 0LL;
    *(_QWORD *)(v8 + 16) = (32LL * v9) ^ (*(_QWORD *)(v8 + 16) ^ (32LL * v9)) & 0xFFFFFFFFFFFFFC1FuLL;
    if ( (v3 & 0x42) != 0 )
    {
      v13 = MiCaptureDirtyBitToPfn(v8);
    }
    _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v13 )
    {
      MiReleasePageFileInfo(v14, v13, 1);
    }
    return 0LL;
  }
  v15 = (__int64)(a1 << 25) >> 16;
  if ( (dword_140E374F8 & 0xF) == 1 )
  {
    v16 = &MiSystemPartition;
  }
  else
  {
    v16 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + (unsigned __int16)word_140E374EE);
  }
  if ( *((_DWORD *)v16 + 4539) )
  {
    MI_WSLE_LOG_ACCESS((__int64)&unk_140E37440, a1);
  }
  ProcessorFlushList = (__int64 *)a3[1];
  if ( ProcessorFlushList )
  {
    v20 = 0;
  }
  else
  {
    v20 = 1;
    ProcessorFlushList = MiGetProcessorFlushList();
    a3[1] = (__int64)ProcessorFlushList;
  }
  v21 = (ULONG_PTR)(ProcessorFlushList + 517);
  MiInitializeTbFlushList(
    (__int64)(ProcessorFlushList + 517),
    (__int64)&unk_140E37440,
    *((_DWORD *)ProcessorFlushList + 1037),
    2,
    1);
  MiInsertTbFlushEntry(v22, v15, 1LL, 0);
  v24 = -(MiFreeWsleList((__int64)&unk_140E37440, v23, v21, 0) != 0);
  if ( v20 )
  {
    MiReleaseProcessorFlushList();
    a3[1] = 0LL;
  }
  return (unsigned int)(v24 + 2);
}
