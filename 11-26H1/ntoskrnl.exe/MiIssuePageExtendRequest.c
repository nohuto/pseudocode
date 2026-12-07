/*
 * XREFs of MiIssuePageExtendRequest
 * Callers:
 *     MiCreateCommit
 *     MiExtendPageFilesIfNecessary
 *     MiExtendWorkingSetSwapPagefile
 *     MiPageFileNoFreeSpace
 *     MiUpdateExistingPageFile
 *     MmResourcesAvailable
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeWaitForSingleObject
 *     memset_0
 *     MiQueuePageFileExtension
 */

_BOOL8 __fastcall MiIssuePageExtendRequest(__int64 a1, unsigned __int64 a2, char a3, unsigned int a4)
{
  struct _KTHREAD *CurrentThread; // rax
  int v9; // r10d
  int v10; // r13d
  _BYTE *v12; // rbx
  __int64 v13; // r8
  char v14; // al
  char v15; // cl
  bool v16; // zf
  char v17; // al
  LARGE_INTEGER *Timeout; // r15
  char v19; // al
  char v20; // dl
  char v21; // al
  unsigned int v22; // r8d
  __int64 v23; // rcx
  _QWORD *v24; // rax
  LONG *v25; // rcx
  KIRQL v26; // r8
  __int64 v27; // rcx
  unsigned int v28; // edx
  __int64 v29; // r9
  _BYTE v30[56]; // [rsp+30h] [rbp-49h] BYREF
  __int16 v31; // [rsp+68h] [rbp-11h]
  char v32; // [rsp+6Ah] [rbp-Fh]
  int v33; // [rsp+6Ch] [rbp-Dh]
  _QWORD v34[2]; // [rsp+70h] [rbp-9h] BYREF
  int v35; // [rsp+80h] [rbp+7h]
  char v36; // [rsp+84h] [rbp+Bh]
  char v37; // [rsp+87h] [rbp+Eh]

  memset_0(v30, 0, 0x60uLL);
  CurrentThread = KeGetCurrentThread();
  v9 = a3 & 8;
  if ( (a3 & 8) != 0 && !*(_BYTE *)(a1 + 2425) )
  {
    return 0LL;
  }
  v10 = a3 & 2;
  if ( (a3 & 2) != 0 )
  {
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)((-(__int64)(v9 != 0) & 0x668) + a1 + 640), 1, 0) )
    {
      v12 = (_BYTE *)((-(__int64)(v9 != 0) & 0x668) + 560 + a1);
      a2 = (a2 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      v13 = -(__int64)(v9 != 0) & 0x668;
      v14 = *(_BYTE *)(v13 + a1 + 647);
      v15 = v14 | 1;
      v16 = (a3 & 4) == 0;
      v17 = v14 & 0xFE;
      Timeout = 0LL;
      if ( v16 )
      {
        v15 = v17;
      }
      *(_BYTE *)(v13 + a1 + 647) = v15;
      goto LABEL_10;
    }
    return 0LL;
  }
  if ( (__int64 (__fastcall *)())CurrentThread[1].ApcState.ApcListHead[0].Blink == MiDereferenceSegmentThread
    || KeGetCurrentIrql() >= 2u
    || (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
  {
    return 0LL;
  }
  if ( (a3 & 8) != 0 )
  {
    a2 = (a2 + 0xFFFF) & 0xFFFFFFFFFFFF0000uLL;
  }
  v22 = *(_DWORD *)(a1 + 22296);
  v12 = v30;
  v36 = a4;
  v35 = 1;
  if ( (a3 & 1) != 0 )
  {
    v37 |= 2u;
  }
  v31 = 0;
  v34[1] = v34;
  v34[0] = v34;
  v32 = 6;
  v33 = 0;
  if ( (a3 & 8) != 0 )
  {
    Timeout = (LARGE_INTEGER *)&MiOneSecond;
    goto LABEL_10;
  }
  if ( a4 < v22 )
  {
    Timeout = 0LL;
    goto LABEL_10;
  }
  Timeout = (LARGE_INTEGER *)&MiOneSecond;
  v28 = 0;
  if ( !v22 )
  {
LABEL_42:
    if ( v28 != v22 )
    {
      goto LABEL_10;
    }
    return 0LL;
  }
  while ( 1 )
  {
    v29 = *(_QWORD *)(a1 + 8LL * v28 + 22304);
    if ( (*(_BYTE *)(v29 + 172) & 0x50) == 0 && *(_DWORD *)v29 < *(_DWORD *)(v29 + 4) )
    {
      break;
    }
    if ( ++v28 >= v22 )
    {
      goto LABEL_42;
    }
  }
LABEL_10:
  v19 = v12[87];
  *((_QWORD *)v12 + 4) = a2;
  *((_QWORD *)v12 + 5) = 0LL;
  *((_QWORD *)v12 + 3) = a1;
  v20 = v19 | 8;
  v21 = v19 & 0xF7;
  if ( !v9 )
  {
    v20 = v21;
  }
  *((_QWORD *)v12 + 11) = 0LL;
  v12[87] = v20 & 0x9F | (&MiOneSecond != (__int64 *)Timeout ? 0x20 : 0);
  MiQueuePageFileExtension((__int64)v12, 0x11u);
  if ( v10 )
  {
    return 0LL;
  }
  if ( KeWaitForSingleObject(v12 + 56, Executive, 0, 0, Timeout) == STATUS_TIMEOUT )
  {
    v26 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 2112));
    if ( !*((_DWORD *)v12 + 15) )
    {
      v27 = *((_QWORD *)v12 + 11);
      if ( v27 )
      {
        *(_QWORD *)(v27 + 88) = 0LL;
      }
      else
      {
        v23 = *((_QWORD *)v12 + 1);
        if ( *(_BYTE **)(v23 + 8) != v12 + 8 || (v24 = (_QWORD *)*((_QWORD *)v12 + 2), (_BYTE *)*v24 != v12 + 8) )
        {
          __fastfail(3u);
        }
        *v24 = v23;
        *(_QWORD *)(v23 + 8) = v24;
      }
      _InterlockedAdd((volatile signed __int32 *)(a1 + 23552), 1u);
      *((_QWORD *)v12 + 5) = 0LL;
    }
    v25 = (LONG *)(a1 + 2112);
    if ( v26 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v25);
    }
    else
    {
      ExReleaseSpinLockExclusive(v25, v26);
    }
  }
  return *((_QWORD *)v12 + 5) != 0;
}
