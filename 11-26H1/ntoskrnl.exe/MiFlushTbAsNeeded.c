/*
 * XREFs of MiFlushTbAsNeeded
 * Callers:
 *     MiLinkPoolCommitChain
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     memset_0
 *     MiFlushTbList
 *     MiGetProcessorFlushList
 *     MiInsertTbFlushEntry
 *     MiReleaseProcessorFlushList
 */

__int64 *__fastcall MiFlushTbAsNeeded(__int64 a1, ULONG_PTR a2, unsigned __int64 a3, int a4)
{
  int v8; // r12d
  int v9; // ebp
  __int64 *ProcessorFlushList; // rax
  __int64 *v11; // r15
  BOOL v12; // ecx
  unsigned __int64 v13; // rsi
  ULONG_PTR BugCheckParameter4; // rbx
  ULONG_PTR v15; // rbx
  __int64 *result; // rax
  bool v17; // al
  int v18; // eax
  int v19; // eax
  BOOL v20; // ecx
  signed __int32 v21[8]; // [rsp+0h] [rbp-158h] BYREF
  _KSCHEDULING_GROUP_POLICY v22; // [rsp+30h] [rbp-128h] BYREF
  __int64 v23; // [rsp+40h] [rbp-118h] BYREF
  BOOL v24; // [rsp+48h] [rbp-110h]
  int v25; // [rsp+4Ch] [rbp-10Ch]
  unsigned int v26; // [rsp+50h] [rbp-108h]
  int v27; // [rsp+54h] [rbp-104h]
  bool v28; // [rsp+58h] [rbp-100h]
  __int16 v29; // [rsp+59h] [rbp-FFh]
  int v30; // [rsp+5Ch] [rbp-FCh]
  __int64 v31; // [rsp+60h] [rbp-F8h]
  __int64 v32; // [rsp+68h] [rbp-F0h]

  v22.AllFlags = a4;
  memset_0(&v23, 0, 0xC8uLL);
  v8 = 0;
  v9 = 0;
  if ( a4 )
  {
    ProcessorFlushList = MiGetProcessorFlushList();
    v11 = ProcessorFlushList;
    *((_DWORD *)ProcessorFlushList + 4) = 0;
    *((_DWORD *)ProcessorFlushList + 5) = 1;
    *ProcessorFlushList = a1;
    *((_BYTE *)ProcessorFlushList + 24) = (*(_DWORD *)(a1 + 184) & 0x40) != 0;
    if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0
      || (struct _LIST_ENTRY **)a1 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
    {
      v12 = (*(_DWORD *)(a1 + 184) & 0xF) == 0;
    }
    else
    {
      *((_DWORD *)ProcessorFlushList + 4) |= 9u;
      v12 = 0;
    }
    *((_DWORD *)ProcessorFlushList + 4) &= 0xFFFFFFDB;
    *((_DWORD *)ProcessorFlushList + 2) = v12;
    *(_WORD *)((char *)ProcessorFlushList + 25) = 0;
    *((_DWORD *)ProcessorFlushList + 7) = 0;
    ProcessorFlushList[4] = 0LL;
    ProcessorFlushList[5] = 0LL;
  }
  else
  {
    v11 = &v23;
    v17 = (*(_DWORD *)(a1 + 184) & 0x40) != 0;
    v25 = 20;
    v28 = v17;
    v18 = *(_DWORD *)(a1 + 184);
    v26 = 8;
    v27 = 1;
    v23 = a1;
    if ( (v18 & 0xF) != 0 || (struct _LIST_ENTRY **)a1 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
    {
      v19 = v26;
      v20 = (*(_DWORD *)(a1 + 184) & 0xF) == 0;
    }
    else
    {
      v20 = 0;
      v19 = v26 | 9;
    }
    v24 = v20;
    v26 = v19 & 0xFFFFFFDB;
    v29 = 0;
    v30 = 0;
    v31 = 0LL;
    v32 = 0LL;
  }
  v13 = 0LL;
LABEL_7:
  while ( v13 < a3 )
  {
    BugCheckParameter4 = *(_QWORD *)a2;
    if ( (*(_QWORD *)a2 & 0xFE1LL) != 0 )
    {
      if ( !v22.AllFlags )
      {
        KeBugCheckEx(0x1Au, 0x5100uLL, a2, a3 - v13, BugCheckParameter4);
      }
LABEL_14:
      ++v13;
      a2 += 8LL;
    }
    else
    {
      if ( qword_140E2DB00 )
      {
        if ( (BugCheckParameter4 & 0x10) != 0 )
        {
          BugCheckParameter4 &= ~0x10uLL;
        }
        else
        {
          BugCheckParameter4 &= qword_140E2DB08;
        }
      }
      v15 = BugCheckParameter4 >> 31;
      *(_QWORD *)a2 = 0LL;
      if ( !(_DWORD)v15 )
      {
        v9 = 0;
        v8 = 0;
        goto LABEL_14;
      }
      if ( (_DWORD)v15 == v8 )
      {
        if ( !v9 )
        {
          goto LABEL_14;
        }
        MiInsertTbFlushEntry((__int64)v11, (__int64)(a2 << 25) >> 16, 1LL, 0);
        ++v13;
        a2 += 8LL;
      }
      else
      {
        while ( 1 )
        {
          _InterlockedOr(v21, 0);
          if ( (unsigned int)(KiTbFlushTimeStamp - v15) > 2
            || (v15 & 1) == 0 && (unsigned int)(KiTbFlushTimeStamp - v15) >= 2 )
          {
LABEL_31:
            ++v13;
            a2 += 8LL;
            v9 = 0;
            v8 = v15;
            goto LABEL_7;
          }
          if ( (KiTbFlushTimeStamp & 1) == 0 )
          {
            break;
          }
          v22.Value = 0;
          _InterlockedOr(v21, 0);
          while ( _bittest(&KiTbFlushTimeStamp, 0) )
          {
            KeYieldProcessorEx(&v22);
          }
          if ( (v15 & 1) == 0 )
          {
            goto LABEL_31;
          }
        }
        MiInsertTbFlushEntry((__int64)v11, (__int64)(a2 << 25) >> 16, 1LL, 0);
        ++v13;
        a2 += 8LL;
        v9 = 1;
        v8 = v15;
      }
    }
  }
  MiFlushTbList((__int64)v11);
  result = &v23;
  if ( v11 != &v23 )
  {
    return (__int64 *)MiReleaseProcessorFlushList();
  }
  return result;
}
