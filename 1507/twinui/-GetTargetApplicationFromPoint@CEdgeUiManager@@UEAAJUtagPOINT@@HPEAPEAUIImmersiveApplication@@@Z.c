/*
 * XREFs of ?GetTargetApplicationFromPoint@CEdgeUiManager@@UEAAJUtagPOINT@@HPEAPEAUIImmersiveApplication@@@Z @ 0x180249FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180079F78 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BCD54 (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 */

__int64 __fastcall CEdgeUiManager::GetTargetApplicationFromPoint(
        IUnknown **this,
        POINT a2,
        __int64 a3,
        struct IImmersiveApplication **a4)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  HRESULT v9; // eax
  void *v10; // rsi
  int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // r14d
  CEnumerableObjectCollection *v14; // rsi
  __int64 v15; // rsi
  __int64 v16; // rsi
  int v17; // eax
  __int64 v19; // [rsp+20h] [rbp-60h] BYREF
  CCommonApplicationViewPosition *v20; // [rsp+28h] [rbp-58h] BYREF
  __int64 v21; // [rsp+30h] [rbp-50h] BYREF
  __int64 v22; // [rsp+38h] [rbp-48h] BYREF
  CEnumerableObjectCollection *v23; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v24; // [rsp+48h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-30h] BYREF
  void *v26; // [rsp+58h] [rbp-28h] BYREF
  int v27; // [rsp+60h] [rbp-20h] BYREF
  RECT rc; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *a4 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  v7 = IUnknown_QueryService(
         *(this - 12),
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &ppvOut);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x367,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_29;
  }
  v26 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  v9 = IUnknown_QueryService(
         *(this - 12),
         &IID_IImmersiveApplicationManager,
         &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
         &v26);
  v8 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x36A,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_28;
  }
  v23 = 0LL;
  v10 = ppvOut;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v23);
  v11 = (*(__int64 (__fastcall **)(void *, CEnumerableObjectCollection **))(*(_QWORD *)v10 + 32LL))(v10, &v23);
  v8 = v11;
  if ( v11 < 0 )
  {
    v12 = 877LL;
LABEL_9:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_27;
  }
  v11 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v23 + 24LL))(v23, &v24);
  v8 = v11;
  if ( v11 < 0 )
  {
    v12 = 880LL;
    goto LABEL_9;
  }
  v13 = 0;
  if ( !v24 )
  {
LABEL_26:
    v8 = -2147023728;
    goto LABEL_27;
  }
  while ( 1 )
  {
    v19 = 0LL;
    v14 = v23;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    if ( (*(int (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v14 + 32LL))(
           v14,
           v13,
           &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
           &v19) >= 0 )
      break;
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    if ( ++v13 >= v24 )
      goto LABEL_26;
  }
  v20 = 0LL;
  v15 = v19;
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v20);
  if ( (*(int (__fastcall **)(__int64, GUID *, CCommonApplicationViewPosition **))(*(_QWORD *)v15 + 80LL))(
         v15,
         &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
         &v20) < 0
    || (*(int (__fastcall **)(CCommonApplicationViewPosition *, RECT *))(*(_QWORD *)v20 + 24LL))(v20, &rc) < 0
    || !PtInRect(&rc, a2) )
  {
LABEL_19:
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v20);
    goto LABEL_20;
  }
  v22 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v19, &v22) < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    goto LABEL_26;
  }
  v21 = 0LL;
  v16 = v22;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 24LL))(v16, &v21);
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 64LL))(v21, &v27) < 0 || !v27 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    goto LABEL_19;
  }
  v17 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IImmersiveApplication **))v21)(
          v21,
          &GUID_8b14e88b_5663_4caf_b196_c31479262831,
          a4);
  v8 = v17;
  if ( v17 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x386,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v17);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
LABEL_27:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v23);
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
LABEL_29:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  return v8;
}
