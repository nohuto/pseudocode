/*
 * XREFs of ?SetSite@CLauncherTipContextMenu@@UEAAJPEAUIUnknown@@@Z @ 0x1800F45D0
 * Callers:
 *     <none>
 * Callees:
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180075844 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLauncherTipContextMenu::SetSite(CLauncherTipContextMenu *this, struct IUnknown *a2)
{
  CHostExperienceManager **v2; // r13
  char v5; // r12
  LANGID ThreadUILanguage; // ax
  __int64 *v8; // r15
  HMENU v9; // rcx
  HMENU v10; // rcx
  HWND v11; // rcx
  __int64 v12; // rdi

  v2 = (CHostExperienceManager **)((char *)this + 8);
  if ( *((_QWORD *)this + 1) || (v5 = 1, !a2) )
    v5 = 0;
  if ( *v2 && !a2 )
  {
    v8 = (__int64 *)((char *)this + 104);
    if ( *((_QWORD *)this + 13) )
    {
      v12 = *v8;
      *((_BYTE *)this + 290) = 1;
      (*(void (__fastcall **)(__int64, GUID *, __int64, _QWORD))(*(_QWORD *)v12 + 32LL))(v12, &GUID_NULL, -1LL, 0LL);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v8);
    }
    v9 = (HMENU)*((_QWORD *)this + 37);
    if ( v9 )
    {
      DestroyMenu(v9);
      *((_QWORD *)this + 37) = 0LL;
    }
    v10 = (HMENU)*((_QWORD *)this + 38);
    if ( v10 )
    {
      DestroyMenu(v10);
      *((_QWORD *)this + 38) = 0LL;
    }
    v11 = (HWND)*((_QWORD *)this + 12);
    if ( v11 )
    {
      DestroyWindow(v11);
      *((_QWORD *)this + 12) = 0LL;
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=(v2, (CHostExperienceManager *)a2);
  if ( v5 )
  {
    ThreadUILanguage = GetThreadUILanguage();
    *((_BYTE *)this + 312) = (unsigned int)IsBiDiLocale(ThreadUILanguage) != 0;
  }
  return 0LL;
}
