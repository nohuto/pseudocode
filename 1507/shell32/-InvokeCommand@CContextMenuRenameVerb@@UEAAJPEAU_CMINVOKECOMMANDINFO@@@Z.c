/*
 * XREFs of ?InvokeCommand@CContextMenuRenameVerb@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804EBE40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?InvokeCommand@CContextMenuForwarder@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18035B2B0 (-InvokeCommand@CContextMenuForwarder@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     GetVerbFromInvokeCommandInfo @ 0x1804ED210 (GetVerbFromInvokeCommandInfo.c)
 */

__int64 __fastcall CContextMenuRenameVerb::InvokeCommand(CContextMenuRenameVerb *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int v4; // ecx
  WCHAR pszStr1[80]; // [rsp+20h] [rbp-B8h] BYREF

  v4 = *((_DWORD *)this + 42);
  if ( v4 )
  {
    if ( ((unsigned __int64)a2->lpVerb & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      GetVerbFromInvokeCommandInfo(this);
      if ( !StrCmpICW(pszStr1, *((LPCWSTR *)this + 18)) )
        a2->fMask |= *((_DWORD *)this + 42);
    }
    else if ( *((_DWORD *)this + 34) == LODWORD(a2->lpVerb) )
    {
      a2->fMask |= v4;
    }
  }
  return CContextMenuForwarder::InvokeCommand(this, a2);
}
