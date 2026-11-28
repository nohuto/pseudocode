/*
 * XREFs of _lambda_82f33c7b5bc819500dfbc51cea639e4a_::operator() @ 0x18000ABD8
 * Callers:
 *     ?DoesMonitorSupportTaskbar@ImmersiveMonitorHelper@@AEAA_NPEAUIImmersiveMonitor@@@Z @ 0x18000ADF8 (-DoesMonitorSupportTaskbar@ImmersiveMonitorHelper@@AEAA_NPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?GetTrayStuckPlace@CEdgeUiManager@@UEAAJPEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x180044840 (-GetTrayStuckPlace@CEdgeUiManager@@UEAAJPEAW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_82f33c7b5bc819500dfbc51cea639e4a_::operator()(_QWORD **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  _QWORD *v4; // rax
  __int64 v5; // rdi
  int v6; // eax
  __int64 (__fastcall *v7)(CEdgeUiManager *__hidden, enum EDGEUI_TRAYSTUCKPLACE *); // rdi
  int TrayStuckPlace; // eax
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  int v15; // [rsp+60h] [rbp+30h] BYREF
  int v16; // [rsp+68h] [rbp+38h] BYREF
  CEdgeUiManager *v17; // [rsp+70h] [rbp+40h] BYREF
  __int64 v18; // [rsp+78h] [rbp+48h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)**a1 + 48LL))(**a1, &v16);
  v3 = v2;
  if ( v2 < 0 )
  {
    v10 = 266LL;
LABEL_12:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\immersivemonitorhelper.cpp",
      (const char *)(unsigned int)v2,
      v13);
    return v3;
  }
  if ( !v16 )
    return 0LL;
  v2 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)**a1 + 40LL))(**a1, &v18);
  v3 = v2;
  if ( v2 < 0 )
  {
    v10 = 270LL;
    goto LABEL_12;
  }
  v4 = a1[1];
  v17 = 0LL;
  v5 = v4[6];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, SID *, GUID *))(*(_QWORD *)v5 + 72LL))(
         v5,
         v18,
         &SID_EdgeUi,
         &GUID_63a5fe0c_6a0a_4708_a24a_252274cd0488);
  v3 = v6;
  if ( v6 < 0 )
  {
    v11 = (unsigned int)v6;
    v12 = 272LL;
  }
  else
  {
    v7 = *(__int64 (__fastcall **)(CEdgeUiManager *__hidden, enum EDGEUI_TRAYSTUCKPLACE *))(*(_QWORD *)v17 + 80LL);
    if ( v7 == CEdgeUiManager::GetTrayStuckPlace )
      TrayStuckPlace = CEdgeUiManager::GetTrayStuckPlace(v17, (enum EDGEUI_TRAYSTUCKPLACE *)&v15);
    else
      TrayStuckPlace = v7(v17, (enum EDGEUI_TRAYSTUCKPLACE *)&v15);
    v3 = TrayStuckPlace;
    if ( TrayStuckPlace >= 0 )
    {
      *(_BYTE *)a1[2] = v15 != -1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      return 0LL;
    }
    v11 = (unsigned int)TrayStuckPlace;
    v12 = 274LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v12,
    (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\immersivemonitorhelper.cpp",
    (const char *)v11,
    (int)&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return v3;
}
