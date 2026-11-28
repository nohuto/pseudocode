/*
 * XREFs of ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801CB360
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CExtractIconBase@@UEAAKXZ @ 0x1800B6A70 (-Release@CExtractIconBase@@UEAAKXZ.c)
 *     ??1CGraphicsInit@@QEAA@XZ @ 0x180141358 (--1CGraphicsInit@@QEAA@XZ.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x180235448 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     ?get@?$static_lazy@VStorageUsageTelemetry@@@details@wil@@QEAAPEAVStorageUsageTelemetry@@P6AXXZ@Z @ 0x18027F44C (-get@-$static_lazy@VStorageUsageTelemetry@@@details@wil@@QEAAPEAVStorageUsageTelemetry@@P6AXXZ@Z.c)
 *     ?LaunchStorageUsageEvent_@StorageUsageTelemetry@@QEAAXJPEBG@Z @ 0x18027F520 (-LaunchStorageUsageEvent_@StorageUsageTelemetry@@QEAAXJPEBG@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ @ 0x18030FC9C (-ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NXZ @ 0x180322524 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NXZ.c)
 *     ??$PropertySheetControlInteraction@AEBQEBGAEBQEBGAEAPEBG@PropertySheetTelemetry@@SAXAEBQEBG0AEAPEBG@Z @ 0x18035E26C (--$PropertySheetControlInteraction@AEBQEBGAEBQEBGAEAPEBG@PropertySheetTelemetry@@SAXAEBQEBG0AEAP.c)
 *     ??_GPropSheetAccAnnotation@@QEAAPEAXI@Z @ 0x18035E85C (--_GPropSheetAccAnnotation@@QEAAPEAXI@Z.c)
 *     ?LaunchSettingsStorageUsageForDrive@@YAJPEBG@Z @ 0x1803607C8 (-LaunchSettingsStorageUsageForDrive@@YAJPEBG@Z.c)
 *     ?Release@CDrvSizeThreadData@@QEAAJXZ @ 0x180360AF0 (-Release@CDrvSizeThreadData@@QEAAJXZ.c)
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1803613BC (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_DrvPrshtDrawItem@@YAXPEBUDRIVEPROPSHEETPAGE@@PEBUtagDRAWITEMSTRUCT@@@Z @ 0x180361774 (-_DrvPrshtDrawItem@@YAXPEBUDRIVEPROPSHEETPAGE@@PEBUtagDRAWITEMSTRUCT@@@Z.c)
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180361808 (-_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_DrvPrshtSetSpaceValues@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180361D5C (-_DrvPrshtSetSpaceValues@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_DrvPrshtUpdateInfo@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x18036219C (-_DrvPrshtUpdateInfo@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 */

