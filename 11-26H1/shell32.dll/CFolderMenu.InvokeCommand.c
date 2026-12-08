/*
 * XREFs of ?InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_GetSelection@CFolderMenu@@AEAAJPEAPEAUIShellItemArray@@@Z
 *     ?FindItemByCommandId@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@I@Z
 *     ?FindItemByVerbName@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@PEBU_CMINVOKECOMMANDINFO@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CFolderMenu::InvokeCommand(HMENU *this, struct _CMINVOKECOMMANDINFO *a2)
{
  const struct FOLDERMENUITEMDATA *ItemByVerbName; // rax
  const struct FOLDERMENUITEMDATA *v5; // rdi
  int Selection; // ebx
  int (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rcx
  struct IShellItemArray *v9; // [rsp+20h] [rbp-59h] BYREF
  __int64 v10; // [rsp+28h] [rbp-51h] BYREF
  HLOCAL hMem[2]; // [rsp+30h] [rbp-49h] BYREF
  int v12; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v13[108]; // [rsp+44h] [rbp-35h] BYREF

  if ( a2->lpVerb >= (LPCSTR)0x10000 )
  {
    ItemByVerbName = CFolderMenu::FindItemByVerbName((CFolderMenu *)(this - 2), this[9], a2);
  }
  else
  {
    ItemByVerbName = CFolderMenu::FindItemByCommandId(
                       (CFolderMenu *)this,
                       this[9],
                       LODWORD(a2->lpVerb) + *((_DWORD *)this + 24));
  }
  v5 = ItemByVerbName;
  if ( ItemByVerbName )
  {
    v9 = 0LL;
    Selection = CFolderMenu::_GetSelection((CFolderMenu *)(this - 2), &v9);
    if ( (int)(Selection + 0x80000000) < 0 || Selection == -2147023728 )
    {
      IUnknown_SetSite(*((IUnknown **)v5 + 2), (IUnknown *)*(this - 1));
      v7 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)v5 + 2);
      v10 = 0LL;
      if ( (**v7)(v7, &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956, &v10) < 0 )
      {
        CoAllowSetForegroundWindow(*((IUnknown **)v5 + 2), 0LL);
        Selection = (*(__int64 (__fastcall **)(_QWORD, struct IShellItemArray *, _QWORD))(**((_QWORD **)v5 + 2) + 64LL))(
                      *((_QWORD *)v5 + 2),
                      v9,
                      0LL);
      }
      else
      {
        v12 = 104;
        memset_0(v13, 0, 0x64uLL);
        hMem[0] = 0LL;
        Selection = ICI2ICIX((__int64)a2, (__int64)&v12, (__int64)hMem);
        if ( Selection >= 0 )
        {
          Selection = (*(__int64 (__fastcall **)(__int64, int *, struct IShellItemArray *))(*(_QWORD *)v10 + 48LL))(
                        v10,
                        &v12,
                        v9);
          if ( Selection == -2147467263 )
          {
            CoAllowSetForegroundWindow(*((IUnknown **)v5 + 2), 0LL);
            Selection = (*(__int64 (__fastcall **)(_QWORD, struct IShellItemArray *, _QWORD))(**((_QWORD **)v5 + 2)
                                                                                            + 64LL))(
                          *((_QWORD *)v5 + 2),
                          v9,
                          0LL);
          }
          LocalFree(hMem[0]);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      IUnknown_SetSite(*((IUnknown **)v5 + 2), 0LL);
    }
    SafeRelease<IUpdatableItemSet>((IUnknown *)&v9);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)Selection;
}
