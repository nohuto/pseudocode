/*
 * XREFs of ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z
 * Callers:
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z
 * Callees:
 *     ?DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z
 *     ?DUI_ShellStyleSheet_UninitThread@@YAXXZ
 *     ?InitializeDirectUI@@YAJXZ
 *     ?SHCoInitialize@@YAJXZ
 *     ?UnInitializeDirectUI@@YAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     SHActivateContext
 *     SHDeactivateContext
 *     TaskDialogIndirect
 */

__int64 __fastcall CPrepareDiscDialog::Show(CPrepareDiscDialog *this, HWND a2, HWND *a3)
{
  unsigned int v6; // ebx
  HRESULT v7; // r12d
  HWND v8; // rcx
  int inited; // r15d
  int Element; // esi
  __int64 *v11; // r14
  bool v12; // zf
  TASKDIALOG_FLAGS v13; // eax
  _QWORD *v14; // rax
  __int64 v15; // [rsp+30h] [rbp-D0h] BYREF
  const WCHAR *v16; // [rsp+38h] [rbp-C8h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-C0h] BYREF
  int pnButton; // [rsp+E0h] [rbp-20h] BYREF
  ULONG_PTR ulCookie; // [rsp+E8h] [rbp-18h] BYREF
  int v20; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v21; // [rsp+F4h] [rbp-Ch]
  int v22; // [rsp+FCh] [rbp-4h]
  __int64 v23; // [rsp+100h] [rbp+0h]

  *((_QWORD *)this + 14) = a3;
  if ( !*((_QWORD *)this + 9) )
  {
    *((_DWORD *)this + 8) = 0;
    return 2LL;
  }
  v6 = 2;
  ulCookie = 0LL;
  v7 = SHCoInitialize();
  SHActivateContext(&ulCookie);
  if ( (int)InitializeDirectUI() >= 0 )
  {
    inited = DUI_ShellStyleSheet_InitThread(v8);
    if ( inited < 0 )
    {
      goto LABEL_19;
    }
    v15 = 0LL;
    v16 = 0LL;
    Element = DirectUI::DUIXmlParser::Create((__int64)&v15, 0LL, 0LL, 0LL, 0LL);
    if ( Element >= 0 )
    {
      Element = DirectUI::DUIXmlParser::SetXMLFromResource(v15, 47LL, (__int64)g_hinst, &_ImageBase);
      if ( Element >= 0 )
      {
        pnButton = 0;
        v11 = (__int64 *)((char *)this + 24);
        Element = DirectUI::DUIXmlParser::CreateElement(
                    v15,
                    (__int64)L"main",
                    0LL,
                    0LL,
                    (__int64)&pnButton,
                    (__int64)this + 24);
        if ( Element >= 0 )
        {
          DirectUI::Element::EndDefer(*v11, (unsigned int)pnButton);
          CreateDUIWrapper(*v11, (__int64)&v16);
        }
      }
    }
    if ( v15 )
    {
      DirectUI::DUIXmlParser::Destroy(v15);
    }
    if ( Element >= 0 )
    {
      v20 = 1;
      v21 = 50116LL;
      v22 = 2;
      v23 = 50117LL;
      memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
      v12 = *((_DWORD *)this + 20) == 0;
      pTaskConfig.hInstance = g_hinst;
      v13 = 3145728;
      if ( !v12 )
      {
        v13 = 3145856;
      }
      pTaskConfig.hwndParent = a2;
      pTaskConfig.dwFlags = v13;
      pTaskConfig.pszContent = v16;
      pTaskConfig.cbSize = 160;
      pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&v20;
      pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)CPrepareDiscDialog::s_PrepareDiscDialogCallbackProc;
      pTaskConfig.pszWindowTitle = (PCWSTR)50112;
      pTaskConfig.pszMainInstruction = (PCWSTR)50113;
      pTaskConfig.cButtons = 2;
      pTaskConfig.lpCallbackData = (LONG_PTR)this;
      pnButton = 0;
      if ( TaskDialogIndirect(&pTaskConfig, &pnButton, 0LL, 0LL) >= 0 )
      {
        v14 = (_QWORD *)*((_QWORD *)this + 14);
        v6 = pnButton;
        if ( v14 )
        {
          *v14 = 0LL;
        }
      }
    }
    if ( v16 )
    {
      (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v16 + 16LL))(v16);
    }
    else
    {
LABEL_19:
      if ( inited < 0 )
      {
LABEL_21:
        UnInitializeDirectUI();
        goto LABEL_22;
      }
    }
    DUI_ShellStyleSheet_UninitThread();
    goto LABEL_21;
  }
LABEL_22:
  if ( ulCookie )
  {
    SHDeactivateContext(ulCookie);
  }
  if ( !v7 )
  {
    CoUninitialize();
  }
  return v6;
}
