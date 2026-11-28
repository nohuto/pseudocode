/*
 * XREFs of ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x1804BB704
 * Callers:
 *     ?SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@2@Z @ 0x1804BA874 (-SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_C.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C60DC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?SetElementPropertyPath@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEBG@Z @ 0x1800CACA0 (-SetElementPropertyPath@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEBG@Z.c)
 *     ?GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x1800E1F34 (-GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ?GetSrcSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x1800E206C (-GetSrcSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18015AF70 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?SetConflictItem@ConflictItemElement@@QEAAXPEAUIShellItem@@PEBG@Z @ 0x1801ED82C (-SetConflictItem@ConflictItemElement@@QEAAXPEAUIShellItem@@PEBG@Z.c)
 *     ResourceStringCoAllocFormatMessage @ 0x18023622C (ResourceStringCoAllocFormatMessage.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1802D1370 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1802D13A0 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1802D1400 (WPP_SF_Dd.c)
 *     WPP_SF_S @ 0x1802D159C (WPP_SF_S.c)
 *     ?GetCompareSizeOrDefault@CIndividualConflictFastDataHelper@@QEBAHXZ @ 0x1804B82B0 (-GetCompareSizeOrDefault@CIndividualConflictFastDataHelper@@QEBAHXZ.c)
 *     ?GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x1804B88E8 (-GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ?GetSrcDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x1804B8D7C (-GetSrcDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ?SetDestinationCheckboxAccessibleName@IndividualConflictTileElement@@AEAAJAEBVCIndividualConflictFastDataHelper@@@Z @ 0x1804BAF48 (-SetDestinationCheckboxAccessibleName@IndividualConflictTileElement@@AEAAJAEBVCIndividualConflic.c)
 *     ?SetSourceCheckboxAccessibleName@IndividualConflictTileElement@@AEAAJAEBVCIndividualConflictFastDataHelper@@@Z @ 0x1804BB430 (-SetSourceCheckboxAccessibleName@IndividualConflictTileElement@@AEAAJAEBVCIndividualConflictFast.c)
 *     ?_UpdateElements@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@0HPEBG1@Z @ 0x1804C00A0 (-_UpdateElements@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@0HPEBG1@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59889821@@@details@wil@@QEAA_NXZ @ 0x1804C04CC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59889821@@@details@wil@@QEAA_NXZ.c)
 *     ?s_SetItemIconIfEmpty@IndividualConflictTileElement@@CAJPEAVElement@DirectUI@@PEBGPEAVValue@3@@Z @ 0x1804C0BF8 (-s_SetItemIconIfEmpty@IndividualConflictTileElement@@CAJPEAVElement@DirectUI@@PEBGPEAVValue@3@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall IndividualConflictTileElement::SetTileContent(
        IndividualConflictTileElement *this,
        const struct INDIVIDUAL_CONFLICT_FAST_DATA *a2,
        struct IUnknown *a3,
        struct IShellItem *a4,
        struct DirectUI::Value *a5)
{
  struct IUnknown *v5; // r13
  struct DirectUI::Value *v8; // rdi
  const unsigned __int16 *v9; // rdx
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // rbx
  const struct DirectUI::PropertyInfo *v12; // rax
  HRESULT v13; // r15d
  __int64 v14; // rbx
  int SrcDateModifiedOrDefaultAsString; // r12d
  unsigned __int16 *v16; // rdi
  wchar_t *v17; // rbx
  _UNKNOWN **v18; // rcx
  int v19; // r13d
  wchar_t *v20; // rcx
  __int64 *v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rdx
  int SrcSizeOrDefaultAsString; // r12d
  wchar_t *v25; // rdi
  unsigned __int16 *v26; // rbx
  _UNKNOWN **v27; // rcx
  int CompareSizeOrDefault; // esi
  IndividualConflictTileElement *v29; // rcx
  __int64 *v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rdx
  const unsigned __int16 *v33; // r8
  const unsigned __int16 *v34; // r8
  int v35; // eax
  unsigned int v36; // ebx
  int v37; // eax
  __int64 v38; // rbx
  __int64 v39; // rdi
  __int64 v40; // rbx
  __int64 v41; // rdi
  const WCHAR *v42; // rcx
  const unsigned __int16 *v43; // rdx
  int v44; // eax
  const unsigned __int16 *v45; // rdx
  int v46; // eax
  unsigned __int16 *v48; // [rsp+20h] [rbp-81h]
  struct IUnknown *v49; // [rsp+30h] [rbp-71h] BYREF
  const struct INDIVIDUAL_CONFLICT_FAST_DATA *v50; // [rsp+38h] [rbp-69h]
  unsigned __int16 *v51; // [rsp+40h] [rbp-61h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-59h] BYREF
  struct DirectUI::Value *v53; // [rsp+50h] [rbp-51h]
  struct IShellItem *v54; // [rsp+58h] [rbp-49h]
  PROPVARIANT propvar2; // [rsp+60h] [rbp-41h] BYREF
  PROPVARIANT propvar1; // [rsp+78h] [rbp-29h] BYREF
  LPVOID v57; // [rsp+90h] [rbp-11h] BYREF
  struct IUnknown *v58; // [rsp+98h] [rbp-9h] BYREF
  DirectUI::Element *v59; // [rsp+A0h] [rbp-1h] BYREF
  unsigned int v60; // [rsp+A8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+57h]

  v54 = a4;
  v5 = a3;
  v57 = a3;
  v8 = a5;
  v53 = a5;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
      *((_DWORD *)this + 74));
  v49 = 0LL;
  v50 = a2;
  v59 = (DirectUI::Element *)*((_QWORD *)this + 25);
  v60 = 0;
  DirectUI::Element::StartDefer(v59, &v60);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
      *((const wchar_t **)a2 + 2));
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59889821>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59889821>::GetImpl'::`2'::impl) )
  {
    v9 = (const unsigned __int16 *)*((_QWORD *)a2 + 3);
    if ( !v9 )
      v9 = (const unsigned __int16 *)*((_QWORD *)a2 + 2);
    DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 26), v9);
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59889821>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59889821>::GetImpl'::`2'::impl) )
  {
    v10 = (const unsigned __int16 *)*((_QWORD *)a2 + 8);
    if ( !v10 )
      v10 = (const unsigned __int16 *)*((_QWORD *)a2 + 7);
    DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 27), v10);
  }
  v11 = (const unsigned __int16 *)*((_QWORD *)a2 + 2);
  v12 = DirectUI::Element::ContentProp();
  v13 = SetElementPropertyPath(*((struct DirectUI::Element **)this + 30), v12, v11);
  if ( v13 < 0 )
    goto LABEL_100;
  v58 = 0LL;
  v14 = *((_QWORD *)this + 25);
  if ( !*(_QWORD *)(v14 + 472)
    && (v13 = PSGetPropertySystem(&GUID_ca724e8a_c3e6_442b_88a4_6fb0db8035a3, (void **)(v14 + 472)), v13 < 0)
    || (v13 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IUnknown **))(v14 + 472))(
                *(_QWORD *)(v14 + 472),
                &GUID_ca724e8a_c3e6_442b_88a4_6fb0db8035a3,
                &v58),
        v13 < 0) )
  {
LABEL_88:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v58);
    if ( v13 >= 0 )
    {
      v42 = (const WCHAR *)*((_QWORD *)a2 + 3);
      if ( !v42 )
        v42 = (const WCHAR *)*((_QWORD *)a2 + 2);
      PathFindExtensionW(v42);
      v44 = IndividualConflictTileElement::s_SetItemIconIfEmpty(*((struct DirectUI::Element **)this + 35), v43, v8);
      if ( v44 < 0
        && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x15u,
          (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
          v44);
      }
      v46 = IndividualConflictTileElement::s_SetItemIconIfEmpty(*((struct DirectUI::Element **)this + 36), v45, v8);
      v13 = v46;
      if ( v46 < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x16u,
            (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
            v46);
        v13 = 0;
      }
LABEL_103:
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v59);
      v36 = v13;
      goto LABEL_104;
    }
LABEL_100:
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      LODWORD(v48) = v13;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x17u,
        (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
        *((_DWORD *)this + 74),
        v48);
    }
    goto LABEL_103;
  }
  ATL::AtlComPtrAssign(&v49, v58);
  a2 = v50;
  if ( !*(_QWORD *)v50 && !*((_QWORD *)v50 + 5) )
  {
    SrcDateModifiedOrDefaultAsString = 1;
LABEL_40:
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 31), -3);
    DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 31), 0);
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 32), -3);
    DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 32), 0);
    if ( SrcDateModifiedOrDefaultAsString >= 0 )
    {
      if ( SrcDateModifiedOrDefaultAsString == 1
        && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_fedc612f659c3164117db71767d94b12_Traceguids);
      }
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFu,
        (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
        SrcDateModifiedOrDefaultAsString);
    }
    goto LABEL_48;
  }
  v51 = 0LL;
  CoTaskMemFree(0LL);
  SrcDateModifiedOrDefaultAsString = CIndividualConflictFastDataHelper::GetSrcDateModifiedOrDefaultAsString(
                                       (CIndividualConflictFastDataHelper *)&v49,
                                       &v51);
  v16 = v51;
  if ( SrcDateModifiedOrDefaultAsString < 0 )
  {
    a2 = v50;
  }
  else
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    SrcDateModifiedOrDefaultAsString = CIndividualConflictFastDataHelper::GetDestDateModifiedOrDefaultAsString(
                                         (CIndividualConflictFastDataHelper *)&v49,
                                         (unsigned __int16 **)&pv);
    a2 = v50;
    v17 = (wchar_t *)pv;
    if ( SrcDateModifiedOrDefaultAsString >= 0 )
    {
      v18 = (_UNKNOWN **)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control )
      {
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xDu,
            (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
            v16);
          v18 = (_UNKNOWN **)WPP_GLOBAL_Control;
        }
        if ( v18 != &WPP_GLOBAL_Control && (*((_BYTE *)v18 + 28) & 8) != 0 )
          WPP_SF_S((__int64)v18[2], 0xEu, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, v17);
      }
      v19 = 0;
      v20 = *(wchar_t **)a2;
      if ( *(_QWORD *)a2 )
      {
        v20 = (wchar_t *)*((_QWORD *)a2 + 5);
        if ( v20 )
        {
          propvar2.vt = 64;
          propvar2.hVal.QuadPart = *((_QWORD *)a2 + 5);
          propvar1.vt = 64;
          propvar1.hVal.QuadPart = *(_QWORD *)a2;
          v19 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_SECOND, 0);
        }
      }
      SrcDateModifiedOrDefaultAsString = IndividualConflictTileElement::_UpdateElements(
                                           (IndividualConflictTileElement *)v20,
                                           *((struct DirectUI::Element **)this + 31),
                                           *((struct DirectUI::Element **)this + 32),
                                           v19,
                                           v16,
                                           v17);
      v21 = *(__int64 **)(*((_QWORD *)this + 25) + 488LL);
      v22 = *((unsigned int *)this + 74);
      if ( (unsigned int)v22 < *((_DWORD *)v21 + 2) )
      {
        v23 = *v21;
        if ( v23 )
          *(_DWORD *)(v23 + 12 * v22 + 4) = v19;
      }
      v5 = (struct IUnknown *)v57;
    }
    CoTaskMemFree(v17);
  }
  CoTaskMemFree(v16);
  if ( SrcDateModifiedOrDefaultAsString )
    goto LABEL_40;
LABEL_48:
  if ( *((_QWORD *)a2 + 1) == -1LL && *((_QWORD *)a2 + 6) == -1LL )
  {
    SrcSizeOrDefaultAsString = 1;
LABEL_64:
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 33), -3);
    DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 33), 0);
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 34), -3);
    DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 34), 0);
    if ( SrcSizeOrDefaultAsString >= 0 )
    {
      if ( SrcSizeOrDefaultAsString == 1
        && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_fedc612f659c3164117db71767d94b12_Traceguids);
      }
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      LODWORD(v48) = SrcSizeOrDefaultAsString;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
        *((_DWORD *)this + 74),
        v48);
    }
    goto LABEL_72;
  }
  pv = 0LL;
  CoTaskMemFree(0LL);
  SrcSizeOrDefaultAsString = CIndividualConflictFastDataHelper::GetSrcSizeOrDefaultAsString(
                               (CIndividualConflictFastDataHelper *)&v49,
                               (unsigned __int16 **)&pv);
  v25 = (wchar_t *)pv;
  if ( SrcSizeOrDefaultAsString >= 0 )
  {
    v51 = 0LL;
    CoTaskMemFree(0LL);
    SrcSizeOrDefaultAsString = CIndividualConflictFastDataHelper::GetDestSizeOrDefaultAsString(
                                 (CIndividualConflictFastDataHelper *)&v49,
                                 &v51);
    v26 = v51;
    if ( SrcSizeOrDefaultAsString >= 0 )
    {
      v27 = (_UNKNOWN **)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control )
      {
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x11u,
            (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
            v25);
          v27 = (_UNKNOWN **)WPP_GLOBAL_Control;
        }
        if ( v27 != &WPP_GLOBAL_Control && (*((_BYTE *)v27 + 28) & 8) != 0 )
          WPP_SF_S((__int64)v27[2], 0x12u, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, v26);
      }
      CompareSizeOrDefault = CIndividualConflictFastDataHelper::GetCompareSizeOrDefault((CIndividualConflictFastDataHelper *)&v49);
      SrcSizeOrDefaultAsString = IndividualConflictTileElement::_UpdateElements(
                                   v29,
                                   *((struct DirectUI::Element **)this + 33),
                                   *((struct DirectUI::Element **)this + 34),
                                   CompareSizeOrDefault,
                                   v25,
                                   v26);
      v30 = *(__int64 **)(*((_QWORD *)this + 25) + 488LL);
      v31 = *((unsigned int *)this + 74);
      if ( (unsigned int)v31 < *((_DWORD *)v30 + 2) )
      {
        v32 = *v30;
        if ( v32 )
          *(_DWORD *)(v32 + 12 * v31 + 8) = CompareSizeOrDefault;
      }
    }
    CoTaskMemFree(v26);
  }
  CoTaskMemFree(v25);
  a2 = v50;
  if ( SrcSizeOrDefaultAsString )
    goto LABEL_64;
LABEL_72:
  v33 = (const unsigned __int16 *)*((_QWORD *)a2 + 3);
  if ( !v33 )
    v33 = (const unsigned __int16 *)*((_QWORD *)a2 + 2);
  ConflictItemElement::SetConflictItem(*((struct IUnknown ***)this + 28), v5, v33);
  v34 = (const unsigned __int16 *)*((_QWORD *)a2 + 8);
  if ( !v34 )
    v34 = (const unsigned __int16 *)*((_QWORD *)a2 + 7);
  ConflictItemElement::SetConflictItem(*((struct IUnknown ***)this + 29), (struct IUnknown *)v54, v34);
  *(_QWORD *)(*((_QWORD *)this + 28) + 200LL) = *((_QWORD *)this + 26);
  *(_QWORD *)(*((_QWORD *)this + 29) + 200LL) = *((_QWORD *)this + 27);
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59889821>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59889821>::GetImpl'::`2'::impl) )
  {
    v57 = 0LL;
    v38 = *(_QWORD *)(*((_QWORD *)this + 25) + 496LL);
    v39 = *((_QWORD *)a2 + 2);
    CoTaskMemFree(0LL);
    if ( (int)ResourceStringCoAllocFormatMessage(g_hinst, 0x81AAu, &v57, v39, v38) >= 0 )
      DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 26), (const unsigned __int16 *)v57);
    v40 = *(_QWORD *)(*((_QWORD *)this + 25) + 504LL);
    v41 = *((_QWORD *)a2 + 7);
    CoTaskMemFree(v57);
    if ( (int)ResourceStringCoAllocFormatMessage(g_hinst, 0x81AAu, &v57, v41, v40) >= 0 )
      DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 27), (const unsigned __int16 *)v57);
    CoTaskMemFree(v57);
LABEL_87:
    v8 = v53;
    goto LABEL_88;
  }
  v35 = IndividualConflictTileElement::SetSourceCheckboxAccessibleName(
          (DirectUI::Element **)this,
          (const struct CIndividualConflictFastDataHelper *)&v49);
  v36 = v35;
  if ( v35 >= 0 )
  {
    v37 = IndividualConflictTileElement::SetDestinationCheckboxAccessibleName(
            (DirectUI::Element **)this,
            (const struct CIndividualConflictFastDataHelper *)&v49);
    v36 = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x462,
        (int)"shell\\shell32\\individualconflictsdialog.cpp",
        (const char *)(unsigned int)v37);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v58);
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v59);
      goto LABEL_104;
    }
    a2 = v50;
    goto LABEL_87;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x461,
    (int)"shell\\shell32\\individualconflictsdialog.cpp",
    (const char *)(unsigned int)v35);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v58);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v59);
LABEL_104:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v49);
  return v36;
}
