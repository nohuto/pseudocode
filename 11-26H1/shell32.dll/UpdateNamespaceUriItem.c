/*
 * XREFs of ?UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z
 * Callers:
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z
 *     ?UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z
 * Callees:
 *     ?FindNamespaceUriItem@@YAPEBUXMLPROP_ITEM@@PEBGPEBU1@@Z
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall UpdateNamespaceUriItem(PCWSTR *a1)
{
  PWSTR v2; // rax
  unsigned __int16 *v3; // r8
  unsigned __int64 v4; // rax
  int updated; // ebx
  unsigned __int16 *v6; // rcx
  struct XMLPROP_ITEM *i; // rdi
  unsigned __int16 v9[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = StrChrW(a1[2], 0x3Au);
  if ( !v2 )
  {
    updated = 0;
    v6 = 0LL;
    goto LABEL_7;
  }
  v3 = (unsigned __int16 *)a1[2];
  v4 = v2 - v3;
  if ( v4 >= 0x104 )
  {
    updated = -2147467259;
  }
  else
  {
    updated = StringCchCopyNW(v9, 0x104uLL, v3, v4);
    if ( updated >= 0 )
    {
      v6 = v9;
LABEL_7:
      a1[6] = (PCWSTR)FindNamespaceUriItem(v6, (const struct XMLPROP_ITEM *)a1);
    }
  }
  for ( i = (struct XMLPROP_ITEM *)a1[4]; updated >= 0 && i; i = *(struct XMLPROP_ITEM **)i )
  {
    if ( *((_DWORD *)i + 2) == 6 )
    {
      updated = UpdateNamespaceUriItem(i);
    }
  }
  return (unsigned int)updated;
}
