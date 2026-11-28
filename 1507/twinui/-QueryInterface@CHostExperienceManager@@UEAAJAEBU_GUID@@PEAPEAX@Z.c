/*
 * XREFs of ?QueryInterface@CHostExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800777D0
 * Callers:
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x18006ABD0 (-Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ??$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z @ 0x1800E245C (--$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z.c)
 *     ?QueryInterface@CHostExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180150D00 (-QueryInterface@CHostExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHostExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180150D10 (-QueryInterface@CHostExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHostExperienceManager@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180150D20 (-QueryInterface@CHostExperienceManager@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHostExperienceManager@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180150D30 (-QueryInterface@CHostExperienceManager@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?AddRef@CHostExperienceManager@@UEAAKXZ @ 0x1800774A0 (-AddRef@CHostExperienceManager@@UEAAKXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800D4720 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceL_ea_1800D4720.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CHostExperienceManager::QueryInterface(CHostExperienceManager *this, GUID *rguid1, void **a3)
{
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  const GUID *v6; // rcx
  const GUID *v7; // rcx
  CHostExperienceManager **v8; // r8
  __int64 v9; // r9
  int CanCastTo; // ebx
  __int64 (__fastcall *v11)(CHostExperienceManager *); // rsi
  __int64 (__fastcall *v13)(CHostExperienceManager *); // rdi

  *a3 = 0LL;
  if ( InlineIsEqualGUID(rguid1, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v5 = this;
    v13 = *(__int64 (__fastcall **)(CHostExperienceManager *))(*(_QWORD *)this + 8LL);
    if ( v13 == CHostExperienceManager::AddRef )
      CHostExperienceManager::AddRef(this);
    else
      v13(this);
    return 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v6, &GUID_2410129c_64a0_4b85_9e61_12caec38d6ef)
      || (this = (CHostExperienceManager *)((char *)this + 8),
          InlineIsEqualGUID(v7, &GUID_00000038_0000_0000_c000_000000000046)) )
    {
      *v8 = this;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                    (char *)this + 8,
                    v9);
      if ( CanCastTo < 0 )
        return (unsigned int)CanCastTo;
    }
    v11 = *(__int64 (__fastcall **)(CHostExperienceManager *))(*(_QWORD *)*v8 + 8LL);
    if ( v11 == CHostExperienceManager::AddRef )
      CHostExperienceManager::AddRef(*v8);
    else
      v11(*v8);
  }
  return (unsigned int)CanCastTo;
}
