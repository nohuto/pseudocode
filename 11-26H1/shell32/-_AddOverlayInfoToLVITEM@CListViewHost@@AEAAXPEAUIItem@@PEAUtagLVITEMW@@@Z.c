/*
 * XREFs of ?_AddOverlayInfoToLVITEM@CListViewHost@@AEAAXPEAUIItem@@PEAUtagLVITEMW@@@Z @ 0x1801F63E0
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180087870 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetItemAttributes@CListViewHost@@AEAAKPEAUIItem@@K@Z @ 0x1800FB978 (-_GetItemAttributes@CListViewHost@@AEAAKPEAUIItem@@K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetRealizedItemAttributes@CListViewHost@@AEAAKPEAUIItem@@KPEAK@Z @ 0x18048BE64 (-GetRealizedItemAttributes@CListViewHost@@AEAAKPEAUIItem@@KPEAK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAA_NXZ @ 0x180490A6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63524660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180490AD0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63524660@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63524660@@@details@wil@@QEAA_NXZ @ 0x180490B34 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63524660@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_AddOverlayInfoToLVITEM(CListViewHost *this, struct IItem *a2, struct tagLVITEMW *a3)
{
  LONG v6; // esi
  __int16 v7; // r13
  char IsEnabled; // al
  CListViewHost *v9; // rcx
  unsigned int v10; // r8d
  unsigned int RealizedItemAttributes; // eax
  unsigned int v12; // r15d
  char v13; // al
  UINT *p_state; // rbx
  int v15; // ebp
  UINT *p_stateMask; // rdi
  LONG v17; // eax
  LONG plRet; // [rsp+30h] [rbp-68h] BYREF
  int v19; // [rsp+34h] [rbp-64h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v6 = 0;
  v7 = 0;
  plRet = 0;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61389601>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61389601>::GetImpl'::`2'::impl);
  v9 = (CListViewHost *)*((_QWORD *)this + 107);
  v10 = 98304;
  if ( IsEnabled )
  {
    if ( !v9 )
      v10 = 229376;
    RealizedItemAttributes = CListViewHost::GetRealizedItemAttributes(v9, a2, v10, (unsigned int *)&plRet);
    v7 = plRet;
  }
  else
  {
    if ( !v9 )
      v10 = 229376;
    RealizedItemAttributes = CListViewHost::_GetItemAttributes(v9, a2, v10);
  }
  v12 = RealizedItemAttributes;
  a3->mask |= 8u;
  v13 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_63524660>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_63524660>::GetImpl'::`2'::impl);
  p_state = &a3->state;
  a3->state = 0;
  v15 = v12 & 0x10000;
  if ( !v13 )
  {
    p_stateMask = &a3->stateMask;
    *p_stateMask |= 0xF00u;
    if ( !v15 || (*((_BYTE *)this + 832) & 1) == 0 )
    {
      if ( *((_QWORD *)this + 107) )
      {
        memset(&pvar, 0, sizeof(pvar));
        v19 = 0;
        if ( (*(int (__fastcall **)(struct IItem *, _QWORD, void *, PROPVARIANT *, int *))(*(_QWORD *)a2 + 24LL))(
               a2,
               0LL,
               &PKEY_OverlayIndex,
               &pvar,
               &v19) >= 0 )
        {
          v17 = PropVariantToInt32WithDefault(&pvar, -4370);
          if ( v17 != -4370 )
            *p_state |= v17 << 8;
          PropVariantClear(&pvar);
        }
      }
      else if ( v15 )
      {
        *p_state = 512;
      }
      else if ( (v12 & 0x20000) != 0 )
      {
        *p_state = 256;
      }
    }
    goto LABEL_37;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_63524660>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_63524660>::GetImpl'::`2'::impl);
  if ( v15 && (*((_BYTE *)this + 832) & 1) != 0 )
  {
LABEL_25:
    p_stateMask = &a3->stateMask;
    *p_stateMask |= 0xF00u;
    *p_state |= v6 << 8;
    goto LABEL_37;
  }
  if ( !*((_QWORD *)this + 107) )
  {
    if ( v15 )
    {
      p_stateMask = &a3->stateMask;
      *p_stateMask |= 0xF00u;
      *p_state |= 0x200u;
      goto LABEL_37;
    }
    if ( (v12 & 0x20000) != 0 )
      v6 = 1;
    goto LABEL_25;
  }
  pvar.vt = 0;
  v19 = 0;
  if ( (*(int (__fastcall **)(struct IItem *, _QWORD, void *, PROPVARIANT *, int *))(*(_QWORD *)a2 + 24LL))(
         a2,
         0LL,
         &PKEY_OverlayIndex,
         &pvar,
         &v19) < 0 )
  {
LABEL_13:
    PropVariantClear(&pvar);
    p_stateMask = &a3->stateMask;
    *p_stateMask |= 0xF00u;
    *p_state |= v6 << 8;
    goto LABEL_37;
  }
  plRet = 0;
  if ( pvar.vt && PropVariantToInt32(&pvar, &plRet) >= 0 && plRet != -4370 )
  {
    if ( (unsigned int)plRet <= 0xE )
      v6 = plRet;
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB3B,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)0x8000FFFFLL);
    goto LABEL_13;
  }
  PropVariantClear(&pvar);
  p_stateMask = &a3->stateMask;
LABEL_37:
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61389601>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61389601>::GetImpl'::`2'::impl) )
  {
    if ( v7 < 0 )
    {
      *p_stateMask |= 4u;
      if ( (v12 & 0x8000) != 0 )
        *p_state |= 4u;
    }
  }
  else if ( (v12 & 0x8000) != 0 )
  {
    *(_QWORD *)p_state = *(_QWORD *)(p_stateMask - 1) | _xmm;
  }
}
