/*
 * XREFs of ?s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z
 *     ?GetExplorerBrowser@CExplorerBrowserHost@@QEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

LRESULT __fastcall CManageLibraryDialog::s_MessageHookProc(int code, WPARAM wParam, struct tagMSG *lParam)
{
  LPVOID Value; // rax
  __int64 v7; // rsi
  int v8; // r12d
  HWND hwnd; // rbx
  HWND v10; // rax
  __int64 v11; // r14
  __int64 v12; // rbx
  __int64 DisplayNode; // rax
  __int64 v14; // rcx
  HWND v15; // rbx
  HWND v16; // rax
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  CExplorerBrowserHost *v19; // rcx
  int ExplorerBrowser; // ebx
  SHORT KeyState; // ax
  __int64 v22; // r8
  __int64 v23; // rcx
  HHOOK v25; // rcx
  int v26; // edx
  __int64 v27; // [rsp+30h] [rbp-50h] BYREF
  void *v28; // [rsp+38h] [rbp-48h] BYREF
  __int64 v29; // [rsp+40h] [rbp-40h] BYREF
  __int64 v30; // [rsp+48h] [rbp-38h]
  int v31; // [rsp+60h] [rbp-20h]
  char v32; // [rsp+64h] [rbp-1Ch]
  __int64 v33; // [rsp+68h] [rbp-18h] BYREF

  v33 = 0LL;
  Value = TlsGetValue(g_tlsManageLibraryDialog);
  v7 = (__int64)Value;
  if ( !Value )
  {
    return v33;
  }
  if ( code )
  {
    v25 = (HHOOK)*((_QWORD *)Value + 89);
    v26 = code;
  }
  else
  {
    v8 = 9;
    if ( lParam->message - 256 <= 9 )
    {
      hwnd = lParam->hwnd;
      v10 = (HWND)DirectUI::HWNDElement::GetHWND((__int64)Value);
      if ( IsChild(v10, hwnd) )
      {
        v11 = lParam->wParam;
        if ( lParam->message == 262 )
        {
          v12 = lParam->lParam;
          DisplayNode = DirectUI::Element::GetDisplayNode(v7);
          if ( (unsigned int)ForwardGadgetMessage(DisplayNode, 262LL, v11, v12, (__int64)&v33) )
          {
            goto LABEL_23;
          }
        }
        else if ( v11 == 47 || v11 == 112 )
        {
          LaunchMSHelpTopic(L"mshelp://windows/?id=0c6ccc80-7c10-4cf4-a351-a0321b12fc78");
LABEL_23:
          lParam->message = 0;
          return 0LL;
        }
        v14 = *(_QWORD *)(v7 + 720);
        if ( v14 )
        {
          v15 = lParam->hwnd;
          v16 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 360LL))(v14);
          if ( IsChild(v16, v15) )
          {
            v17 = lParam->wParam;
            if ( v17 > 0x28 || (v18 = 0x14000002000LL, !_bittest64(&v18, v17)) )
            {
              v19 = *(CExplorerBrowserHost **)(v7 + 720);
              v28 = 0LL;
              ExplorerBrowser = CExplorerBrowserHost::GetExplorerBrowser(
                                  v19,
                                  &GUID_68284faa_6a48_11d0_8c78_00c04fd918b4,
                                  &v28);
              if ( ExplorerBrowser >= 0 )
              {
                ExplorerBrowser = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v28 + 32LL))(v28);
                if ( !ExplorerBrowser )
                {
                  ExplorerBrowser = (*(__int64 (__fastcall **)(void *, struct tagMSG *))(*(_QWORD *)v28 + 40LL))(
                                      v28,
                                      lParam);
                  if ( ExplorerBrowser == 1 )
                  {
                    if ( (unsigned int)IsVK_TABCycler(lParam) )
                    {
                      ExplorerBrowser = 0;
                      v30 = 0LL;
                      UID::UID((UID *)&v27, (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate);
                      v30 = v27;
                      KeyState = GetKeyState(16);
                      v32 = 1;
                      v29 = 0LL;
                      LOBYTE(v22) = 1;
                      if ( KeyState >= 0 )
                      {
                        v8 = 11;
                      }
                      v23 = *(_QWORD *)(v7 + 720);
                      v31 = v8;
                      DirectUI::Element::FireEvent(v23, (__int64)&v29, v22, 0LL);
                    }
                  }
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
              }
              if ( !ExplorerBrowser )
              {
                goto LABEL_23;
              }
            }
          }
        }
      }
    }
    v25 = *(HHOOK *)(v7 + 712);
    v26 = 0;
  }
  return CallNextHookEx(v25, v26, wParam, (LPARAM)lParam);
}
