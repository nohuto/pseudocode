/*
 * XREFs of ?_RecursiveAddCData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z
 * Callers:
 *     ?_CreateAndAddElementWithText@@YAJPEBG0PEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@W4ElementTextType@@@Z
 *     ?_RecursiveAddCData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z
 * Callees:
 *     ?_CreateAndAddCDataToNode@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_RecursiveAddCData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z
 */

__int64 __fastcall _RecursiveAddCData(
        struct Windows::Data::Xml::Dom::IXmlDocument *a1,
        struct Windows::Data::Xml::Dom::IXmlNode *a2,
        const unsigned __int16 *a3)
{
  wchar_t *v6; // rax
  wchar_t *v7; // rbp
  int v8; // ebx
  unsigned __int16 *v10[5]; // [rsp+20h] [rbp-28h] BYREF

  v6 = wcsstr(a3, L"]]>");
  v7 = v6;
  if ( v6 )
  {
    memset(v10, 0, 24);
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (LPVOID *)v10,
           (__int64)a3,
           (IRawElementProviderSimple *)(((char *)v6 - (char *)a3 + 4) >> 1));
    if ( v8 >= 0 )
    {
      v8 = _CreateAndAddCDataToNode(a1, a2, v10[0]);
      if ( v8 >= 0 )
      {
        v8 = _RecursiveAddCData(a1, a2, v7 + 2);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
  }
  else
  {
    return (unsigned int)_CreateAndAddCDataToNode(a1, a2, a3);
  }
  return (unsigned int)v8;
}
