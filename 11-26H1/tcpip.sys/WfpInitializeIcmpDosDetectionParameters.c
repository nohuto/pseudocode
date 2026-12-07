/*
 * XREFs of WfpInitializeIcmpDosDetectionParameters
 * Callers:
 *     InetStartInspectionModule
 * Callees:
 *     WfpRegGetUint32Value
 *     WfpRegOpenKey
 */

int WfpInitializeIcmpDosDetectionParameters()
{
  __int64 Uint32Value; // rax
  int v2; // [rsp+30h] [rbp+10h] BYREF
  int v3; // [rsp+38h] [rbp+18h] BYREF
  int v4; // [rsp+40h] [rbp+20h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp+28h] BYREF

  Handle = 0LL;
  v3 = 0;
  v4 = 0;
  v2 = 0;
  Uint32Value = WfpRegOpenKey(
                  &Handle,
                  L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\BFE\\Parameters",
                  &v4);
  if ( !Uint32Value && v4 )
  {
    if ( !WfpRegGetUint32Value(Handle, L"IcmpDosLowWaterMark", &v3, &v2) && v2 )
    {
      gIcmpLowWaterMark = v3;
    }
    v3 = 0;
    v2 = 0;
    Uint32Value = WfpRegGetUint32Value(Handle, L"IcmpDosHighWaterMark", &v3, &v2);
    if ( !Uint32Value && v2 )
    {
      LODWORD(Uint32Value) = v3;
      gIcmpHighWaterMark = v3;
    }
  }
  if ( Handle )
  {
    LODWORD(Uint32Value) = ZwClose(Handle);
  }
  return Uint32Value;
}