_BOOL8 __fastcall _DrvGeneralDlgProc(HWND a1, int a2, int a3, LONG_PTR a4)
{
  LONG_PTR WindowLongPtrW; // rax
  _QWORD *v9; // rdi
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  HWND DlgItem; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  const wchar_t *v19; // rax
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  int v23; // esi
  const unsigned __int16 *v24; // rdi
  _DWORD *v25; // rcx
  StorageUsageTelemetry *v26; // rcx
  HWND Parent; // rax
  void *v29; // rsi
  CExtractIconBase *v30; // rcx
  CDrvSizeThreadData *v31; // rcx
  PropSheetAccAnnotation *v32; // rcx
  unsigned int v33; // edx
  PropSheetAccAnnotation *v34; // rcx
  const wchar_t *v35; // [rsp+20h] [rbp-38h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(a1, 16);
  v9 = (_QWORD *)WindowLongPtrW;
  v10 = a2 - 2;
  if ( !v10 )
  {
    if ( WindowLongPtrW )
    {
      v29 = *(void **)(WindowLongPtrW + 104);
      if ( v29 )
      {
        CGraphicsInit::~CGraphicsInit(*(CGraphicsInit **)(WindowLongPtrW + 104));
        operator delete(v29, (const struct std::nothrow_t *)8);
      }
      v9[13] = 0LL;
      v30 = (CExtractIconBase *)v9[14];
      v9[14] = 0LL;
      if ( v30 )
        CExtractIconBase::Release(v30);
      v31 = (CDrvSizeThreadData *)v9[15];
      v9[15] = 0LL;
      if ( v31 )
        CDrvSizeThreadData::Release(v31);
      v32 = (PropSheetAccAnnotation *)v9[28];
      if ( v32 )
      {
        PropSheetAccAnnotation::ClearAllHwndAccProperties(v32);
        v34 = (PropSheetAccAnnotation *)v9[28];
        if ( v34 )
          PropSheetAccAnnotation::`scalar deleting destructor'(v34, v33);
        v9[28] = 0LL;
      }
    }
    ReplaceDlgIcon(a1, 0x3840u, 0LL);
    return 1LL;
  }
  v11 = v10 - 4;
  if ( !v11 )
  {
    if ( (_WORD)a3 && WindowLongPtrW )
      _DrvPrshtUpdateInfo((struct DRIVEPROPSHEETPAGE *)WindowLongPtrW);
    return 0LL;
  }
  v12 = v11 - 37;
  if ( !v12 )
  {
    _DrvPrshtDrawItem((const struct DRIVEPROPSHEETPAGE *)WindowLongPtrW, (const struct tagDRAWITEMSTRUCT *)a4);
    return 1LL;
  }
  v13 = v12 - 35;
  if ( v13 )
  {
    v14 = v13 - 194;
    if ( !v14 )
    {
      SetWindowLongPtrW(a1, 16, a4);
      *(_QWORD *)(a4 + 128) = a1;
      _DrvPrshtInit((struct DRIVEPROPSHEETPAGE *)a4);
      return 1LL;
    }
    v15 = v14 - 1;
    if ( v15 )
    {
      if ( v15 == 851 )
      {
        _DrvPrshtSetSpaceValues((struct DRIVEPROPSHEETPAGE *)WindowLongPtrW);
        DlgItem = GetDlgItem(a1, 14411);
        RedrawWindow(DlgItem, 0LL, 0LL, 5u);
        return 1LL;
      }
      return 0LL;
    }
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl)
      || HIWORD(a3) )
    {
      goto LABEL_18;
    }
    v18 = (unsigned int)(unsigned __int16)a3 - 13105;
    if ( (unsigned __int16)a3 == 13105 )
    {
      v19 = L"Compress";
    }
    else
    {
      v18 = (unsigned int)(unsigned __int16)a3 - 13158;
      if ( (unsigned __int16)a3 == 13158 )
      {
        v19 = L"Index";
      }
      else
      {
        if ( (unsigned __int16)a3 != 14430 )
          goto LABEL_18;
        v19 = L"StorageUsage";
      }
    }
    v35 = v19;
    PropertySheetTelemetry::PropertySheetControlInteraction<unsigned short const * const &,unsigned short const * const &,unsigned short const * &>(
      v18,
      v17,
      &v35);
LABEL_18:
    if ( (unsigned __int16)a3 == 13105 || (unsigned __int16)a3 == 13158 )
      goto LABEL_28;
    if ( (unsigned __int16)a3 != 14401 )
    {
      if ( (unsigned __int16)a3 == 14430 )
      {
        if ( v9 )
        {
          v20 = v9[14];
          if ( v20 )
          {
            v21 = LaunchSettingsStorageUsageForDrive(*(const unsigned __int16 **)(v20 + 8));
            v22 = v9[14];
            v23 = v21;
            v24 = *(const unsigned __int16 **)(v22 + 8);
            v25 = *(_DWORD **)(wil::details::static_lazy<StorageUsageTelemetry>::get(
                                 v22,
                                 _lambda_39a1e90d02dfb4ffa8dbcdd0158ecdba_::_lambda_invoker_cdecl_)
                             + 8);
            if ( v25 )
            {
              if ( *v25 )
              {
                wil::details::static_lazy<StorageUsageTelemetry>::get(
                  v25,
                  _lambda_39a1e90d02dfb4ffa8dbcdd0158ecdba_::_lambda_invoker_cdecl_);
                StorageUsageTelemetry::LaunchStorageUsageEvent_(v26, v23, v24);
              }
            }
          }
        }
      }
      return 1LL;
    }
    if ( HIWORD(a3) == 768 )
    {
LABEL_28:
      Parent = GetParent(a1);
      SendMessageW(Parent, 0x468u, (WPARAM)a1, 0LL);
    }
    return 1LL;
  }
  if ( *(_DWORD *)(a4 + 16) == -202 )
  {
    if ( !(unsigned int)_DrvPrshtApply((struct DRIVEPROPSHEETPAGE *)WindowLongPtrW) )
      SetWindowLongPtrW(a1, 0, 2LL);
    return 1LL;
  }
  return *(_DWORD *)(a4 + 16) == -200;
}
