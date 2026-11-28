/*
 * XREFs of ?Parse@CTpResponseMessage@@QEAAJPEAUIXmlReader@@PEBQ6AJPEBGPEAPEAVITpCommand@@@Z@Z @ 0x1800CCE2C
 * Callers:
 *     ?DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEBQ6AJPEBGPEAPEAVITpCommand@@@ZPEAVITpCallbacks@@K3PEAX7PEAVCTpLogger@@3PEAUISequentialStream@@3@Z @ 0x1800CD280 (-DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEB.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?AddSection@CTpResponseMessage@@QEAAJKPEAPEAVCTpResponseSection@@@Z @ 0x1800CCBB4 (-AddSection@CTpResponseMessage@@QEAAJKPEAPEAVCTpResponseSection@@@Z.c)
 *     ?RemoveSection@CTpResponseMessage@@QEAAJPEAVCTpResponseSection@@@Z @ 0x1800CCCF8 (-RemoveSection@CTpResponseMessage@@QEAAJPEAVCTpResponseSection@@@Z.c)
 *     ?Parse@CTpResponseSection@@QEAAJPEAU_TPCXMLR_STATE@@PEBQ6AJPEBGPEAPEAVITpCommand@@@Z@Z @ 0x1800CE0DC (-Parse@CTpResponseSection@@QEAAJPEAU_TPCXMLR_STATE@@PEBQ6AJPEBGPEAPEAVITpCommand@@@Z@Z.c)
 *     ?XmlrxReadNextNode@@YAJPEAU_TPCXMLR_STATE@@W4XmlNodeType@@@Z @ 0x1800CE4E4 (-XmlrxReadNextNode@@YAJPEAU_TPCXMLR_STATE@@W4XmlNodeType@@@Z.c)
 *     ?ParseVersion@CTpUtils@@SAJPEBGQEAG@Z @ 0x1800D17B0 (-ParseVersion@CTpUtils@@SAJPEBGQEAG@Z.c)
 */

