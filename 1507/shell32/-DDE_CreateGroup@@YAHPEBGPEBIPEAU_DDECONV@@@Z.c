/*
 * XREFs of ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x18049BB60
 * Callers:
 *     ?HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z @ 0x18049D928 (-HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetGroupPath@@YAJPEBGPEAGKH@Z @ 0x18049D244 (-GetGroupPath@@YAJPEBGPEAGKH@Z.c)
 *     ?_KeepLastGroup@@YAXPEBG@Z @ 0x18049EB20 (-_KeepLastGroup@@YAXPEBG@Z.c)
 *     ?_SameLastGroup@@YAHPEBG@Z @ 0x18049EBA4 (-_SameLastGroup@@YAHPEBG@Z.c)
 *     OpenGroup @ 0x18049EDE4 (OpenGroup.c)
 */

__int64 __fastcall DDE_CreateGroup(const unsigned __int16 *a1, const unsigned int *a2, struct _DDECONV *a3)
{
  int v3; // r9d
  unsigned int v6; // edi
  const unsigned __int16 *i; // rcx
  WCHAR *v8; // rbx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-238h] BYREF

  v3 = *a2;
  v6 = 0;
  if ( *a2 - 1 <= 2 )
  {
    if ( v3 == 2 )
    {
      for ( i = &a1[a2[2]]; *i && (unsigned __int16)(*i - 48) <= 9u; ++i )
        ;
    }
    if ( (int)GetGroupPath(&a1[a2[1]], pszPath, *(_DWORD *)a3, v3) >= 0 )
    {
      v6 = 1;
      if ( !(unsigned int)_SameLastGroup(pszPath) )
      {
        v8 = (WCHAR *)((char *)a3 + 48);
        if ( (int)StringCchCopyW((char *)v8, 260LL, (char *)pszPath) >= 0 )
        {
          if ( (unsigned int)PathFileExistsAndAttributesW(v8, 0LL) )
          {
LABEL_13:
            OpenGroup(v8);
            _KeepLastGroup(v8);
            return v6;
          }
          if ( CreateDirectoryW(v8, 0LL) )
          {
            SHChangeNotify(8, 5u, v8, 0LL);
            goto LABEL_13;
          }
        }
        return 0;
      }
    }
  }
  return v6;
}
