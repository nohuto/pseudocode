/*
 * XREFs of ?Release@CAppInstanceFolder@@UEAAKXZ
 * Callers:
 *     ?Release@CAppInstanceFolder@@WBI@EAAKXZ
 *     ?Release@CAppInstanceFolder@@WCA@EAAKXZ
 *     ?Release@CAppInstanceFolder@@WDA@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindow@Internal@ShellExperienceHelpers@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CAppInstanceFolder::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ShellExperienceHelpers::Internal::IProxyModalWindow,Microsoft::WRL::FtmBase>::Release(
           this,
           a2);
}
