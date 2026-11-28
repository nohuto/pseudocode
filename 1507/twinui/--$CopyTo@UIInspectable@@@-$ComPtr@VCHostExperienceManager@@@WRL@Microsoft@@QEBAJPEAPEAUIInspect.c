/*
 * XREFs of ??$CopyTo@UIInspectable@@@?$ComPtr@VCHostExperienceManager@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x1800D2D90
 * Callers:
 *     ??$MakeAndInitialize@VCHostExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1800D2CE0 (--$MakeAndInitialize@VCHostExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@W.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?AddRef@CHostExperienceManager@@UEAAKXZ @ 0x1800774A0 (-AddRef@CHostExperienceManager@@UEAAKXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800D4720 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceL_ea_1800D4720.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CHostExperienceManager>::CopyTo<IInspectable>(
        CHostExperienceManager **a1,
        _QWORD *a2)
{
  CHostExperienceManager *v2; // rbx
  const GUID *v3; // rcx
  CHostExperienceManager **v4; // r8
  const GUID *v5; // r9
  const GUID *v6; // rcx
  __int64 (__fastcall *v7)(CHostExperienceManager *); // rdi
  int CanCastTo; // esi
  const GUID *v10; // rcx
  CHostExperienceManager **v11; // r8
  __int64 v12; // r9

  v2 = *a1;
  *a2 = 0LL;
  if ( !InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v3, v5) )
  {
    if ( InlineIsEqualGUID(v6, &GUID_2410129c_64a0_4b85_9e61_12caec38d6ef)
      || (v2 = (CHostExperienceManager *)((char *)v2 + 8),
          InlineIsEqualGUID(v10, &GUID_00000038_0000_0000_c000_000000000046)) )
    {
      *v11 = v2;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                    (char *)v2 + 8,
                    v12);
      if ( CanCastTo < 0 )
        return (unsigned int)CanCastTo;
    }
    (*(void (__fastcall **)(CHostExperienceManager *))(*(_QWORD *)*v11 + 8LL))(*v11);
    return (unsigned int)CanCastTo;
  }
  *v4 = v2;
  v7 = *(__int64 (__fastcall **)(CHostExperienceManager *))(*(_QWORD *)v2 + 8LL);
  if ( v7 == CHostExperienceManager::AddRef )
    CHostExperienceManager::AddRef(v2);
  else
    v7(v2);
  return 0;
}
