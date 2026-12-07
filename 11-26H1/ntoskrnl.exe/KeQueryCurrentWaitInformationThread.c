/*
 * XREFs of KeQueryCurrentWaitInformationThread
 * Callers:
 *     <none>
 * Callees:
 *     KiAcquireThreadLockRaiseToDpc
 *     KiReleaseThreadLockLowerIrql
 */

__int64 __fastcall KeQueryCurrentWaitInformationThread(__int64 a1, _BYTE *a2, _DWORD *a3, _QWORD *a4)
{
  unsigned int v8; // esi
  char v9; // al
  char v10; // r12
  int v11; // r13d
  int v13; // [rsp+20h] [rbp-58h]
  unsigned __int8 v14; // [rsp+80h] [rbp+8h] BYREF

  v14 = 0;
  KiAcquireThreadLockRaiseToDpc(a1, &v14);
  if ( *(_BYTE *)(a1 + 388) == 5
    && ((v8 = 1, v9 = *(_BYTE *)(a1 + 112) & 7, v9 == 1) || (unsigned __int8)(v9 - 3) <= 3u) )
  {
    v10 = *(_BYTE *)(a1 + 391);
    v11 = *(unsigned __int8 *)(a1 + 643);
    v13 = *(_DWORD *)(a1 + 436);
    KiReleaseThreadLockLowerIrql(a1, v14);
    if ( a2 )
    {
      *a2 = v10;
    }
    if ( a3 )
    {
      *a3 = v11;
    }
    if ( a4 )
    {
      *a4 = KeMaximumIncrement * (SharedUserData.TickCount.LowPart - v13);
    }
  }
  else
  {
    KiReleaseThreadLockLowerIrql(a1, v14);
    return 0;
  }
  return v8;
}
