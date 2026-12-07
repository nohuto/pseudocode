/*
 * XREFs of ?_SetThumbnail@CFolderCustomize@@AEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z
 * Callees:
 *     ?_GetDesktopIni@CFolderCustomize@@AEAAJPEAPEAUICachedPrivateProfile@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CFolderCustomize::_SetThumbnail(CFolderCustomize *this, HWND a2)
{
  WCHAR *v2; // rdi
  IPropertyBag *v4; // rcx
  __int64 v5; // [rsp+20h] [rbp-28h]
  struct ICachedPrivateProfile *v6; // [rsp+30h] [rbp-18h] BYREF

  v2 = (WCHAR *)((char *)this + 64);
  v4 = (IPropertyBag *)*((_QWORD *)this + 4);
  *v2 = 0;
  if ( PSPropertyBag_ReadStr(v4, L"Logo", v2, 260) < 0 )
  {
    v6 = 0LL;
    if ( (int)CFolderCustomize::_GetDesktopIni(this, &v6) >= 0 )
    {
      LODWORD(v5) = 260;
      GetFolderString((__int64)v6, (__int64)L".ShellClassInfo", (__int64)L"Logo", (__int64)v2, v5);
      (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  *((_DWORD *)this + 10) = *v2;
}
