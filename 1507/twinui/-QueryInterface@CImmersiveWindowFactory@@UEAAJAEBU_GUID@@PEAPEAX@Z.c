/*
 * XREFs of ?QueryInterface@CImmersiveWindowFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180075FB0
 * Callers:
 *     ?QueryInterface@CImmersiveWindowFactory@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801607A0 (-QueryInterface@CImmersiveWindowFactory@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CImmersiveWindowFactory@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801607B0 (-QueryInterface@CImmersiveWindowFactory@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CImmersiveWindowFactory@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801607C0 (-QueryInterface@CImmersiveWindowFactory@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CImmersiveWindowFactory@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801607D0 (-QueryInterface@CImmersiveWindowFactory@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CImmersiveWindowFactory@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801607E0 (-QueryInterface@CImmersiveWindowFactory@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?AddRef@CImmersiveWindowFactory@@UEAAKXZ @ 0x180075E90 (-AddRef@CImmersiveWindowFactory@@UEAAKXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIConfigureWindowFactory@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UICoreWindowFactoryPriv@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180076130 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@U-$Cloake.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801C2E8C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall CImmersiveWindowFactory::QueryInterface(
        CImmersiveWindowFactory *this,
        const struct _GUID *a2,
        void **a3)
{
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  const GUID *v6; // rcx
  const GUID *v7; // rcx
  CImmersiveWindowFactory **v8; // r8
  int CanCastTo; // ebx
  const GUID *v10; // rcx
  const GUID *v11; // r9
  __int64 v12; // r10
  int v13; // r11d
  int v14; // r11d
  __int64 (__fastcall *v15)(CImmersiveWindowFactory *); // rsi
  __int64 (__fastcall *v16)(CImmersiveWindowFactory *); // rbx
  signed __int64 v17; // rax
  signed __int64 v18; // rtt

  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( InlineIsEqualGUID(v6, &GUID_cd292360_2763_4085_8a9f_74b224a29175) )
    {
      *v8 = this;
      CanCastTo = 0;
      goto LABEL_16;
    }
    if ( InlineIsEqualGUID(v7, &GUID_00000003_0000_0000_c000_000000000046) )
    {
      *v8 = (CImmersiveWindowFactory *)v12;
      CanCastTo = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v10, &GUID_00000018_0000_0000_c000_000000000046) )
      {
        CanCastTo = 0;
        *v8 = (CImmersiveWindowFactory *)(v12 + 32);
        goto LABEL_12;
      }
      CanCastTo = v13;
    }
    if ( CanCastTo >= 0 )
      goto LABEL_17;
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv>,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                  v12 + 40,
                  v11);
LABEL_12:
    if ( CanCastTo < 0 )
    {
      if ( !InlineIsEqualGUID(v11, &GUID_00000038_0000_0000_c000_000000000046) )
      {
        CanCastTo = v14;
LABEL_16:
        if ( CanCastTo < 0 )
          return (unsigned int)CanCastTo;
        goto LABEL_17;
      }
      CanCastTo = 0;
      *v8 = (CImmersiveWindowFactory *)((char *)this + 136);
    }
LABEL_17:
    v15 = *(__int64 (__fastcall **)(CImmersiveWindowFactory *))(*(_QWORD *)*v8 + 8LL);
    if ( v15 == CImmersiveWindowFactory::AddRef )
      CImmersiveWindowFactory::AddRef(*v8);
    else
      v15(*v8);
    return (unsigned int)CanCastTo;
  }
  *v5 = this;
  v16 = *(__int64 (__fastcall **)(CImmersiveWindowFactory *))(*(_QWORD *)this + 8LL);
  if ( v16 == CImmersiveWindowFactory::AddRef )
  {
    v17 = *((_QWORD *)this + 19);
    while ( v17 >= 0 )
    {
      if ( (_DWORD)v17 != 0x7FFFFFFF )
      {
        v18 = v17;
        v17 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 19, v17 + 1, v17);
        if ( v18 != v17 )
          continue;
      }
      return 0;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v17 + 16));
  }
  else
  {
    v16(this);
  }
  return 0;
}
