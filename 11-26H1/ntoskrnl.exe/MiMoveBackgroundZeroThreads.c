/*
 * XREFs of MiMoveBackgroundZeroThreads
 * Callers:
 *     MmReportParkedProcessors
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetUserGroupAffinityThread
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiProcessorParked
 *     MiSelectBestZeroingProcessor
 */

unsigned __int64 __fastcall MiMoveBackgroundZeroThreads(ULONG_PTR *a1, __int64 a2)
{
  unsigned __int64 result; // rax
  ULONG_PTR *v3; // r8
  unsigned __int8 CurrentIrql; // si
  __int64 v5; // rbx
  ULONG_PTR v6; // r14
  __int64 v7; // rbp
  __int64 *v8; // r15
  __int64 v9; // r12
  unsigned int v10; // esi
  __int64 v11; // rbp
  __int64 v12; // r13
  __int64 v13; // r15
  __int64 v14; // rax
  int v15; // edx
  _QWORD **v16; // rax
  _QWORD *v17; // r14
  _QWORD *v18; // rcx
  bool v19; // zf
  _QWORD **v20; // [rsp+20h] [rbp-78h]
  _QWORD *v21; // [rsp+28h] [rbp-70h]
  char v22; // [rsp+30h] [rbp-68h]
  LONG *SpinLock; // [rsp+38h] [rbp-60h]
  __int128 v24; // [rsp+40h] [rbp-58h] BYREF
  __int128 v25[4]; // [rsp+50h] [rbp-48h] BYREF
  int v27; // [rsp+B0h] [rbp+18h]
  unsigned int v28; // [rsp+B8h] [rbp+20h]

  result = (unsigned __int64)&MiSystemPartition;
  v3 = a1;
  if ( a1 == &MiSystemPartition )
  {
    if ( !a2 )
    {
      return result;
    }
    CurrentIrql = 17;
    v22 = 17;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    v22 = CurrentIrql;
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      v3 = a1;
    }
  }
  result = (unsigned __int16)KeNumberNodes;
  v5 = 0LL;
  if ( KeNumberNodes )
  {
    do
    {
      v6 = v3[2];
      v7 = 56320LL * (unsigned int)v5;
      if ( *(_QWORD *)(v6 + v7 + 13888) || *(_QWORD *)(v6 + v7 + 13904) )
      {
        v8 = *(__int64 **)(384 * v5 + qword_140E2DA78 + 376);
        SpinLock = (LONG *)(v6 + v7 + 14200);
        ExAcquireSpinLockExclusiveAtDpcLevel(SpinLock);
        v9 = *(_QWORD *)(v6 + v7 + 14192);
        if ( v9 && *(_QWORD *)(v6 + v7 + 14208) )
        {
          if ( (*((_DWORD *)v8 + 9) & 1) != 0 && *(_BYTE *)(v9 + 271) )
          {
            v8 = &qword_140E2DA58;
          }
          v10 = *((_DWORD *)v8 + 2);
          v11 = 1LL;
          v28 = v10;
          do
          {
            v12 = 504 * v11;
            if ( *(_DWORD *)(v9 + 504 * v11 + 364) )
            {
              if ( *(_BYTE *)(v9 + v12 + 264) )
              {
                v13 = 0LL;
                for ( v25[0] = 0LL; (unsigned int)v13 < v10; v13 = (unsigned int)(v13 + 1) )
                {
                  v14 = *(_QWORD *)(v9 + v12 + 320);
                  v15 = *(_DWORD *)(48 * v13 + v14 + 32);
                  v27 = v15;
                  if ( v15 )
                  {
                    v16 = (_QWORD **)(48 * v13 + v14 + 16);
                    v20 = v16;
                    v17 = *v16;
                    if ( *v16 != v16 )
                    {
                      do
                      {
                        v18 = (_QWORD *)*v17;
                        v21 = (_QWORD *)*v17;
                        if ( *(v17 - 10) )
                        {
                          v24 = *((_OWORD *)v17 - 5);
                          if ( MiProcessorParked((__int64)&v24) )
                          {
                            KeSetUserGroupAffinityThread(*(v17 - 13), (__int64 *)v25);
                            MiSelectBestZeroingProcessor(v12 + 232 + v9, (__int64)(v17 - 22));
                          }
                          v18 = v21;
                          v16 = v20;
                          v15 = v27;
                        }
                        v19 = v15-- == 1;
                        v27 = v15;
                        if ( v19 )
                        {
                          break;
                        }
                        v17 = v18;
                      }
                      while ( v18 != v16 );
                      v10 = v28;
                    }
                  }
                }
              }
            }
            ++v11;
          }
          while ( v11 != 3 );
        }
        ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
        v3 = a1;
      }
      result = (unsigned __int16)KeNumberNodes;
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (unsigned int)v5 < (unsigned __int16)KeNumberNodes );
    CurrentIrql = v22;
  }
  if ( CurrentIrql != 17 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
