/*
 * XREFs of ?Write@CTpArgumentSet@@QEAAJPEAUIXmlWriter@@@Z @ 0x1800CBB1C
 * Callers:
 *     ?Write@CTpRequestMessage@@QEAAJPEAUIXmlWriter@@@Z @ 0x1800CB304 (-Write@CTpRequestMessage@@QEAAJPEAUIXmlWriter@@@Z.c)
 *     ?Write@CTpGenericCommand@@UEAAJPEAUIXmlWriter@@@Z @ 0x1800CB950 (-Write@CTpGenericCommand@@UEAAJPEAUIXmlWriter@@@Z.c)
 *     ?Write@CTpRequestSection@@QEAAJPEAUIXmlWriter@@@Z @ 0x1800CBF7C (-Write@CTpRequestSection@@QEAAJPEAUIXmlWriter@@@Z.c)
 *     ?Write@CTpNamespaceTree@@QEAAJPEAUIXmlWriter@@@Z @ 0x1800CC708 (-Write@CTpNamespaceTree@@QEAAJPEAUIXmlWriter@@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?XmlwxWriteStartElementWithAttributes@@YAJPEAUIXmlWriter@@PEBGZZ @ 0x1800CE3A0 (-XmlwxWriteStartElementWithAttributes@@YAJPEAUIXmlWriter@@PEBGZZ.c)
 *     ?GetTokenByIndex@CStringMap@@QEAAJKPEAPEBG0@Z @ 0x1800D106C (-GetTokenByIndex@CStringMap@@QEAAJKPEAPEBG0@Z.c)
 */

__int64 __fastcall CTpArgumentSet::Write(CTpArgumentSet *this, struct IXmlWriter *a2)
{
  unsigned int v2; // edi
  __int64 result; // rax
  unsigned __int16 *v6; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int16 *v7; // [rsp+90h] [rbp+18h] BYREF

  v2 = 0;
  if ( !*((_DWORD *)this + 6) )
    return 0LL;
  while ( 1 )
  {
    v7 = 0LL;
    v6 = 0LL;
    if ( (int)CStringMap::GetTokenByIndex(
                (CTpArgumentSet *)((char *)this + 8),
                v2,
                (const unsigned __int16 **)&v7,
                (const unsigned __int16 **)&v6) >= 0 )
    {
      result = XmlwxWriteStartElementWithAttributes(a2, L"arg", L"nm", L"%s", v7, L"val", L"%s", v6, 0LL);
      if ( (int)result < 0 )
        break;
      result = ((__int64 (__fastcall *)(struct IXmlWriter *))a2->lpVtbl->WriteEndElement)(a2);
      if ( (int)result < 0 )
        break;
    }
    if ( ++v2 >= *((_DWORD *)this + 6) )
      return 0LL;
  }
  return result;
}
