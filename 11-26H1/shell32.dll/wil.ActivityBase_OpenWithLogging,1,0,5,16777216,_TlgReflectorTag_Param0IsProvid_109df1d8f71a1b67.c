/*
 * XREFs of ?SetUnhandledException@?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAJXZ
 * Callers:
 *     ??1FilePreviewGeneration@FileExplorerTelemetry@@QEAA@XZ
 *     ??1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?Destroy@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?Destroy@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     SHAppBarMessage
 * Callees:
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException(
        unsigned int *a1)
{
  __int64 result; // rax
  int v3; // ecx
  const struct wil::FailureInfo *v4; // rdx
  _BYTE v5[168]; // [rsp+20h] [rbp-A8h] BYREF

  result = 2147942974LL;
  if ( (a1[22] & 0x80000000) != 0 )
  {
    result = a1[22];
  }
  v3 = a1[62];
  if ( v3 < 1 )
  {
    memset_0(v5, 0, 0x98uLL);
    wil::details::WilFailFast((wil::details *)v5, v4);
  }
  if ( (a1[18] & 0x80000000) != 0 )
  {
    result = a1[18];
  }
  else
  {
    a1[18] = result;
  }
  a1[62] = v3 - 1;
  return result;
}
