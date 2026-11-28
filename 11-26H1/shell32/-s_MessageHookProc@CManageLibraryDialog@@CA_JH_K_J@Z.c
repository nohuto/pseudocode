/*
 * XREFs of ?s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z @ 0x1803C99F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x1800A89DC (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z @ 0x1801DC734 (--0UID@@QEAA@P6A-AV0@XZ@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z @ 0x1802D5D54 (-LaunchMSHelpTopic@@YAJPEBG@Z.c)
 *     ?GetExplorerBrowser@CExplorerBrowserHost@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C8810 (-GetExplorerBrowser@CExplorerBrowserHost@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall CManageLibraryDialog::s_MessageHookProc(int a1, WPARAM a2, struct tagMSG *a3)
{
  DirectUI::Element *Value; // rax
  DirectUI::Element *v7; // rsi
  int v8; // r12d
  HWND hwnd; // rbx
  HWND v10; // rax
  WPARAM wParam; // r14
  LPARAM lParam; // rbx
  struct HGADGET__ *DisplayNode; // rax
  __int64 v14; // rcx
  HWND v15; // rbx
  HWND v16; // rax
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  CExplorerBrowserHost *v19; // rcx
  int ExplorerBrowser; // ebx
  SHORT KeyState; // ax
  DirectUI::Element *v22; // rcx
  HHOOK v24; // rcx
  int v25; // edx
  __int64 v26; // [rsp+30h] [rbp-50h] BYREF
  void *v27; // [rsp+38h] [rbp-48h] BYREF
  __int64 v28; // [rsp+40h] [rbp-40h] BYREF
  __int64 v29; // [rsp+48h] [rbp-38h]
  int v30; // [rsp+60h] [rbp-20h]
  char v31; // [rsp+64h] [rbp-1Ch]
  __int64 v32; // [rsp+68h] [rbp-18h] BYREF

  v32 = 0LL;
  Value = (DirectUI::Element *)TlsGetValue(g_tlsManageLibraryDialog);
  v7 = Value;
  if ( !Value )
    return v32;
  if ( a1 )
  {
    v24 = (HHOOK)*((_QWORD *)Value + 89);
    v25 = a1;
  }
  else
  {
    v8 = 9;
    if ( a3->message - 256 <= 9 )
    {
      hwnd = a3->hwnd;
      v10 = DirectUI::HWNDElement::GetHWND(Value);
      if ( IsChild(v10, hwnd) )
      {
        wParam = a3->wParam;
        if ( a3->message == 262 )
        {
          lParam = a3->lParam;
          DisplayNode = DirectUI::Element::GetDisplayNode(v7);
          if ( (unsigned int)ForwardGadgetMessage(DisplayNode, 262LL, wParam, lParam, &v32) )
            goto LABEL_23;
        }
        else if ( wParam == 47 || wParam == 112 )
        {
          LaunchMSHelpTopic(L"mshelp://windows/?id=0c6ccc80-7c10-4cf4-a351-a0321b12fc78");
LABEL_23:
          a3->message = 0;
          return 0LL;
        }
        v14 = *((_QWORD *)v7 + 90);
        if ( v14 )
        {
          v15 = a3->hwnd;
          v16 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 360LL))(v14);
          if ( IsChild(v16, v15) )
          {
            v17 = a3->wParam;
            if ( v17 > 0x28 || (v18 = 0x14000002000LL, !_bittest64(&v18, v17)) )
            {
              v19 = (CExplorerBrowserHost *)*((_QWORD *)v7 + 90);
              v27 = 0LL;
              ExplorerBrowser = CExplorerBrowserHost::GetExplorerBrowser(
                                  v19,
                                  &GUID_68284faa_6a48_11d0_8c78_00c04fd918b4,
                                  &v27);
              if ( ExplorerBrowser >= 0 )
              {
                ExplorerBrowser = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v27 + 32LL))(v27);
                if ( !ExplorerBrowser )
                {
                  ExplorerBrowser = (*(__int64 (__fastcall **)(void *, struct tagMSG *))(*(_QWORD *)v27 + 40LL))(
                                      v27,
                                      a3);
                  if ( ExplorerBrowser == 1 )
                  {
                    if ( (unsigned int)IsVK_TABCycler(a3) )
                    {
                      ExplorerBrowser = 0;
                      v29 = 0LL;
                      UID::UID((UID *)&v26, (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate);
                      v29 = v26;
                      KeyState = GetKeyState(16);
                      v31 = 1;
                      v28 = 0LL;
                      if ( KeyState >= 0 )
                        v8 = 11;
                      v22 = (DirectUI::Element *)*((_QWORD *)v7 + 90);
                      v30 = v8;
                      DirectUI::Element::FireEvent(v22, (struct DirectUI::Event *)&v28, 1, 0);
                    }
                  }
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
              }
              if ( !ExplorerBrowser )
                goto LABEL_23;
            }
          }
        }
      }
    }
    v24 = (HHOOK)*((_QWORD *)v7 + 89);
    v25 = 0;
  }
  return CallNextHookEx(v24, v25, a2, (LPARAM)a3);
}
