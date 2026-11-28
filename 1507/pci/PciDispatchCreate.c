/*
 * XREFs of PciDispatchCreate @ 0x1C003D2A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDispatchCreate(__int64 a1, _IRP *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( **(_DWORD **)(a1 + 64) != 1130980176 )
    v2 = -1073741808;
  a2->IoStatus.Information = 0LL;
  a2->IoStatus.Status = v2;
  IofCompleteRequest(a2, 0);
  return v2;
}
