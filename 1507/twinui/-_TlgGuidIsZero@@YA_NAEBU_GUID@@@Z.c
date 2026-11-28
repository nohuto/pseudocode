/*
 * XREFs of ?_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x1801C2028
 * Callers:
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x18013A614 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     ?BeginPinningActivity_@CLauncherTelemetry@@QEAAXPEAV?$BasicThreadActivity@VCLauncherLogging@@$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@Z @ 0x1802AF948 (-BeginPinningActivity_@CLauncherTelemetry@@QEAAXPEAV-$BasicThreadActivity@VCLauncherLogging@@$0C.c)
 *     ?StartActivity@ActivatePresenter@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x1804B1A9C (-StartActivity@ActivatePresenter@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall _TlgGuidIsZero(const struct _GUID *a1)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( !a1->Data1 && !*(_DWORD *)&a1->Data2 && !*(_DWORD *)a1->Data4 )
    return *(_DWORD *)&a1->Data4[4] == 0;
  return result;
}
