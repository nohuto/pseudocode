/*
 * XREFs of ?zInternalStart@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 * Callers:
 *     ?StartActivity@DefaultAssociationsOnCreate@OpenWithTelemetry@@QEAAXXZ
 *     ?StartActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAAXXZ
 *     ?StartActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAAXXZ
 * Callees:
 *     ?Provider@OpenWithLogging@@SAPEBU_tlgProvider_t@@XZ
 */

void __fastcall wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  RTL_SRWLOCK *v1; // rbx
  __int64 v3; // rdi

  v1 = *(RTL_SRWLOCK **)(a1 + 280);
  if ( v1 )
  {
    v1 += 33;
    AcquireSRWLockExclusive(v1);
  }
  v3 = *(_QWORD *)(a1 + 272);
  if ( *(_DWORD *)OpenWithLogging::Provider(a1) > 5u )
  {
    EtwEventActivityIdControl(3u, (LPGUID)(v3 + 8));
  }
  else
  {
    *(_OWORD *)(v3 + 8) = 0LL;
  }
  *(_DWORD *)v3 = 1;
  if ( v1 )
  {
    ReleaseSRWLockExclusive(v1);
  }
}
