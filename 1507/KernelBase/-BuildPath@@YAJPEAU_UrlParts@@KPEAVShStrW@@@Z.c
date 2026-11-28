/*
 * XREFs of ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18001672C
 * Callers:
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180014E2C (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18001512C (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 * Callees:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180016B24 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180016CF0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?FirstLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18001718C (-FirstLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 */

__int64 __fastcall BuildPath(struct _UrlParts *a1, unsigned int a2, struct ShStrW *a3)
{
  unsigned int v3; // edx
  int v4; // esi
  int v5; // edi
  int v8; // eax
  unsigned int v9; // edx
  int v11; // r15d
  int v12; // eax
  int v13; // [rsp+60h] [rbp+30h] BYREF
  unsigned int String; // [rsp+68h] [rbp+38h] BYREF

  String = a2;
  v3 = *((_DWORD *)a1 + 10);
  v4 = 0;
  v5 = 0;
  v13 = 0;
  if ( !v3 )
    goto LABEL_5;
  v8 = BuildSegments(*((unsigned __int16 **)a1 + 4), v3, a3, *(_DWORD *)a1 & 0x100, &v13);
  v5 = v13;
  v4 = v8;
  if ( v13 )
  {
    LOWORD(String) = 47;
    ShStrW::Append(a3, (LPCWSTR)&String, 1u);
  }
  if ( v4 >= 0 )
  {
LABEL_5:
    v9 = *((_DWORD *)a1 + 14);
    if ( v9 )
    {
      v11 = v5;
      v12 = BuildSegments(*((unsigned __int16 **)a1 + 6), v9, a3, v5 == 0, &v13);
      v5 = v13;
      v4 = v12;
      if ( v13 )
      {
        LOWORD(String) = 47;
        ShStrW::Append(a3, (LPCWSTR)&String, 1u);
      }
      if ( v4 == 1 )
        v5 = v11;
    }
  }
  if ( !v5
    && ((*(_DWORD *)a1 & 0x1000) != 0
     || !FirstLiveSegment(*((unsigned __int16 **)a1 + 4), &String, *((_DWORD *)a1 + 10))
     && !FirstLiveSegment(*((unsigned __int16 **)a1 + 6), &String, *((_DWORD *)a1 + 14))
     && (*(_DWORD *)a1 & 0x100) != 0) )
  {
    LOWORD(String) = 47;
    return (unsigned int)ShStrW::Append(a3, (LPCWSTR)&String, 1u);
  }
  return (unsigned int)v4;
}
