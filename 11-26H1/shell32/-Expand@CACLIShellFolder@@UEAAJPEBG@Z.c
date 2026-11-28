/*
 * XREFs of ?Expand@CACLIShellFolder@@UEAAJPEBG@Z @ 0x180465900
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetUrlSchemeW @ 0x1800A5D7C (GetUrlSchemeW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_Init@CACLIShellFolder@@AEAAJXZ @ 0x180465EF0 (-_Init@CACLIShellFolder@@AEAAJXZ.c)
 *     ?_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180465F70 (-_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetPidl@CShellUrl@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18046A5C0 (-GetPidl@CShellUrl@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x18046AA70 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 */

__int64 __fastcall CACLIShellFolder::Expand(CACLIShellFolder *this, unsigned __int16 *a2)
{
  const WCHAR *v2; // rsi
  __int64 result; // rax
  HRESULT Pidl; // eax
  unsigned int v7; // ebx
  int v8; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-28h] BYREF

  v2 = (const WCHAR *)((char *)this + 92);
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 156) = 0;
  ppidl = 0LL;
  result = StringCchCopyW((unsigned __int16 *)this + 46, 0x104uLL, a2);
  if ( (int)result >= 0 )
  {
    if ( (unsigned int)GetUrlSchemeW(a2) == 1 && (lstrlenW(a2) <= 7 || !StrChrW(a2 + 7, 0x2Fu)) )
      return 2147943623LL;
    result = CACLIShellFolder::_Init((CACLIShellFolder *)((char *)this - 8));
    if ( (int)result >= 0 )
    {
      if ( *v2 )
      {
        if ( !lstrcmpW(v2, L"\\\\") )
        {
          Pidl = SHGetKnownFolderIDList(&FOLDERID_NetworkFolder, 0, 0LL, &ppidl);
LABEL_12:
          v8 = Pidl;
          if ( Pidl >= 0 )
          {
            v8 = CACLIShellFolder::_SetLocation(
                   (CACLIShellFolder *)((char *)this - 8),
                   (const struct _ITEMIDLIST_ABSOLUTE *)ppidl);
            if ( ppidl )
            {
              ILFree(ppidl);
              if ( v8 >= 0 )
                *((_DWORD *)this + 22) = 1;
            }
          }
          return (unsigned int)v8;
        }
        v7 = (*((_DWORD *)this + 157) & 0x40) != 0 ? 0xFFFFFFE0 : 0;
        IUnknown_Set((IUnknown **)(*((_QWORD *)this + 77) + 112LL), *((IUnknown **)this + 80));
        v8 = CShellUrl::ParseFromOutsideSource(*((CShellUrl **)this + 77), v2, v7 + 33);
        IUnknown_Set((IUnknown **)(*((_QWORD *)this + 77) + 112LL), 0LL);
        if ( v8 >= 0 )
        {
          Pidl = CShellUrl::GetPidl(*((CShellUrl **)this + 77), (struct _ITEMIDLIST_ABSOLUTE **)&ppidl);
          goto LABEL_12;
        }
      }
      else
      {
        return (unsigned int)-2147467259;
      }
      return (unsigned int)v8;
    }
  }
  return result;
}
