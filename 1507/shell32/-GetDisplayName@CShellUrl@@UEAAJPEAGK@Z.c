/*
 * XREFs of ?GetDisplayName@CShellUrl@@UEAAJPEAGK@Z @ 0x1802BDC10
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     Str_SetPtrW @ 0x1800ABFB0 (Str_SetPtrW.c)
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x1800F1980 (-_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?GetPidl@CShellUrl@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800F1B90 (-GetPidl@CShellUrl@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CShellUrl::GetDisplayName(LPWSTR *this, char *a2, unsigned int a3)
{
  signed int Pidl; // ebx
  __int64 v4; // r14
  char **v5; // rsi
  const WCHAR *v8; // rdx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  Pidl = 0;
  v4 = a3;
  v5 = (char **)(this + 3);
  if ( !this[3] )
  {
    if ( this[6] )
    {
      pv = 0LL;
      Pidl = CShellUrl::GetPidl((CShellUrl *)this, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
      if ( Pidl < 0 )
        return (unsigned int)Pidl;
      Pidl = CShellUrl::_GenDispNameFromPidl(this, 0LL);
      CoTaskMemFree(pv);
    }
    else
    {
      v8 = this[2];
      if ( v8 )
      {
        g_pfn_Str_SetPtrW(this + 3, v8);
        if ( !*v5 )
          return (unsigned int)-2147024882;
        goto LABEL_10;
      }
      Pidl = -2147467259;
    }
    if ( Pidl < 0 )
      return (unsigned int)Pidl;
  }
LABEL_10:
  if ( a2 && *v5 )
    StringCchCopyW(a2, v4, *v5);
  return (unsigned int)Pidl;
}
