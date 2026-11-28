/*
 * XREFs of ?Write@CTpRequestMessage@@QEAAJPEAUIXmlWriter@@@Z @ 0x1800CB304
 * Callers:
 *     ?DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEBQ6AJPEBGPEAPEAVITpCommand@@@ZPEAVITpCallbacks@@K3PEAX7PEAVCTpLogger@@3PEAUISequentialStream@@3@Z @ 0x1800CD280 (-DoExchange@CTpTransport@@SAJPEAVCTpRequestMessage@@PEAVCByteStream@@PEAVCTpResponseMessage@@PEB.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800C9CF4 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800CA854 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800CAD5C (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?Write@CTpArgumentSet@@QEAAJPEAUIXmlWriter@@@Z @ 0x1800CBB1C (-Write@CTpArgumentSet@@QEAAJPEAUIXmlWriter@@@Z.c)
 *     ?Write@CTpRequestSection@@QEAAJPEAUIXmlWriter@@@Z @ 0x1800CBF7C (-Write@CTpRequestSection@@QEAAJPEAUIXmlWriter@@@Z.c)
 *     ?XmlwxWriteStartElementWithAttributes@@YAJPEAUIXmlWriter@@PEBGZZ @ 0x1800CE3A0 (-XmlwxWriteStartElementWithAttributes@@YAJPEAUIXmlWriter@@PEBGZZ.c)
 */

int __fastcall CTpRequestMessage::Write(CTpRequestMessage *this, struct IXmlWriter *a2)
{
  int result; // eax
  CTpRequestMessage *v5; // rcx
  CTpRequestMessage *v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // rdx
  unsigned int v10; // eax
  int v11; // [rsp+20h] [rbp-18h]

  v11 = 2;
  result = XmlwxWriteStartElementWithAttributes(a2, L"req", L"ver", L"%u", v11, 0LL);
  if ( result >= 0 )
  {
    result = XmlwxWriteStartElementWithAttributes(a2, L"tlm", 0LL);
    if ( result >= 0 )
    {
      result = XmlwxWriteStartElementWithAttributes(a2, L"src", 0LL);
      if ( result >= 0 )
      {
        result = XmlwxWriteStartElementWithAttributes(a2, L"desc", 0LL);
        if ( result >= 0 )
        {
          result = XmlwxWriteStartElementWithAttributes(a2, L"mach", 0LL);
          if ( result >= 0 )
          {
            result = XmlwxWriteStartElementWithAttributes(a2, L"os", 0LL);
            if ( result >= 0 )
            {
              result = CTpRequestMessage::PopulateOsSection(v5, (CTpRequestMessage *)((char *)this + 88));
              if ( result >= 0 )
              {
                result = CTpArgumentSet::Write((CTpRequestMessage *)((char *)this + 88), a2);
                if ( result >= 0 )
                {
                  result = ((__int64 (__fastcall *)(struct IXmlWriter *))a2->lpVtbl->WriteFullEndElement)(a2);
                  if ( result >= 0 )
                  {
                    result = XmlwxWriteStartElementWithAttributes(a2, L"hw", 0LL);
                    if ( result >= 0 )
                    {
                      result = CTpRequestMessage::PopulateHardwareSection(v6, (CTpRequestMessage *)((char *)this + 144));
                      if ( result >= 0 )
                      {
                        result = CTpArgumentSet::Write((CTpRequestMessage *)((char *)this + 144), a2);
                        if ( result >= 0 )
                        {
                          result = ((__int64 (__fastcall *)(struct IXmlWriter *))a2->lpVtbl->WriteFullEndElement)(a2);
                          if ( result >= 0 )
                          {
                            result = XmlwxWriteStartElementWithAttributes(a2, L"ctrl", 0LL);
                            if ( result >= 0 )
                            {
                              result = CTpRequestMessage::PopulateControlSection(
                                         this,
                                         (CTpRequestMessage *)((char *)this + 200));
                              if ( result >= 0 )
                              {
                                result = CTpArgumentSet::Write((CTpRequestMessage *)((char *)this + 200), a2);
                                if ( result >= 0 )
                                {
                                  result = ((__int64 (__fastcall *)(struct IXmlWriter *))a2->lpVtbl->WriteFullEndElement)(a2);
                                  if ( result >= 0 )
                                  {
                                    result = ((__int64 (__fastcall *)(struct IXmlWriter *))a2->lpVtbl->WriteFullEndElement)(a2);
                                    if ( result >= 0 )
                                    {
                                      result = ((__int64 (__fastcall *)(struct IXmlWriter *))a2->lpVtbl->WriteFullEndElement)(a2);
                                      if ( result >= 0 )
                                      {
                                        result = ((__int64 (__fastcall *)(struct IXmlWriter *))a2->lpVtbl->WriteFullEndElement)(a2);
                                        if ( result >= 0 )
                                        {
                                          result = XmlwxWriteStartElementWithAttributes(a2, L"reqs", 0LL);
                                          if ( result >= 0 )
                                          {
                                            if ( !*((_DWORD *)this + 70)
                                              || (result = XmlwxWriteStartElementWithAttributes(a2, L"payload", 0LL),
                                                  result >= 0)
                                              && (result = CTpArgumentSet::Write(
                                                             (CTpRequestMessage *)((char *)this + 256),
                                                             a2),
                                                  result >= 0)
                                              && (result = ((__int64 (__fastcall *)(struct IXmlWriter *))a2->lpVtbl->WriteFullEndElement)(a2),
                                                  result >= 0) )
                                            {
                                              v7 = 0;
                                              if ( *((_DWORD *)this + 6) )
                                              {
                                                while ( 2 )
                                                {
                                                  v8 = *((_QWORD *)this + 1);
                                                  v9 = 0LL;
                                                  v10 = 0;
                                                  if ( *((_QWORD *)this + 4) && *((_DWORD *)this + 12) <= v7 )
                                                  {
                                                    v8 = *((_QWORD *)this + 4);
                                                    v9 = *((_QWORD *)this + 5);
                                                    v10 = *((_DWORD *)this + 12);
                                                  }
                                                  while ( v10 < v7 )
                                                  {
                                                    if ( !v8 )
                                                      goto LABEL_35;
                                                    v9 = v8;
                                                    ++v10;
                                                    v8 = *(_QWORD *)(v8 + 8);
                                                  }
                                                  if ( v8 )
                                                  {
                                                    *((_QWORD *)this + 5) = v9;
                                                    *((_QWORD *)this + 4) = v8;
                                                    *((_DWORD *)this + 12) = v10;
                                                    result = CTpRequestSection::Write(*(CTpRequestSection **)v8, a2);
                                                    if ( result < 0 )
                                                      return result;
                                                  }
LABEL_35:
                                                  if ( ++v7 < *((_DWORD *)this + 6) )
                                                    continue;
                                                  break;
                                                }
                                              }
                                              result = ((__int64 (__fastcall *)(struct IXmlWriter *))a2->lpVtbl->WriteFullEndElement)(a2);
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
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}
