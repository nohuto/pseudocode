/*
 * XREFs of ?InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x180059A90
 * Callers:
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x1800599A4 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 * Callees:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180016B24 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?BreakLogon@@YAXPEAGPEAU_LOGON@@@Z @ 0x180059B20 (-BreakLogon@@YAXPEAGPEAU_LOGON@@@Z.c)
 */

__int64 __fastcall InternetGetPart(int a1, struct _UrlParts *a2, struct ShStrW *a3)
{
  const WCHAR *v5; // rcx
  unsigned int v6; // edi
  int v7; // ebx
  const WCHAR *v8; // rdx
  int v10; // ebx
  int v11; // ebx
  __int128 v12; // [rsp+20h] [rbp-28h] BYREF
  __int128 lpString; // [rsp+30h] [rbp-18h]

  v5 = (const WCHAR *)*((_QWORD *)a2 + 3);
  v6 = -2147467259;
  if ( v5 )
  {
    v12 = 0LL;
    lpString = 0LL;
    BreakLogon(v5, (struct _LOGON *)&v12);
    v7 = a1 - 2;
    if ( v7 )
    {
      v10 = v7 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( v11 != 1 )
            return v6;
          v8 = (const WCHAR *)*((_QWORD *)&lpString + 1);
        }
        else
        {
          v8 = (const WCHAR *)*((_QWORD *)&v12 + 1);
        }
      }
      else
      {
        v8 = (const WCHAR *)v12;
      }
    }
    else
    {
      v8 = (const WCHAR *)lpString;
    }
    return (unsigned int)ShStrW::Append(a3, v8, 0xFFFFFFFF);
  }
  return v6;
}
