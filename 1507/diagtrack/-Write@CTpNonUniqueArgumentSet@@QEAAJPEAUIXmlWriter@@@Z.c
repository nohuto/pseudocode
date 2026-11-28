/*
 * XREFs of ?Write@CTpNonUniqueArgumentSet@@QEAAJPEAUIXmlWriter@@@Z @ 0x1800D1BE0
 * Callers:
 *     ?Write@CTpRequestSection@@QEAAJPEAUIXmlWriter@@@Z @ 0x1800CBF7C (-Write@CTpRequestSection@@QEAAJPEAUIXmlWriter@@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?XmlwxWriteStartElementWithAttributes@@YAJPEAUIXmlWriter@@PEBGZZ @ 0x1800CE3A0 (-XmlwxWriteStartElementWithAttributes@@YAJPEAUIXmlWriter@@PEBGZZ.c)
 */

__int64 __fastcall CTpNonUniqueArgumentSet::Write(CTpNonUniqueArgumentSet *this, struct IXmlWriter *a2)
{
  unsigned int v2; // esi
  _QWORD *v5; // rax
  _QWORD *v6; // rdx
  unsigned int v7; // ecx
  __int64 v8; // rcx
  __int64 result; // rax

  v2 = 0;
  if ( *((_DWORD *)this + 6) )
  {
    while ( 2 )
    {
      v5 = (_QWORD *)*((_QWORD *)this + 1);
      v6 = 0LL;
      v7 = 0;
      if ( *((_QWORD *)this + 4) && *((_DWORD *)this + 12) <= v2 )
      {
        v5 = (_QWORD *)*((_QWORD *)this + 4);
        v6 = (_QWORD *)*((_QWORD *)this + 5);
        v7 = *((_DWORD *)this + 12);
      }
      while ( v7 < v2 )
      {
        if ( !v5 )
          goto LABEL_13;
        v6 = v5;
        ++v7;
        v5 = (_QWORD *)v5[4];
      }
      if ( v5 )
      {
        *((_QWORD *)this + 4) = v5;
        *((_QWORD *)this + 5) = v6;
        *((_DWORD *)this + 12) = v7;
        if ( *v5 )
        {
          v8 = v5[2];
          if ( v8 )
          {
            result = XmlwxWriteStartElementWithAttributes(a2, L"arg", L"nm", L"%s", *v5, L"val", L"%s", v8, 0LL);
            if ( (int)result < 0 )
              return result;
            result = ((__int64 (__fastcall *)(struct IXmlWriter *))a2->lpVtbl->WriteEndElement)(a2);
            if ( (int)result < 0 )
              return result;
          }
        }
      }
LABEL_13:
      if ( ++v2 < *((_DWORD *)this + 6) )
        continue;
      break;
    }
  }
  return 0LL;
}
