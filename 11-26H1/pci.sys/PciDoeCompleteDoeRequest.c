/*
 * XREFs of PciDoeCompleteDoeRequest
 * Callers:
 *     PciDoeClearRequestQueue
 *     PciDoeProcessDoeQueueWorker
 * Callees:
 *     PciCtrlCompleteDoeRequest
 *     PciDoeAllocateResponse
 *     PciDoeFreeResponse
 */

void __fastcall PciDoeCompleteDoeRequest(__int64 a1, __int64 a2, _QWORD *a3, int a4)
{
  _QWORD *Response; // rax
  _IRP *v8; // rcx
  __int64 v9; // rcx

  if ( *(_QWORD *)(a2 + 40) )
  {
    if ( !a3 )
    {
      Response = PciDoeAllocateResponse(a1, a2, 0);
      if ( Response )
      {
        *((_DWORD *)Response + 8) = a4;
      }
    }
    KeSetEvent(*(PRKEVENT *)(a2 + 40), 0, 0);
    *(_QWORD *)(a2 + 40) = 0LL;
  }
  else
  {
    v8 = *(_IRP **)(a2 + 32);
    if ( v8 )
    {
      PciCtrlCompleteDoeRequest(v8, (__int64)a3, a4);
      PciDoeFreeResponse(v9, a3);
    }
  }
  ExFreePoolWithTag((PVOID)a2, 'BicP');
}
