/*
 * XREFs of MiInitializeFlushPacket
 * Callers:
 *     MiFlushSection
 * Callees:
 *     ExAllocatePoolMm
 *     memset_0
 *     MiReferenceControlAreaFileWithTag
 *     PsGetIoPriorityThread
 */

__int64 __fastcall MiInitializeFlushPacket(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  _BYTE *v9; // rdi
  ULONG_PTR v10; // rax
  struct _KTHREAD *CurrentThread; // r9
  int IoPriorityThread; // eax
  __int64 v13; // r9
  __int64 result; // rax
  _BYTE *PoolMm; // rax
  __int64 i; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax

  memset_0((void *)a1, 0, 0x58uLL);
  if ( (a4 & 2) != 0 )
  {
    *(_DWORD *)(a1 + 80) = 1;
  }
  if ( (a4 & 0x10) != 0 )
  {
    *(_DWORD *)(a1 + 80) |= 2u;
  }
  if ( (a4 & 8) != 0 )
  {
    *(_DWORD *)(a1 + 80) |= 8u;
  }
  if ( a3 )
  {
    a4 |= 4u;
    *(_QWORD *)(a1 + 56) = a3;
  }
  v9 = 0LL;
  if ( (a4 & 4) == 0 )
  {
    goto LABEL_10;
  }
  PoolMm = ExAllocatePoolMm(
             64LL,
             2560LL,
             1632005453LL,
             KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  v9 = PoolMm;
  if ( a3 )
  {
    if ( !PoolMm )
    {
      result = 3221225626LL;
      *a5 = -1073741670;
      return result;
    }
    *(_QWORD *)(a3 + 40) = PoolMm;
    goto LABEL_22;
  }
  if ( PoolMm )
  {
LABEL_22:
    for ( i = 0LL; i != 8; ++i )
    {
      v17 = 264 * i;
      v18 = (__int64)&v9[264 * i + 56];
      *(_WORD *)&v9[v17 + 48] = 0;
      v9[v17 + 50] = 6;
      *(_DWORD *)&v9[v17 + 52] = 0;
      *(_QWORD *)&v9[v17 + 64] = v18;
      *(_QWORD *)&v9[v17 + 56] = v18;
      *(_QWORD *)&v9[v17 + 40] = a3;
      *(_QWORD *)&v9[v17 + 72] = &v9[264 * i + 80];
      *(_QWORD *)&v9[v17 + 32] = a2;
      *(_QWORD *)&v9[8 * i + 2112] = &v9[264 * i + 48];
    }
  }
LABEL_10:
  v10 = MiReferenceControlAreaFileWithTag(a2, 0x63536D4Du, 0);
  CurrentThread = KeGetCurrentThread();
  *(_QWORD *)(a1 + 16) = v10;
  *(_QWORD *)(a1 + 72) = a5;
  *(_QWORD *)(a1 + 24) = v9;
  IoPriorityThread = PsGetIoPriorityThread((__int64)CurrentThread);
  *(_DWORD *)(a1 + 40) = IoPriorityThread;
  if ( IoPriorityThread < 2
    && (*(_DWORD *)(v13 + 116) & 0x400) == 0
    && *(_BYTE *)(v13 + 562) != 1
    && KeGetCurrentThread()[1].TrapFrame != (_KTRAP_FRAME *)2 )
  {
    *(_DWORD *)(a1 + 40) = 2;
  }
  if ( a4 < 0 )
  {
    *(_DWORD *)(a1 + 80) |= 4u;
  }
  *(_DWORD *)(a1 + 80) |= 0x40u;
  return 0LL;
}
