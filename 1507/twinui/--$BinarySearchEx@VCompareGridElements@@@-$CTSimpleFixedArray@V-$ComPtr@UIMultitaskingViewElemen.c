/*
 * XREFs of ??$BinarySearchEx@VCompareGridElements@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@VElementCompare@ElementHelpers@@@@QEBAJAEBVCompareGridElements@@AEBV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEA_K@Z @ 0x180089EE8
 * Callers:
 *     ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x180083FD0 (-AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?v_AddChildToArray@CSwitchItemGrid@@MEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800880E0 (-v_AddChildToArray@CSwitchItemGrid@@MEAAJPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?GetItemActivationTime@CSwitchItemElement@@UEAA_KXZ @ 0x18008D080 (-GetItemActivationTime@CSwitchItemElement@@UEAA_KXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800A45C0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIMultita.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,ElementHelpers::ElementCompare>::BinarySearchEx<CompareGridElements>(
        CSwitchItemElement *a1,
        __int64 a2,
        CSwitchItemElement **a3,
        unsigned __int64 *a4)
{
  CSwitchItemElement *v4; // rdx
  CSwitchItemElement **v5; // r14
  int v6; // ecx
  __int64 v7; // rax
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // r13
  __int64 v10; // rbx
  unsigned __int64 v11; // rsi
  CSwitchItemElement *v12; // rbx
  __int64 v13; // rdi
  unsigned __int64 (__fastcall *v14)(CSwitchItemElement *__hidden); // rdi
  __int64 ItemActivationTime; // rax
  CSwitchItemElement *v16; // rdi
  unsigned __int64 v17; // r15
  CSwitchItemElement *v18; // rbx
  __int64 v19; // rdi
  const GUID *v20; // rcx
  unsigned __int64 (__fastcall *v21)(CSwitchItemElement *__hidden); // rdi
  __int64 v22; // rax
  CSwitchItemElement *v23; // r14
  unsigned __int64 v24; // rdi
  int v25; // eax
  __int64 v27; // r9
  CSwitchItemElement *v28; // r12
  CSwitchItemElement **v29; // r13
  __int64 v30; // rbx
  CSwitchItemElement *v31; // rbx
  __int64 v32; // rdi
  const GUID *v33; // rcx
  unsigned __int64 (__fastcall *v34)(CSwitchItemElement *__hidden); // rdi
  __int64 v35; // rax
  CSwitchItemElement *v36; // rdi
  unsigned __int64 v37; // r15
  CSwitchItemElement *v38; // rbx
  __int64 v39; // rdi
  const GUID *v40; // rcx
  unsigned __int64 (__fastcall *v41)(CSwitchItemElement *__hidden); // rdi
  __int64 v42; // rax
  CSwitchItemElement *v43; // r14
  unsigned __int64 v44; // rdi
  __int64 v45; // r9
  __int64 v46; // r9
  CSwitchItemElement *v47[3]; // [rsp+20h] [rbp-18h] BYREF
  CSwitchItemElement *v48; // [rsp+80h] [rbp+48h] BYREF
  __int64 v49; // [rsp+88h] [rbp+50h]
  CSwitchItemElement **v50; // [rsp+90h] [rbp+58h]
  unsigned __int64 *v51; // [rsp+98h] [rbp+60h]

  v51 = a4;
  v50 = a3;
  v49 = a2;
  v48 = a1;
  *a4 = 0LL;
  v4 = a1;
  v5 = a3;
  v6 = -2147319765;
  v7 = *((_QWORD *)v4 + 1);
  if ( !v7 )
    return (unsigned int)v6;
  v8 = 0LL;
  v9 = v7 - 1;
  LODWORD(v49) = 0;
  do
  {
    v10 = *(_QWORD *)v4;
    v47[0] = 0LL;
    v11 = (v8 + v9) >> 1;
    v12 = *(CSwitchItemElement **)(v10 + 8 * v11);
    v13 = *(_QWORD *)v12;
    if ( **(__int64 (__fastcall ***)(__int64, const GUID *, _QWORD *))v12 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      v47[0] = 0LL;
      if ( InlineIsEqualGUID(&GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        v47[0] = v12;
        (*(void (__fastcall **)(CSwitchItemElement *))(v13 + 8))(v12);
        goto LABEL_6;
      }
      if ( InlineIsEqualGUID(&GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d) )
      {
        v47[0] = v12;
LABEL_32:
        (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)v12 + 8LL))(v12);
        goto LABEL_6;
      }
      if ( (int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                  (char *)v12 + 200,
                  &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932,
                  v47) >= 0 )
      {
        v12 = v47[0];
        goto LABEL_32;
      }
    }
    else
    {
      (*(void (__fastcall **)(CSwitchItemElement *, GUID *, CSwitchItemElement **))v13)(
        v12,
        &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932,
        v47);
    }
LABEL_6:
    v14 = *(unsigned __int64 (__fastcall **)(CSwitchItemElement *__hidden))(*(_QWORD *)v47[0] + 32LL);
    if ( v14 == CSwitchItemElement::GetItemActivationTime )
      ItemActivationTime = CSwitchItemElement::GetItemActivationTime(v47[0]);
    else
      ItemActivationTime = v14(v47[0]);
    v16 = v47[0];
    v17 = ItemActivationTime;
    if ( v47[0] )
    {
      v47[0] = 0LL;
      (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)v16 + 16LL))(v16);
    }
    v18 = *v5;
    v47[0] = 0LL;
    v19 = *(_QWORD *)v18;
    if ( **(__int64 (__fastcall ***)(__int64, const GUID *, _QWORD *))v18 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      v47[0] = 0LL;
      if ( InlineIsEqualGUID(&GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        v47[0] = v18;
        (*(void (__fastcall **)(CSwitchItemElement *))(v19 + 8))(v18);
        goto LABEL_13;
      }
      if ( InlineIsEqualGUID(v20, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d) )
      {
        v47[0] = v18;
LABEL_35:
        (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)v18 + 8LL))(v18);
        goto LABEL_13;
      }
      if ( (int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                  (char *)v18 + 200,
                  v27,
                  v47) >= 0 )
      {
        v18 = v47[0];
        goto LABEL_35;
      }
    }
    else
    {
      (*(void (__fastcall **)(CSwitchItemElement *, GUID *, CSwitchItemElement **))v19)(
        v18,
        &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932,
        v47);
    }
LABEL_13:
    v21 = *(unsigned __int64 (__fastcall **)(CSwitchItemElement *__hidden))(*(_QWORD *)v47[0] + 32LL);
    if ( v21 == CSwitchItemElement::GetItemActivationTime )
      v22 = CSwitchItemElement::GetItemActivationTime(v47[0]);
    else
      v22 = v21(v47[0]);
    v23 = v47[0];
    v24 = v22;
    if ( v47[0] )
    {
      v47[0] = 0LL;
      (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)v23 + 16LL))(v23);
    }
    if ( v17 > v24 )
    {
      v25 = -1;
      v8 = v11 + 1;
      goto LABEL_22;
    }
    if ( v17 >= v24 )
    {
      if ( !v11 )
      {
LABEL_53:
        v6 = v49;
        goto LABEL_28;
      }
      v28 = v48;
      v29 = v50;
      while ( 2 )
      {
        v30 = *(_QWORD *)v28;
        v48 = 0LL;
        v31 = *(CSwitchItemElement **)(v30 + 8 * v11 - 8);
        v32 = *(_QWORD *)v31;
        if ( **(__int64 (__fastcall ***)(__int64, const GUID *, _QWORD *))v31 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        {
          v48 = 0LL;
          if ( InlineIsEqualGUID(&GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932, &GUID_00000000_0000_0000_c000_000000000046) )
          {
            v48 = v31;
            (*(void (__fastcall **)(CSwitchItemElement *))(v32 + 8))(v31);
            goto LABEL_41;
          }
          if ( InlineIsEqualGUID(v33, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d) )
          {
            v48 = v31;
            goto LABEL_56;
          }
          if ( (int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                      (char *)v31 + 200,
                      v45,
                      &v48) >= 0 )
          {
            v31 = v48;
LABEL_56:
            (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)v31 + 8LL))(v31);
          }
        }
        else
        {
          (*(void (__fastcall **)(CSwitchItemElement *, GUID *, CSwitchItemElement **))v32)(
            v31,
            &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932,
            &v48);
        }
LABEL_41:
        v34 = *(unsigned __int64 (__fastcall **)(CSwitchItemElement *__hidden))(*(_QWORD *)v48 + 32LL);
        if ( v34 == CSwitchItemElement::GetItemActivationTime )
          v35 = CSwitchItemElement::GetItemActivationTime(v48);
        else
          v35 = v34(v48);
        v36 = v48;
        v37 = v35;
        if ( v48 )
        {
          v48 = 0LL;
          (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)v36 + 16LL))(v36);
        }
        v38 = *v29;
        v47[0] = 0LL;
        v39 = *(_QWORD *)v38;
        if ( **(__int64 (__fastcall ***)(__int64, const GUID *, _QWORD *))v38 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        {
          v47[0] = 0LL;
          if ( InlineIsEqualGUID(&GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932, &GUID_00000000_0000_0000_c000_000000000046) )
          {
            v47[0] = v38;
            (*(void (__fastcall **)(CSwitchItemElement *))(v39 + 8))(v38);
            goto LABEL_48;
          }
          if ( InlineIsEqualGUID(v40, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d) )
          {
            v47[0] = v38;
            goto LABEL_59;
          }
          if ( (int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                      (char *)v38 + 200,
                      v46,
                      v47) >= 0 )
          {
            v38 = v47[0];
LABEL_59:
            (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)v38 + 8LL))(v38);
          }
        }
        else
        {
          (*(void (__fastcall **)(CSwitchItemElement *, GUID *, CSwitchItemElement **))v39)(
            v38,
            &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932,
            v47);
        }
LABEL_48:
        v41 = *(unsigned __int64 (__fastcall **)(CSwitchItemElement *__hidden))(*(_QWORD *)v47[0] + 32LL);
        if ( v41 == CSwitchItemElement::GetItemActivationTime )
          v42 = CSwitchItemElement::GetItemActivationTime(v47[0]);
        else
          v42 = v41(v47[0]);
        v43 = v47[0];
        v44 = v42;
        if ( v47[0] )
        {
          v47[0] = 0LL;
          (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)v43 + 16LL))(v43);
        }
        if ( v37 > v44 )
          goto LABEL_53;
        if ( v37 < v44 )
          goto LABEL_53;
        if ( !--v11 )
          goto LABEL_53;
        continue;
      }
    }
    v25 = 1;
    if ( v11 )
    {
      v9 = v11 - 1;
LABEL_22:
      v6 = v49;
      goto LABEL_23;
    }
    v6 = -2147319765;
LABEL_23:
    v5 = v50;
    if ( v9 < v8 )
      v6 = -2147319765;
    v4 = v48;
    LODWORD(v49) = v6;
  }
  while ( v6 >= 0 );
  if ( v25 < 0 )
    v11 = v8;
LABEL_28:
  *v51 = v11;
  return (unsigned int)v6;
}
