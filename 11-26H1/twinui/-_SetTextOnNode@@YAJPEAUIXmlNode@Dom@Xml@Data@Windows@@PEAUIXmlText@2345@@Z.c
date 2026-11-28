/*
 * XREFs of ?_SetTextOnNode@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEAUIXmlText@2345@@Z @ 0x18019A0E0
 * Callers:
 *     ?GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180199948 (-GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@.c)
 *     ?_CreateAndAddElementWithText@@YAJPEBG0PEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@W4ElementTextType@@@Z @ 0x180199E9C (-_CreateAndAddElementWithText@@YAJPEBG0PEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _SetTextOnNode(
        struct Windows::Data::Xml::Dom::IXmlNode *a1,
        __int64 (__fastcall ***a2)(struct Windows::Data::Xml::Dom::IXmlText *, GUID *, __int64 *))
{
  __int64 (__fastcall **v2)(struct Windows::Data::Xml::Dom::IXmlText *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v5)(struct Windows::Data::Xml::Dom::IXmlText *, GUID *, __int64 *); // rbx
  int v6; // ebx
  __int64 v7; // rax
  __int64 (__fastcall *v8)(struct Windows::Data::Xml::Dom::IXmlNode *, __int64, __int64 *); // rbx
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  v2 = *a2;
  v10 = 0LL;
  v5 = *v2;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  v6 = v5((struct Windows::Data::Xml::Dom::IXmlText *)a2, &GUID_1c741d59_2122_47d5_a856_83f3d4214875, &v10);
  if ( v6 >= 0 )
  {
    v7 = *(_QWORD *)a1;
    v11 = 0LL;
    v8 = *(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlNode *, __int64, __int64 *))(v7 + 176);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
    v6 = v8(a1, v10, &v11);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  return (unsigned int)v6;
}
