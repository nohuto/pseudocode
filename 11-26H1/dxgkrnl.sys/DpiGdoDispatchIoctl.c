/*
 * XREFs of DpiGdoDispatchIoctl
 * Callers:
 *     <none>
 * Callees:
 *     DpiGdoHandleVideoParameters
 */

__int64 __fastcall DpiGdoDispatchIoctl(__int64 a1, _IRP *a2)
{
  unsigned int v3; // edi
  ULONG_PTR Information; // rax

  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 2293792 )
  {
    v3 = DpiGdoHandleVideoParameters(a1, (__int64)a2);
    Information = a2->IoStatus.Information;
  }
  else
  {
    v3 = -1073741637;
    Information = 0LL;
  }
  a2->IoStatus.Status = v3;
  a2->IoStatus.Information = Information;
  IofCompleteRequest(a2, 1);
  return v3;
}
