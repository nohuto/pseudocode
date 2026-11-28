/*
 * XREFs of ?s_CreateInstance@CUnmappedXmlStorage@@SAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x1804B1CD8
 * Callers:
 *     ?_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z @ 0x1804AF7A0 (-_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_ECMappedXmlElement@@UEAAPEAXI@Z @ 0x1804AB930 (--_ECMappedXmlElement@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CUnmappedXmlStorage::s_CreateInstance(
        const struct XMLPROP_ITEM *a1,
        struct CUnmappedXmlStorage **a2)
{
  LPVOID *v4; // rax
  LPVOID *v5; // rdi
  _DWORD *v6; // rax
  unsigned int v7; // ebx

  *a2 = 0LL;
  v4 = (LPVOID *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v4[1] = 0LL;
    v4[2] = 0LL;
    v4[3] = 0LL;
    *v4 = &CMappedXmlElement::`vftable';
    v4[4] = a1;
    v4[5] = 0LL;
    v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      v6[2] = 1;
      *(_QWORD *)v6 = &CUnmappedXmlStorage::`vftable';
      v7 = 0;
      *((_QWORD *)v6 + 3) = 0LL;
      *((_QWORD *)v6 + 2) = 0LL;
      *((_QWORD *)v6 + 2) = v5;
      *a2 = (struct CUnmappedXmlStorage *)v6;
    }
    else
    {
      v7 = -2147024882;
      CMappedXmlElement::`vector deleting destructor'(v5, 1);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
