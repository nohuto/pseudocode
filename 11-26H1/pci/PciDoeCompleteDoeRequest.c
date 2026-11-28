/*
 * XREFs of PciDoeCompleteDoeRequest @ 0x14007A0FC
 * Callers:
 *     PciDoeProcessDoeQueueWorker @ 0x14007A720 (PciDoeProcessDoeQueueWorker.c)
 *     PciDoeClearRequestQueue @ 0x14007B680 (PciDoeClearRequestQueue.c)
 * Callees:
 *     PciCtrlCompleteDoeRequest @ 0x140076724 (PciCtrlCompleteDoeRequest.c)
 *     PciDoeAllocateResponse @ 0x14007B568 (PciDoeAllocateResponse.c)
 *     PciDoeFreeResponse @ 0x14007B780 (PciDoeFreeResponse.c)
 */

void __fastcall PciDoeCompleteDoeRequest(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 Response; // rax
  _IRP *v8; // rcx
  __int64 v9; // rcx

  if ( *(_QWORD *)(a2 + 40) )
  {
    if ( !a3 )
    {
      Response = PciDoeAllocateResponse();
      if ( Response )
        *(_DWORD *)(Response + 32) = a4;
    }
    KeSetEvent(*(PRKEVENT *)(a2 + 40), 0, 0);
    *(_QWORD *)(a2 + 40) = 0LL;
  }
  else
  {
    v8 = *(_IRP **)(a2 + 32);
    if ( v8 )
    {
      PciCtrlCompleteDoeRequest(v8, a3, a4);
      PciDoeFreeResponse(v9, a3);
    }
  }
  ExFreePoolWithTag((PVOID)a2, 0x42696350u);
}
