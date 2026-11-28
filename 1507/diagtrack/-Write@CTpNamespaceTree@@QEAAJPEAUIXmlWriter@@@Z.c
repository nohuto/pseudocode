/*
 * XREFs of ?Write@CTpNamespaceTree@@QEAAJPEAUIXmlWriter@@@Z @ 0x1800CC708
 * Callers:
 *     ?Write@CTpRequestSection@@QEAAJPEAUIXmlWriter@@@Z @ 0x1800CBF7C (-Write@CTpRequestSection@@QEAAJPEAUIXmlWriter@@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Write@CTpArgumentSet@@QEAAJPEAUIXmlWriter@@@Z @ 0x1800CBB1C (-Write@CTpArgumentSet@@QEAAJPEAUIXmlWriter@@@Z.c)
 *     ?XmlwxWriteStartElementWithAttributes@@YAJPEAUIXmlWriter@@PEBGZZ @ 0x1800CE3A0 (-XmlwxWriteStartElementWithAttributes@@YAJPEAUIXmlWriter@@PEBGZZ.c)
 */

__int64 __fastcall CTpNamespaceTree::Write(CTpNamespaceTree *this, struct IXmlWriter *a2)
{
  __int64 result; // rax

  result = XmlwxWriteStartElementWithAttributes(a2, L"namespace", L"svc");
  if ( (int)result >= 0 )
  {
    if ( !*((_DWORD *)this + 26)
      || (result = CTpArgumentSet::Write((CTpNamespaceTree *)((char *)this + 80), a2), (int)result >= 0) )
    {
      result = ((__int64 (__fastcall *)(struct IXmlWriter *))a2->lpVtbl->WriteFullEndElement)(a2);
      if ( (int)result >= 0 )
        return 0LL;
    }
  }
  return result;
}
