/*
 * XREFs of MiObtainRotateProtectionRanges
 * Callers:
 *     MiRotateToFrameBufferNoCopy
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MiLockWorkingSetShared
 *     MiQueryAddressState
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiObtainRotateProtectionRanges(ULONG_PTR a1, unsigned __int64 a2, unsigned __int64 a3, __int64 a4)
{
  int v5; // edi
  _KPROCESS *Process; // r12
  unsigned __int64 v10; // rdx
  unsigned __int8 v11; // r15
  int v12; // ebp
  int v13; // eax
  _QWORD *PoolMm; // rax
  _QWORD *v15; // rcx
  _QWORD *v17; // rcx
  __int64 v18; // rax
  __int128 v19; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 v20; // [rsp+40h] [rbp-58h]

  v20 = 0LL;
  v5 = 0;
  v19 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v11 = MiLockWorkingSetShared((_KPROCESS *)((char *)Process + 1024));
  while ( a2 <= a3 )
  {
    MiQueryAddressState(a2, a3, v11, a1, 0LL, (__int64)&v19);
    v12 = DWORD2(v19);
    v13 = BYTE8(v19) & 7;
    if ( v13 != 4 && v13 != 1 )
    {
      v5 = -1073741755;
      break;
    }
    PoolMm = ExAllocatePoolMm(
               64LL,
               40LL,
               1649568077LL,
               KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
    if ( !PoolMm )
    {
      v5 = -1073741670;
      break;
    }
    v10 = v20;
    PoolMm[3] = v20;
    PoolMm[2] = a2;
    *((_DWORD *)PoolMm + 8) = v12;
    v15 = *(_QWORD **)(a4 + 8);
    if ( *v15 != a4 )
    {
LABEL_6:
      __fastfail(3u);
    }
    *PoolMm = a4;
    a2 = v10;
    PoolMm[1] = v15;
    *v15 = PoolMm;
    *(_QWORD *)(a4 + 8) = PoolMm;
  }
  LOBYTE(v10) = v11;
  MiUnlockWorkingSetShared((__int64)&Process[2].ReadyListHead.Blink, v10);
  if ( v5 < 0 )
  {
    while ( 1 )
    {
      v17 = *(_QWORD **)a4;
      if ( *(_QWORD *)a4 == a4 )
      {
        break;
      }
      if ( v17[1] != a4 )
      {
        goto LABEL_6;
      }
      v18 = *v17;
      if ( *(_QWORD **)(*v17 + 8LL) != v17 )
      {
        goto LABEL_6;
      }
      *(_QWORD *)a4 = v18;
      *(_QWORD *)(v18 + 8) = a4;
      ExFreePoolWithTag(v17, 0);
    }
  }
  return (unsigned int)v5;
}
