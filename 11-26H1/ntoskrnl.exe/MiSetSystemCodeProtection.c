/*
 * XREFs of MiSetSystemCodeProtection
 * Callers:
 *     MiProtectKernelCfgData
 *     MiProtectSystemImage
 *     MiSetImageProtection
 *     MmProtectDriverSection
 * Callees:
 *     KeYieldProcessorEx
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiCaptureDirtyBitToPfn
 *     MiFlushTbList
 *     MiGetPagePrivilege
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiLockPageTableInternal
 *     MiLockTransitionLeafPageEx
 *     MiLockWorkingSetShared
 *     MiMakeDriverPagesPrivate
 *     MiMakeValidPte
 *     MiMarkPfnVerified
 *     MiOffsetToProtos
 *     MiReleasePageFileInfo
 *     MiReleaseProcessorFlushList
 *     MiRestrictSystemCodeProtection
 *     MiSectionControlArea
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWriteValidPteNewProtection
 */

__int64 __fastcall MiSetSystemCodeProtection(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned int a4,
        int a5)
{
  __int64 *ProcessorFlushList; // r13
  unsigned int v6; // r12d
  unsigned __int64 v8; // r14
  __int64 v9; // rdi
  unsigned int v10; // ebp
  unsigned __int64 v11; // r15
  unsigned int v12; // esi
  unsigned __int64 v13; // rbx
  char v14; // al
  __int64 v15; // rdx
  unsigned int *v16; // r8
  __int64 v17; // rbx
  unsigned int v18; // edi
  ULONG_PTR v19; // rdi
  unsigned __int64 v20; // rax
  signed __int64 ValidPte; // rdi
  unsigned __int64 v23; // rbx
  __int64 v24; // rdx
  unsigned int *v25; // r8
  __int64 v26; // rax
  unsigned __int64 v27; // r10
  unsigned __int64 v28; // rax
  __int64 v29; // r9
  unsigned int *v30; // [rsp+30h] [rbp-88h]
  unsigned __int64 v31; // [rsp+38h] [rbp-80h]
  int v32; // [rsp+40h] [rbp-78h]
  unsigned __int64 v33; // [rsp+48h] [rbp-70h] BYREF
  __int64 v34; // [rsp+50h] [rbp-68h] BYREF
  unsigned __int64 v35; // [rsp+58h] [rbp-60h]
  unsigned __int64 v36; // [rsp+60h] [rbp-58h]
  unsigned __int64 v37; // [rsp+68h] [rbp-50h]
  unsigned int v39; // [rsp+C8h] [rbp+10h]
  char v41; // [rsp+D8h] [rbp+20h]

  ProcessorFlushList = 0LL;
  v6 = a4;
  v34 = 0LL;
  v8 = a2;
  v9 = a1;
  v10 = 1;
  if ( a4 == 24 || (a4 & 0x10) == 0 )
  {
    v32 = 0;
  }
  else
  {
    v6 = a4 & 0xFFFFFFEF;
    v32 = 1;
  }
  v11 = (__int64)(a2 << 25) >> 16;
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(v11) )
  {
    return v10;
  }
  if ( v6 == 256 )
  {
    v12 = 256;
    v36 = MiSectionControlArea(*(_QWORD *)(v9 + 112));
    v35 = 0LL;
  }
  else
  {
    v12 = v6 & 0xFFFFFFFE;
    if ( (v6 & 5) != 5 )
    {
      v12 = v6;
    }
    if ( (int)MiMakeDriverPagesPrivate(v9, (unsigned __int64 *)v8, a3, (v12 & 4) != 0 ? 2 : 0) < 0 )
    {
      return 0LL;
    }
    v35 = a3;
    v36 = 0LL;
  }
  v13 = 0LL;
  v31 = 0LL;
  v14 = MiLockWorkingSetShared((_KPROCESS *)&unk_140E371C0);
  v16 = 0LL;
  v41 = v14;
  v30 = 0LL;
  while ( v8 <= a3 )
  {
    if ( v13 )
    {
      if ( (v8 & 0xFFF) != 0 )
      {
        goto LABEL_17;
      }
      if ( ProcessorFlushList )
      {
        MiFlushTbList((__int64)ProcessorFlushList);
        MiReleaseProcessorFlushList();
        ProcessorFlushList = 0LL;
      }
      MiUnlockPageTableInternal((__int64)&unk_140E371C0, v13);
    }
    v31 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    MiLockPageTableInternal((__int64)&unk_140E371C0, v31, 0);
    v16 = v30;
LABEL_17:
    if ( v8 > v35 )
    {
      if ( v16 )
      {
        v25 = (unsigned int *)*((_QWORD *)v16 + 2);
        v15 = 0LL;
        v30 = v25;
        v34 = 0LL;
      }
      else
      {
        v23 = v11 - *(_QWORD *)(v9 + 48);
        if ( ProcessorFlushList )
        {
          MiFlushTbList((__int64)ProcessorFlushList);
          MiReleaseProcessorFlushList();
          ProcessorFlushList = 0LL;
        }
        MiUnlockPageTableInternal((__int64)&unk_140E371C0, v31);
        LOBYTE(v24) = v41;
        MiUnlockWorkingSetShared((__int64)&unk_140E371C0, v24);
        v30 = MiOffsetToProtos(v36, v23, (unsigned __int64 *)&v34);
        MiLockWorkingSetShared((_KPROCESS *)&unk_140E371C0);
        MiLockPageTableInternal((__int64)&unk_140E371C0, v31, 0);
        v15 = v34;
        v25 = v30;
      }
      v35 = v8 + 8 * (v25[11] - (unsigned __int64)v25[13] - v15 - 1);
      if ( (v25[8] & 0xA) == 0xA )
      {
        v12 = (v25[8] >> 1) & 0x1E;
      }
      else
      {
        v12 = (v25[8] >> 1) & 0x1F;
      }
    }
    v17 = *(_QWORD *)v8;
    if ( a5 )
    {
      v18 = MiRestrictSystemCodeProtection(*(_QWORD *)v8, v12);
      v39 = v18;
    }
    else
    {
      v18 = v12;
      v39 = v12;
    }
    if ( (v17 & 1) != 0 )
    {
      v37 = ((unsigned __int64)v17 >> 12) & 0xFFFFFFFFFFLL;
      v19 = 48 * v37 - 0x220000000000LL;
      if ( *(__int64 *)(v19 + 40) >= 0 )
      {
        if ( (MiGetPagePrivilege(48 * v37 - 0x220000000000LL, 2, 0LL) & 0x40) != 0 )
        {
          if ( (v39 & 6) != 0 )
          {
            goto LABEL_43;
          }
        }
        else if ( (MiFlags & 0x20000) != 0 && (v39 & 4) != 0 && ((*(_QWORD *)(v19 + 40) >> 60) & 7) == 3 )
        {
LABEL_43:
          v13 = v31;
          v10 = 0;
          break;
        }
        LODWORD(v33) = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v19 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v33);
          }
          while ( *(__int64 *)(v19 + 24) < 0 );
        }
        *(_QWORD *)(v19 + 16) = (32LL * v39) ^ (*(_QWORD *)(v19 + 16) ^ (32LL * v39)) & 0xFFFFFFFFFFFFFC1FuLL;
        if ( v32 )
        {
          MiMarkPfnVerified(v19, 4);
        }
        v20 = 0LL;
        v33 = v17 & 0x42;
        if ( (v17 & 0x42) != 0 )
        {
          v20 = MiCaptureDirtyBitToPfn(v19);
        }
        _InterlockedAnd64((volatile signed __int64 *)(v19 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( v20 )
        {
          MiReleasePageFileInfo(*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v19 + 40) >> 43) & 0x3FFLL)), v20, 1);
        }
        ValidPte = MiMakeValidPte(v8, v37, v39);
        if ( (v39 & 5) == 4 && v33 )
        {
          ValidPte |= 0x42uLL;
        }
        MiWriteValidPteNewProtection(v8, ValidPte);
        if ( (MiFlags & 0x400) == 0 && (MiFlags & 0x800) == 0
          || (v17 & 0x40) != 0 && (ValidPte & 0x40) == 0
          || (v17 & 2) != 0 && (ValidPte & 2) == 0
          || ValidPte < 0 && v17 >= 0 )
        {
          if ( !ProcessorFlushList )
          {
            ProcessorFlushList = MiGetProcessorFlushList();
            MiInitializeTbFlushList(
              (__int64)ProcessorFlushList,
              (__int64)&unk_140E371C0,
              *((_DWORD *)ProcessorFlushList + 3),
              0,
              32);
          }
          MiInsertTbFlushEntry((__int64)ProcessorFlushList, v11, 1LL, 0);
        }
      }
      goto LABEL_12;
    }
    if ( (v17 & 0x400) != 0 )
    {
      goto LABEL_12;
    }
    if ( (v17 & 0x800) == 0 )
    {
      if ( v17 && v6 != 256 )
      {
        *(_QWORD *)v8 = (32LL * v18) ^ ((32LL * v18) ^ v17) & 0xFFFFFFFFFFFFFC1FuLL;
      }
      goto LABEL_12;
    }
    v26 = MiLockTransitionLeafPageEx(v8, 0LL, 0);
    v13 = v31;
    v16 = v30;
    if ( v26 )
    {
      v27 = *(_QWORD *)v8;
      v28 = *(_QWORD *)v8;
      if ( qword_140E2DB00 )
      {
        if ( (v27 & 0x10) != 0 )
        {
          v28 &= ~0x10uLL;
        }
        else
        {
          v28 &= qword_140E2DB08;
        }
      }
      v29 = 48 * ((v28 >> 12) & 0xFFFFFFFFFFLL);
      v15 = 32LL * v18;
      *(_QWORD *)(v29 - 0x220000000000LL + 16) = v15 ^ (*(_QWORD *)(v29 - 0x220000000000LL + 16) ^ v15) & 0xFFFFFFFFFFFFFC1FuLL;
      *(_QWORD *)v8 = v15 ^ (v27 ^ v15) & 0xFFFFFFFFFFFFFC1FuLL;
      _InterlockedAnd64((volatile signed __int64 *)(v29 - 0x220000000000LL + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_12:
      v13 = v31;
      v8 += 8LL;
      v16 = v30;
      v11 += 4096LL;
    }
    v9 = a1;
  }
  if ( ProcessorFlushList )
  {
    MiFlushTbList((__int64)ProcessorFlushList);
    MiReleaseProcessorFlushList();
  }
  if ( v13 )
  {
    MiUnlockPageTableInternal((__int64)&unk_140E371C0, v13);
  }
  LOBYTE(v15) = v41;
  MiUnlockWorkingSetShared((__int64)&unk_140E371C0, v15);
  return v10;
}
