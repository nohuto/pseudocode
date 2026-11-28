/*
 * XREFs of ?Write@CTpRequestSection@@QEAAJPEAUIXmlWriter@@@Z @ 0x1800CBF7C
 * Callers:
 *     ?Write@CTpRequestMessage@@QEAAJPEAUIXmlWriter@@@Z @ 0x1800CB304 (-Write@CTpRequestMessage@@QEAAJPEAUIXmlWriter@@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Write@CTpArgumentSet@@QEAAJPEAUIXmlWriter@@@Z @ 0x1800CBB1C (-Write@CTpArgumentSet@@QEAAJPEAUIXmlWriter@@@Z.c)
 *     ?Write@CTpNamespaceTree@@QEAAJPEAUIXmlWriter@@@Z @ 0x1800CC708 (-Write@CTpNamespaceTree@@QEAAJPEAUIXmlWriter@@@Z.c)
 *     ?XmlwxWriteStartElementWithAttributes@@YAJPEAUIXmlWriter@@PEBGZZ @ 0x1800CE3A0 (-XmlwxWriteStartElementWithAttributes@@YAJPEAUIXmlWriter@@PEBGZZ.c)
 *     ?Write@CTpNonUniqueArgumentSet@@QEAAJPEAUIXmlWriter@@@Z @ 0x1800D1BE0 (-Write@CTpNonUniqueArgumentSet@@QEAAJPEAUIXmlWriter@@@Z.c)
 */

int __fastcall CTpRequestSection::Write(CTpRequestSection *this, struct IXmlWriter *a2)
{
  int result; // eax
  __int64 v5; // rax
  int v6; // [rsp+20h] [rbp-18h]

  v6 = *((_DWORD *)this + 2);
  result = XmlwxWriteStartElementWithAttributes(a2, L"req", L"key", L"%u", v6, 0LL);
  if ( result >= 0 )
  {
    result = CTpNamespaceTree::Write((CTpRequestSection *)((char *)this + 16), a2);
    if ( result >= 0 )
    {
      if ( !*((_DWORD *)this + 46)
        || (result = XmlwxWriteStartElementWithAttributes(a2, L"ctrl", 0LL), result >= 0)
        && (result = CTpArgumentSet::Write((CTpRequestSection *)((char *)this + 160), a2), result >= 0)
        && (result = ((__int64 (__fastcall *)(struct IXmlWriter *))a2->lpVtbl->WriteFullEndElement)(a2), result >= 0) )
      {
        if ( !*((_DWORD *)this + 60)
          || (result = XmlwxWriteStartElementWithAttributes(a2, L"contents", 0LL), result >= 0)
          && (result = CTpNonUniqueArgumentSet::Write((CTpRequestSection *)((char *)this + 216), a2), result >= 0)
          && (result = ((__int64 (__fastcall *)(struct IXmlWriter *))a2->lpVtbl->WriteFullEndElement)(a2), result >= 0) )
        {
          v5 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 19) + 16LL))(*((_QWORD *)this + 19));
          result = XmlwxWriteStartElementWithAttributes(a2, L"cmd", L"nm", L"%s", v5, 0LL);
          if ( result >= 0 )
          {
            result = (*(__int64 (__fastcall **)(_QWORD, struct IXmlWriter *))(**((_QWORD **)this + 19) + 32LL))(
                       *((_QWORD *)this + 19),
                       a2);
            if ( result >= 0 )
            {
              result = ((__int64 (__fastcall *)(struct IXmlWriter *))a2->lpVtbl->WriteFullEndElement)(a2);
              if ( result >= 0 )
              {
                result = ((__int64 (__fastcall *)(struct IXmlWriter *))a2->lpVtbl->WriteFullEndElement)(a2);
                if ( result >= 0 )
                  return 0;
              }
            }
          }
        }
      }
    }
  }
  return result;
}
