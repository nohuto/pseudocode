/*
 * XREFs of ?GetDisplayNameAlloc@CShellUrl@@UEAAJPEAPEAG@Z @ 0x18046A520
 * Callers:
 *     ?GetDisplayName@CShellUrl@@UEAAJPEAGK@Z @ 0x18046A490 (-GetDisplayName@CShellUrl@@UEAAJPEAGK@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     Str_SetPtrW @ 0x1800844C0 (Str_SetPtrW.c)
 *     ?GetPidl@CShellUrl@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18046A5C0 (-GetPidl@CShellUrl@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x18046B774 (-_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CShellUrl::GetDisplayNameAlloc(CShellUrl *this, unsigned __int16 **a2)
{
  const WCHAR **v2; // rsi
  int v5; // ebx
  const WCHAR *v7; // rdx
  LPITEMIDLIST pidl; // [rsp+50h] [rbp+8h] BYREF

  v2 = (const WCHAR **)((char *)this + 24);
  if ( *((_QWORD *)this + 3) )
    return (unsigned int)_AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, *v2, a2);
  if ( !*((_QWORD *)this + 6) )
  {
    v7 = (const WCHAR *)*((_QWORD *)this + 2);
    if ( !v7 )
      return (unsigned int)-2147467259;
    Str_SetPtrW((LPWSTR *)this + 3, v7);
    if ( !*v2 )
      return (unsigned int)-2147024882;
    return (unsigned int)_AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, *v2, a2);
  }
  pidl = 0LL;
  v5 = CShellUrl::GetPidl(this, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
  if ( v5 >= 0 )
  {
    v5 = CShellUrl::_GenDispNameFromPidl(this, 0LL);
    ILFree(pidl);
    if ( v5 >= 0 )
      return (unsigned int)_AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, *v2, a2);
  }
  return (unsigned int)v5;
}
