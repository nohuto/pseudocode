/*
 * XREFs of NlDispatchDeviceControl
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall NlDispatchDeviceControl(__int64 a1, _IRP *a2)
{
  int i; // eax

  for ( i = 0; i < 5; ++i )
  {
    if ( a1 == IoctlDispatchTable[2 * i] )
    {
      return ((__int64 (__fastcall *)(__int64, _IRP *, __int64, _IRP *))IoctlDispatchTable[2 * i + 1])(
               a1,
               a2,
               2LL * i,
               a2);
    }
  }
  a2->IoStatus.Status = STATUS_UNSUCCESSFUL;
  a2->IoStatus.Information = 0LL;
  IofCompleteRequest(a2, 0);
  return 3221225473LL;
}
