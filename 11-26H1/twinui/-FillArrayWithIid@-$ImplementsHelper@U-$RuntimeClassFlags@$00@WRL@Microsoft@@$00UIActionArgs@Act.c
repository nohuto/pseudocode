/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIActionArgs@Actions@ApplicationModel@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x1801574FC
 * Callers:
 *     ?FillArrayWithIid@?$Implements@UIActionArgs@Actions@ApplicationModel@Windows@@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x1801574F0 (-FillArrayWithIid@-$Implements@UIActionArgs@Actions@ApplicationModel@Windows@@VFtmBase@WRL@Micro.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Actions::IActionArgs,Microsoft::WRL::FtmBase>::FillArrayWithIid(
        __int64 a1,
        unsigned int *a2,
        __int64 a3)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = *a2;
  *(GUID *)(a3 + 16LL * *a2) = GUID_828e7693_094b_4c6c_979b_5b6fdfec9a0c;
  result = (unsigned int)(v3 + 1);
  *a2 = result;
  return result;
}
