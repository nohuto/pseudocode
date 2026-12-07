/*
 * XREFs of DxgkNetDispQueryMiracastDisplayDeviceSupport
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DxgkMiracastQueryMiracastSupportInternal
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkNetDispQueryMiracastDisplayDeviceSupport(volatile void *Destination)
{
  int MiracastSupportInternal; // ebx
  __int128 v4; // [rsp+20h] [rbp-38h] BYREF
  __int64 Source; // [rsp+38h] [rbp-20h] BYREF
  int v6; // [rsp+40h] [rbp-18h]

  Source = 0LL;
  v6 = 0;
  v4 = 0LL;
  MiracastSupportInternal = DxgkMiracastQueryMiracastSupportInternal((__int64)&v4);
  if ( MiracastSupportInternal >= 0 )
  {
    HIDWORD(Source) = DWORD1(v4);
    LOBYTE(Source) = v4;
    LOBYTE(v6) = BYTE8(v4);
    RtlCopyToUser(Destination, &Source, 0xCuLL);
  }
  return (unsigned int)MiracastSupportInternal;
}
