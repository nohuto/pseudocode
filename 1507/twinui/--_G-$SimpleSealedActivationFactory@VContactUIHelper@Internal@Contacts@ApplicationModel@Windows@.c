/*
 * XREFs of ??_G?$SimpleSealedActivationFactory@VContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@$0A@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18022C370
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAA@XZ @ 0x180040E00 (--1-$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::SimpleSealedActivationFactory<Windows::ApplicationModel::Contacts::Internal::ContactUIHelper,0>::`scalar deleting destructor'(
        __int64 a1)
{
  void *v2; // rcx
  char v3; // dl

  Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::~ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>(a1);
  if ( (v3 & 1) != 0 )
    operator delete(v2);
  return a1;
}
