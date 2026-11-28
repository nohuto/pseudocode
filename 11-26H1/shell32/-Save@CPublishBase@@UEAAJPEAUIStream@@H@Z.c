/*
 * XREFs of ?Save@CPublishBase@@UEAAJPEAUIStream@@H@Z @ 0x1804AED60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ProcessPropsToXml@@YAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x1804ADFF4 (-ProcessPropsToXml@@YAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishBase::Save(unsigned __int64 this, struct IStream *a2)
{
  int XmlWriter; // ebx
  struct IXmlWriter *v6; // [rsp+20h] [rbp-28h] BYREF
  struct XMLPROP_ITEM *v7; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0LL;
  XmlWriter = CreateXmlWriter(&GUID_7279fc88_709d_4095_b63d_69fe4b0d9030, (void **)&v6, 0LL);
  if ( XmlWriter >= 0 )
  {
    XmlWriter = ((__int64 (__fastcall *)(struct IXmlWriter *, struct IStream *))v6->lpVtbl->SetOutput)(v6, a2);
    if ( XmlWriter >= 0 )
    {
      ((void (__fastcall *)(struct IXmlWriter *, __int64, __int64))v6->lpVtbl->SetProperty)(v6, 1LL, 1LL);
      XmlWriter = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD))v6->lpVtbl->WriteStartDocument)(v6, 0LL);
      if ( XmlWriter >= 0 )
      {
        v7 = 0LL;
        XmlWriter = (*(__int64 (__fastcall **)(unsigned __int64, struct XMLPROP_ITEM **))(*(_QWORD *)(this - 8) + 56LL))(
                      this - 8,
                      &v7);
        if ( XmlWriter >= 0 )
        {
          XmlWriter = ProcessPropsToXml(v6, v7, (struct IUnknown *)(this & -(__int64)(this != 8)));
          if ( XmlWriter >= 0 )
            XmlWriter = ((__int64 (__fastcall *)(struct IXmlWriter *))v6->lpVtbl->WriteEndDocument)(v6);
        }
      }
    }
    ((void (__fastcall *)(struct IXmlWriter *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)XmlWriter;
}
