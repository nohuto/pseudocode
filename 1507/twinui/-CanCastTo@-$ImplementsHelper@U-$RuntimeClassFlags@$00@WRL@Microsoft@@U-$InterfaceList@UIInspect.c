/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIInspectable@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VCContactFieldBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803CC88C
 * Callers:
 *     ??$CopyTo@UIContactField@Contacts@ApplicationModel@Windows@@@?$ComPtr@VCContactField@@@WRL@Microsoft@@QEBAJPEAPEAUIContactField@Contacts@ApplicationModel@Windows@@@Z @ 0x1803CB7E0 (--$CopyTo@UIContactField@Contacts@ApplicationModel@Windows@@@-$ComPtr@VCContactField@@@WRL@Micro.c)
 *     ?QueryInterface@CContactField@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803CD4B0 (-QueryInterface@CContactField@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004A2F0 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<CContactFieldBase,Microsoft::WRL::Details::Nil>>>>,0,0>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  void **v2; // r8
  __int64 v3; // r9
  const struct _GUID *v4; // r10
  __int64 result; // rax
  const GUID *v6; // r10
  const GUID *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r9

  if ( InlineIsEqualGUID(a2, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    goto LABEL_4;
  result = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v3 + 8), v4, v2);
  if ( (int)result >= 0 )
    return result;
  if ( InlineIsEqualGUID(v6, &GUID_00000038_0000_0000_c000_000000000046) )
  {
LABEL_4:
    *v2 = (void *)v3;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v7, &GUID_b176486a_d293_492c_a058_db575b3e3c0f) )
  {
    *v8 = v9 + 8;
    return 0LL;
  }
  return 2147500034LL;
}
