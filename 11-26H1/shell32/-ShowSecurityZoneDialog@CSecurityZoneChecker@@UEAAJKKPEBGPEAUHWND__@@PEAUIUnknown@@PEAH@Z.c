/*
 * XREFs of ?ShowSecurityZoneDialog@CSecurityZoneChecker@@UEAAJKKPEBGPEAUHWND__@@PEAUIUnknown@@PEAH@Z @ 0x180474490
 * Callers:
 *     ?_CheckSecurityZonesStepTwo@CSecurityZoneChecker@@AEAAJKKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0PEAUHWND__@@PEAUIUnknown@@@Z @ 0x18047466C (-_CheckSecurityZonesStepTwo@CSecurityZoneChecker@@AEAAJKKAEAV-$NativeString@V-$CoTaskMemPolicy@G.c)
 * Callees:
 *     MessageBoxHelper::TaskDialogIndirectScaled @ 0x1802A64F4 (MessageBoxHelper--TaskDialogIndirectScaled.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall CSecurityZoneChecker::ShowSecurityZoneDialog(
        CSecurityZoneChecker *this,
        int a2,
        int a3,
        const unsigned __int16 *a4,
        HWND a5,
        IUnknown *punk,
        int *pnButton)
{
  HWND v8; // rdi
  char *v10; // rbx
  unsigned int v11; // eax
  unsigned __int64 v12; // rcx
  __int64 v13; // r8
  const TASKDIALOG_BUTTON *v14; // rdx
  TASKDIALOG_COMMON_BUTTON_FLAGS v15; // ecx
  int v16; // eax
  HWND phwnd; // [rsp+20h] [rbp-B1h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+30h] [rbp-A1h] BYREF

  v8 = a5;
  phwnd = a5;
  if ( pnButton )
    *pnButton = 0;
  v10 = 0LL;
  v11 = 0;
  while ( v11 < 0xA )
  {
    v12 = (unsigned __int64)v11 << 6;
    if ( a2 == *(_DWORD *)((char *)&unk_180722FC0 + v12) && a3 == *(_DWORD *)((char *)&unk_180722FC0 + v12 + 4) )
      v10 = (char *)&unk_180722FC0 + v12;
    ++v11;
    if ( v10 )
      goto LABEL_11;
  }
  v10 = (char *)&unk_180722FC0 + (a3 != 1 ? 0x40 : 0);
LABEL_11:
  if ( !a5 )
  {
    IUnknown_GetWindow(punk, &phwnd);
    v8 = phwnd;
  }
  pTaskConfig.cbSize = 160;
  memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
  v14 = (const TASKDIALOG_BUTTON *)*((_QWORD *)v10 + 6);
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.hwndParent = v8;
  pTaskConfig.dwFlags = 1;
  if ( a3 == 1 )
    v15 = 9 - (v14 != 0LL);
  else
    v15 = v14 == 0LL ? 0x20 : 0;
  pTaskConfig.pszMainInstruction = (PCWSTR)*((_QWORD *)v10 + 1);
  pTaskConfig.pszContent = (PCWSTR)*((_QWORD *)v10 + 2);
  pTaskConfig.cButtons = *((_DWORD *)v10 + 14);
  v16 = 0;
  pTaskConfig.dwCommonButtons = v15;
  pTaskConfig.pButtons = v14;
  pTaskConfig.pszWindowTitle = (PCWSTR)50257;
  pTaskConfig.hMainIcon = (HICON)65530;
  if ( a3 == 1 )
    v16 = 2;
  pTaskConfig.pszExpandedInformation = a4;
  pTaskConfig.nDefaultButton = v16;
  pTaskConfig.pszExpandedControlText = (PCWSTR)*((_QWORD *)v10 + 3);
  pTaskConfig.pszCollapsedControlText = (PCWSTR)*((_QWORD *)v10 + 4);
  pTaskConfig.pszFooter = (PCWSTR)*((_QWORD *)v10 + 5);
  pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)CSecurityZoneChecker::_ZoneDialogCallBack;
  return MessageBoxHelper::TaskDialogIndirectScaled(&pTaskConfig, pnButton, v13);
}
