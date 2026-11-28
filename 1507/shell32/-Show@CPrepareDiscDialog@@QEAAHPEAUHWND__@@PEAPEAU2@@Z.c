/*
 * XREFs of ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x1804784DC
 * Callers:
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x1803EF7A4 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 * Callees:
 *     ?DUI_ShellStyleSheet_InitThread@@YAJXZ @ 0x1800613E8 (-DUI_ShellStyleSheet_InitThread@@YAJXZ.c)
 *     SHDeactivateContext @ 0x180061880 (SHDeactivateContext.c)
 *     SHActivateContext @ 0x1800618A0 (SHActivateContext.c)
 *     ?InitializeDirectUI@@YAJXZ @ 0x180062944 (-InitializeDirectUI@@YAJXZ.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1800BB480 (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?DUI_ShellStyleSheet_UninitThread@@YAXXZ @ 0x1800BB548 (-DUI_ShellStyleSheet_UninitThread@@YAXXZ.c)
 *     SHCoInitialize @ 0x1800C827C (SHCoInitialize.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     TaskDialogIndirect @ 0x18055AC4C (TaskDialogIndirect.c)
 */

__int64 __fastcall CPrepareDiscDialog::Show(CPrepareDiscDialog *this, HWND a2, HWND *a3)
{
  HWND v3; // r12
  unsigned int v6; // edi
  HRESULT v7; // r13d
  int v8; // r15d
  int inited; // r14d
  int Element; // esi
  DirectUI::Element **v11; // r12
  bool v12; // zf
  TASKDIALOG_FLAGS v13; // eax
  _QWORD *v14; // rax
  struct DirectUI::DUIXmlParser *v16; // [rsp+38h] [rbp-C8h] BYREF
  const WCHAR *v17; // [rsp+40h] [rbp-C0h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+50h] [rbp-B0h] BYREF
  int pnButton; // [rsp+F0h] [rbp-10h] BYREF
  ULONG_PTR ulCookie; // [rsp+F8h] [rbp-8h] BYREF
  int v21; // [rsp+100h] [rbp+0h] BYREF
  __int64 v22; // [rsp+104h] [rbp+4h]
  int v23; // [rsp+10Ch] [rbp+Ch]
  __int64 v24; // [rsp+110h] [rbp+10h]

  v3 = a2;
  *((_QWORD *)this + 14) = a3;
  if ( *((_QWORD *)this + 9) )
  {
    v6 = 2;
    ulCookie = 0LL;
    v7 = SHCoInitialize();
    SHActivateContext(&ulCookie);
    v8 = InitializeDirectUI();
    inited = -2147467259;
    if ( v8 >= 0 )
    {
      inited = DUI_ShellStyleSheet_InitThread();
      if ( inited >= 0 )
      {
        v16 = 0LL;
        v17 = 0LL;
        Element = DirectUI::DUIXmlParser::Create(&v16, 0LL, 0LL, 0LL, 0LL);
        if ( Element >= 0 )
        {
          Element = DirectUI::DUIXmlParser::SetXMLFromResource(v16, 0x2Fu, g_hinst, (HINSTANCE)&_ImageBase);
          if ( Element >= 0 )
          {
            v11 = (DirectUI::Element **)((char *)this + 24);
            Element = DirectUI::DUIXmlParser::CreateElement(
                        v16,
                        L"main",
                        0LL,
                        0LL,
                        (unsigned int *)&pnButton,
                        (struct DirectUI::Element **)this + 3);
            if ( Element >= 0 )
            {
              DirectUI::Element::EndDefer(*v11, pnButton);
              CreateDUIWrapper(*v11, &v17);
            }
            v3 = a2;
          }
        }
        if ( v16 )
          DirectUI::DUIXmlParser::Destroy(v16);
        if ( Element >= 0 )
        {
          v21 = 1;
          v22 = 50116LL;
          v23 = 2;
          v24 = 50117LL;
          memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
          v12 = *((_DWORD *)this + 20) == 0;
          pTaskConfig.hInstance = g_hinst;
          v13 = 3145728;
          if ( !v12 )
            v13 = 3145856;
          pTaskConfig.hwndParent = v3;
          pTaskConfig.dwFlags = v13;
          pTaskConfig.pszContent = v17;
          pTaskConfig.cbSize = 160;
          pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&v21;
          pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)CPrepareDiscDialog::s_PrepareDiscDialogCallbackProc;
          pTaskConfig.pszWindowTitle = (PCWSTR)50112;
          pTaskConfig.pszMainInstruction = (PCWSTR)50113;
          pTaskConfig.cButtons = 2;
          pTaskConfig.lpCallbackData = (LONG_PTR)this;
          if ( TaskDialogIndirect(&pTaskConfig, &pnButton, 0LL, 0LL) >= 0 )
          {
            v14 = (_QWORD *)*((_QWORD *)this + 14);
            v6 = pnButton;
            if ( v14 )
              *v14 = 0LL;
          }
        }
        if ( v17 )
          (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v17 + 16LL))(v17);
      }
    }
    if ( inited >= 0 )
      DUI_ShellStyleSheet_UninitThread();
    if ( v8 >= 0 )
      UnInitializeDirectUI();
    if ( ulCookie )
      SHDeactivateContext(ulCookie);
    if ( !v7 )
      CoUninitialize();
    return v6;
  }
  else
  {
    *((_DWORD *)this + 8) = 0;
    return 2LL;
  }
}