__int64 __fastcall CTpResponseMessage::Parse(
        CTpResponseMessage *this,
        struct IXmlReader *a2,
        int (*const *a3)(const unsigned __int16 *, struct ITpCommand **))
{
  struct IXmlReader **v3; // r14
  const wchar_t **p_String1; // rsi
  unsigned int NextNode; // ebx
  unsigned int v7; // eax
  struct IXmlReader *v8; // rdi
  int v9; // eax
  int (*const *v10)(const unsigned __int16 *, struct ITpCommand **); // r8
  unsigned int v11; // eax
  struct CTpResponseSection *v13; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int16 *v14; // [rsp+28h] [rbp-28h] BYREF
  wchar_t *String; // [rsp+30h] [rbp-20h] BYREF
  struct IXmlReader **v16; // [rsp+38h] [rbp-18h] BYREF
  const wchar_t **v17; // [rsp+40h] [rbp-10h]
  int (*const **v18)(const unsigned __int16 *, struct ITpCommand **); // [rsp+48h] [rbp-8h]
  struct IXmlReader *v19; // [rsp+98h] [rbp+48h] BYREF
  int (*const *v20)(const unsigned __int16 *, struct ITpCommand **); // [rsp+A0h] [rbp+50h] BYREF
  wchar_t *String1; // [rsp+A8h] [rbp+58h] BYREF

  v20 = a3;
  v19 = a2;
  v3 = &v19;
  v14 = 0LL;
  *(_DWORD *)((char *)&v13 + 2) = 0;
  p_String1 = (const wchar_t **)&String1;
  HIWORD(v13) = 0;
  LOWORD(v13) = 0;
  String1 = 0LL;
  LOBYTE(v20) = 0;
  v16 = &v19;
  v17 = (const wchar_t **)&String1;
  v18 = &v20;
  NextNode = XmlrxReadNextNode((struct _TPCXMLR_STATE *)&v16, XmlNodeType_XmlDeclaration);
  if ( NextNode )
    return NextNode;
  String1 = 0LL;
  NextNode = XmlrxReadNextNode((struct _TPCXMLR_STATE *)&v16, XmlNodeType_Element);
  if ( NextNode )
    return NextNode;
  if ( !String1 || _wcsicmp(String1, L"resp") )
    return (unsigned int)-2147024773;
  String1 = 0LL;
  NextNode = ((__int64 (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))v19->lpVtbl->MoveToAttributeByName)(
               v19,
               L"ver",
               0LL);
  if ( NextNode )
    return NextNode;
  NextNode = ((__int64 (__fastcall *)(struct IXmlReader *, unsigned __int16 **, _QWORD))v19->lpVtbl->GetValue)(
               v19,
               &v14,
               0LL);
  if ( (NextNode & 0x80000000) != 0 )
    return NextNode;
  NextNode = CTpUtils::ParseVersion(v14, (unsigned __int16 *const)&v13);
  if ( (NextNode & 0x80000000) != 0 )
    return NextNode;
  NextNode = XmlrxReadNextNode((struct _TPCXMLR_STATE *)&v16, XmlNodeType_Element);
  if ( NextNode )
    return NextNode;
  if ( !String1 || _wcsicmp(String1, L"tlm") )
    return (unsigned int)-2147024773;
  String1 = 0LL;
  NextNode = XmlrxReadNextNode((struct _TPCXMLR_STATE *)&v16, XmlNodeType_Element);
  if ( NextNode )
    return NextNode;
  if ( !String1 || _wcsicmp(String1, L"resps") )
    return (unsigned int)-2147024773;
  String1 = 0LL;
  v7 = XmlrxReadNextNode((struct _TPCXMLR_STATE *)&v16, XmlNodeType_Element);
  NextNode = v7;
  if ( v7 == -2147023547 )
  {
LABEL_32:
    NextNode = XmlrxReadNextNode((struct _TPCXMLR_STATE *)&v16, XmlNodeType_EndElement);
    if ( NextNode )
      return NextNode;
    if ( *p_String1 && !_wcsicmp(*p_String1, L"resps") )
    {
      *p_String1 = 0LL;
      NextNode = XmlrxReadNextNode((struct _TPCXMLR_STATE *)&v16, XmlNodeType_EndElement);
      if ( NextNode )
        return NextNode;
      if ( *p_String1 && !_wcsicmp(*p_String1, L"tlm") )
      {
        *p_String1 = 0LL;
        NextNode = XmlrxReadNextNode((struct _TPCXMLR_STATE *)&v16, XmlNodeType_EndElement);
        if ( NextNode )
          return NextNode;
        if ( *p_String1 && !_wcsicmp(*p_String1, L"resp") )
        {
          *p_String1 = 0LL;
          return 0;
        }
      }
    }
    return (unsigned int)-2147024773;
  }
  if ( v7 || !String1 )
    return NextNode;
  if ( _wcsicmp(String1, L"resp") )
    return (unsigned int)-2147024773;
  String1 = 0LL;
  while ( 1 )
  {
    String = 0LL;
    v8 = *v3;
    v13 = 0LL;
    NextNode = ((__int64 (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))v8->lpVtbl->MoveToAttributeByName)(
                 v8,
                 L"key",
                 0LL);
    if ( NextNode )
      return NextNode;
    NextNode = ((__int64 (__fastcall *)(struct IXmlReader *, wchar_t **, _QWORD))(*v3)->lpVtbl->GetValue)(
                 *v3,
                 &String,
                 0LL);
    if ( (NextNode & 0x80000000) != 0 )
      return NextNode;
    v9 = _wtoi(String);
    NextNode = CTpResponseMessage::AddSection(this, v9, &v13);
    if ( (NextNode & 0x80000000) != 0 )
      return NextNode;
    NextNode = CTpResponseSection::Parse(v13, (struct _TPCXMLR_STATE *)&v16, v10);
    if ( (NextNode & 0x80000000) != 0 )
    {
      CTpResponseMessage::RemoveSection(this, v13);
      return NextNode;
    }
    NextNode = XmlrxReadNextNode((struct _TPCXMLR_STATE *)&v16, XmlNodeType_EndElement);
    if ( NextNode )
      return NextNode;
    p_String1 = v17;
    if ( !*v17 || _wcsicmp(*v17, L"resp") )
      return (unsigned int)-2147024773;
    *p_String1 = 0LL;
    v11 = XmlrxReadNextNode((struct _TPCXMLR_STATE *)&v16, XmlNodeType_Element);
    NextNode = v11;
    if ( v11 == -2147023547 )
      goto LABEL_32;
    if ( v11 || !*p_String1 )
      return NextNode;
    if ( _wcsicmp(*p_String1, L"resp") )
      return (unsigned int)-2147024773;
    v3 = v16;
    *p_String1 = 0LL;
  }
}
