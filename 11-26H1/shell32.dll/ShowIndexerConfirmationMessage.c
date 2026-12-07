/*
 * XREFs of ?ShowIndexerConfirmationMessage@@YAJPEAUHWND__@@PEBGII@Z
 * Callers:
 *     ?ResolveProvidersWithResultShape@LibraryQueryFolder@@UEAAJPEAUIScope@@PEAUIResultShape@@PEAUICondition@@W4FULLTEXT_HANDLE_TYPE@@PEAUIServiceProvider@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memset_0
 *     MessageBoxHelper::TaskDialogIndirectScaled
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall ShowIndexerConfirmationMessage(
        HWND a1,
        const unsigned __int16 *a2,
        unsigned __int16 a3,
        unsigned __int16 a4)
{
  int v8; // eax
  BOOL v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  int v13[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+28h] [rbp-D8h]
  __int64 v15; // [rsp+30h] [rbp-D0h]
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-C0h] BYREF
  int pnButton; // [rsp+E0h] [rbp-20h] BYREF
  int v18; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v19; // [rsp+ECh] [rbp-14h]
  int v20; // [rsp+F4h] [rbp-Ch]
  __int64 v21; // [rsp+F8h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  *(_QWORD *)v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         (LPVOID *)v13,
         g_hinst,
         0xCA44u,
         a2);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v18 = 1;
    v19 = 51776LL;
    v20 = 2;
    v21 = 51777LL;
    memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
    pTaskConfig.cbSize = 160;
    pTaskConfig.hwndParent = a1;
    pTaskConfig.hInstance = g_hinst;
    pTaskConfig.dwFlags = 8;
    pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&v18;
    pTaskConfig.cButtons = 2;
    pTaskConfig.nDefaultButton = 1;
    pTaskConfig.pszWindowTitle = a2;
    pTaskConfig.pszMainInstruction = (PCWSTR)a3;
    pTaskConfig.pszContent = (PCWSTR)a4;
    pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)TaskDialogCallbackProc;
    pTaskConfig.lpCallbackData = 1LL;
    pnButton = 0;
    v8 = MessageBoxHelper::TaskDialogIndirectScaled(&pTaskConfig, &pnButton, v11);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v9 = pnButton == 2;
      goto LABEL_7;
    }
    v10 = 725LL;
  }
  else
  {
    v10 = 699LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
    (const char *)(unsigned int)v8);
LABEL_7:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v13);
  return v9;
}
