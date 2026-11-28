/*
 * XREFs of ?v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z @ 0x18042E240
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BEF8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Shell_Desktop_Picker_Save_Error@AEAJ@FilePickerTelemetryDesktop@@SAXAEAJ@Z @ 0x18042227C (--$Shell_Desktop_Picker_Save_Error@AEAJ@FilePickerTelemetryDesktop@@SAXAEAJ@Z.c)
 *     ?GetOpenDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x1804250CC (-GetOpenDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x1804252B4 (-GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::v_GetCFDResults(CFilePickerController *this, struct IShellItemArray **a2)
{
  HRESULT Instance; // eax
  int SaveDialogResults; // ebx
  __int64 v6; // rdx
  int v7; // edx
  unsigned __int64 v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v11; // [rsp+60h] [rbp+18h] BYREF
  struct IObjectCollection *ppv; // [rsp+68h] [rbp+20h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&ppv);
  Instance = CoCreateInstance(
               &CLSID_ShellItemArrayAsCollection,
               0LL,
               3u,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               (LPVOID *)&ppv);
  SaveDialogResults = Instance;
  if ( Instance < 0 )
  {
    v6 = 879LL;
LABEL_15:
    v8 = (unsigned int)Instance;
    goto LABEL_16;
  }
  v7 = **((_DWORD **)this + 52);
  if ( !v7 )
  {
    Instance = CFilePickerController::GetOpenDialogResults(this, ppv);
    SaveDialogResults = Instance;
    if ( Instance < 0 )
    {
      v6 = 884LL;
      goto LABEL_15;
    }
    Instance = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 5) + 96LL))((char *)this + 40);
    SaveDialogResults = Instance;
    if ( Instance < 0 )
    {
      v6 = 887LL;
      goto LABEL_15;
    }
    goto LABEL_13;
  }
  if ( v7 != 1 )
    goto LABEL_13;
  SaveDialogResults = CFilePickerController::GetSaveDialogResults(this, ppv);
  v11 = SaveDialogResults;
  FilePickerTelemetryDesktop::Shell_Desktop_Picker_Save_Error<long &>(&v11);
  if ( SaveDialogResults >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 5) + 96LL))((char *)this + 40);
    SaveDialogResults = Instance;
    if ( Instance < 0 )
    {
      v6 = 897LL;
      goto LABEL_15;
    }
LABEL_13:
    Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, GUID *, struct IShellItemArray **))ppv->lpVtbl->QueryInterface)(
                 ppv,
                 &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                 a2);
    SaveDialogResults = Instance;
    if ( Instance >= 0 )
    {
      SaveDialogResults = 0;
      goto LABEL_18;
    }
    v6 = 907LL;
    goto LABEL_15;
  }
  v8 = (unsigned int)SaveDialogResults;
  v6 = 894LL;
LABEL_16:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)v8);
LABEL_18:
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&ppv);
  return (unsigned int)SaveDialogResults;
}
