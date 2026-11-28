/*
 * XREFs of ?InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18035C330
 * Callers:
 *     <none>
 * Callees:
 *     HDXA_LetHandlerProcessCommandEx @ 0x180085FBC (HDXA_LetHandlerProcessCommandEx.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_InvokeStatic@CFindExtensionsMenu@@AEAAXI@Z @ 0x18035CB4C (-_InvokeStatic@CFindExtensionsMenu@@AEAAXI@Z.c)
 */

__int64 __fastcall CFindExtensionsMenu::InvokeCommand(HDSA *this, struct _CMINVOKECOMMANDINFO *a2)
{
  unsigned int lpVerb; // edx
  int v5; // ebx
  HLOCAL hMem[2]; // [rsp+20h] [rbp-98h] BYREF
  _QWORD Src[14]; // [rsp+30h] [rbp-88h] BYREF

  lpVerb = (unsigned int)a2->lpVerb;
  if ( lpVerb < *((_DWORD *)this + 6) )
  {
    memset_0((char *)Src + 4, 0, 0x64uLL);
    LODWORD(Src[0]) = 104;
    hMem[0] = 0LL;
    v5 = ICI2ICIX(a2, Src, hMem);
    if ( v5 >= 0 )
    {
      v5 = HDXA_LetHandlerProcessCommandEx(this[2], Src, 0LL, 0LL);
      LocalFree(hMem[0]);
    }
  }
  else
  {
    CFindExtensionsMenu::_InvokeStatic((CFindExtensionsMenu *)this, lpVerb - *((_DWORD *)this + 6));
    return 0;
  }
  return (unsigned int)v5;
}
