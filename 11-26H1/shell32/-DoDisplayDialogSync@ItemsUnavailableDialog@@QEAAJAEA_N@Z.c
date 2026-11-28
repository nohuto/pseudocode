/*
 * XREFs of ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z @ 0x18041A234
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@PEAUIAssociationElement@@@Z @ 0x180070100 (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@PEAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z @ 0x1800ED6A4 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHI.c)
 *     MessageBoxHelper::TaskDialogIndirectScaled @ 0x1802A64F4 (MessageBoxHelper--TaskDialogIndirectScaled.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1802AB02C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1802AB094 (_Init_thread_header.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1802C0870 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?GetDialogParams@ItemsUnavailableDialog@@AEAA?AUDialogParams@1@XZ @ 0x18041A714 (-GetDialogParams@ItemsUnavailableDialog@@AEAA-AUDialogParams@1@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ItemsUnavailableDialog::DoDisplayDialogSync(HWND *this, bool *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  TASKDIALOG_FLAGS v7; // ebx
  __int64 v8; // r8
  bool v9; // bl
  _QWORD *ThreadLocalStoragePointer; // rax
  const TASKDIALOG_BUTTON *v11; // rax
  int v12; // eax
  int v13; // edi
  _BYTE v15[4]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v16; // [rsp+24h] [rbp-DCh]
  unsigned int v17; // [rsp+28h] [rbp-D8h]
  unsigned __int16 v18; // [rsp+2Ch] [rbp-D4h]
  unsigned __int16 v19; // [rsp+30h] [rbp-D0h]
  LPVOID v20[3]; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v21[4]; // [rsp+50h] [rbp-B0h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+70h] [rbp-90h] BYREF
  int pnButton; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  ItemsUnavailableDialog::GetDialogParams(this, v15);
  memset(v21, 0, 24);
  memset(v20, 0, sizeof(v20));
  if ( v15[2] )
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           v21,
           g_hinst,
           v16,
           this[3]);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 629LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (int)"shell\\shell32\\itemhelp.cpp",
        (const char *)(unsigned int)v4);
      goto LABEL_33;
    }
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           v20,
           g_hinst,
           v17,
           this[3]);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 630LL;
      goto LABEL_6;
    }
  }
  else
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           (__int64)v21,
           g_hinst,
           v16);
    v5 = v4;
    if ( v15[1] )
    {
      if ( v4 < 0 )
      {
        v6 = 635LL;
        goto LABEL_6;
      }
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             v20,
             g_hinst,
             v17,
             this[4]);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 636LL;
        goto LABEL_6;
      }
    }
    else
    {
      if ( v4 < 0 )
      {
        v6 = 640LL;
        goto LABEL_6;
      }
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
             (__int64)v20,
             g_hinst,
             v17);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 641LL;
        goto LABEL_6;
      }
    }
  }
  v7 = 16781312;
  if ( v15[0] )
    v7 = 16781328;
  memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
  pTaskConfig.cbSize = 160;
  pTaskConfig.hwndParent = this[1];
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.dwFlags = v7;
  v9 = 1;
  pTaskConfig.nDefaultButton = 1;
  pTaskConfig.pszWindowTitle = (PCWSTR)v21[0];
  pTaskConfig.pszContent = (PCWSTR)v20[0];
  pTaskConfig.hMainIcon = (HICON)(unsigned __int16)-(v15[0] != 0);
  pnButton = 1;
  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  if ( v15[0] )
  {
    if ( __TSS0__DL___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA > *(_DWORD *)(ThreadLocalStoragePointer[tls_index]
                                                                                               + 16LL) )
    {
      Init_thread_header(&__TSS0__DL___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA);
      if ( __TSS0__DL___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA == -1 )
      {
        qword_180724074 = v18;
        dword_18072407C = 2;
        qword_180724080 = v19;
        Init_thread_footer(&__TSS0__DL___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA);
      }
    }
    pTaskConfig.cButtons = 2;
    v11 = (const TASKDIALOG_BUTTON *)&`ItemsUnavailableDialog::DoDisplayDialogSync'::`59'::buttons;
    pnButton = 2;
  }
  else
  {
    if ( __TSS1__DN___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA > *(_DWORD *)(ThreadLocalStoragePointer[tls_index]
                                                                                               + 16LL) )
    {
      Init_thread_header(&__TSS1__DN___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA);
      if ( __TSS1__DN___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA == -1 )
      {
        qword_180724064 = v18;
        Init_thread_footer(&__TSS1__DN___DoDisplayDialogSync_ItemsUnavailableDialog__QEAAJAEA_N_Z_4HA);
      }
    }
    pTaskConfig.cButtons = 1;
    v11 = (const TASKDIALOG_BUTTON *)&`ItemsUnavailableDialog::DoDisplayDialogSync'::`61'::buttons;
  }
  pTaskConfig.pButtons = v11;
  v12 = MessageBoxHelper::TaskDialogIndirectScaled(&pTaskConfig, &pnButton, v8);
  v13 = v12;
  if ( v12 >= 0 )
  {
    if ( !v15[0] || pnButton != 1 )
      v9 = 0;
    *a2 = v9;
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2AC,
      (int)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)v12);
    v5 = v13;
  }
LABEL_33:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v20);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v21);
  return v5;
}
