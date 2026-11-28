/*
 * XREFs of ?XmlrxReadNextNode@@YAJPEAU_TPCXMLR_STATE@@W4XmlNodeType@@@Z @ 0x1800CE4E4
 * Callers:
 *     ?Parse@CQueryResponseTpCommand@Diagnostics@Microsoft@@UEAAJPEAU_TPCXMLR_STATE@@@Z @ 0x18005D880 (-Parse@CQueryResponseTpCommand@Diagnostics@Microsoft@@UEAAJPEAU_TPCXMLR_STATE@@@Z.c)
 *     ?Parse@CTpArgumentSet@@QEAAJPEAU_TPCXMLR_STATE@@@Z @ 0x1800CBC04 (-Parse@CTpArgumentSet@@QEAAJPEAU_TPCXMLR_STATE@@@Z.c)
 *     ?Parse@CTpNamespaceTree@@QEAAJPEAU_TPCXMLR_STATE@@@Z @ 0x1800CC7E4 (-Parse@CTpNamespaceTree@@QEAAJPEAU_TPCXMLR_STATE@@@Z.c)
 *     ?Parse@CTpResponseMessage@@QEAAJPEAUIXmlReader@@PEBQ6AJPEBGPEAPEAVITpCommand@@@Z@Z @ 0x1800CCE2C (-Parse@CTpResponseMessage@@QEAAJPEAUIXmlReader@@PEBQ6AJPEBGPEAPEAVITpCommand@@@Z@Z.c)
 *     ?Parse@CTpResponseSection@@QEAAJPEAU_TPCXMLR_STATE@@PEBQ6AJPEBGPEAPEAVITpCommand@@@Z@Z @ 0x1800CE0DC (-Parse@CTpResponseSection@@QEAAJPEAU_TPCXMLR_STATE@@PEBQ6AJPEBGPEAPEAVITpCommand@@@Z@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

__int64 __fastcall XmlrxReadNextNode(__int64 **a1, enum XmlNodeType a2)
{
  const wchar_t **v2; // r15
  char *v4; // r12
  __int64 v5; // rsi
  __int64 result; // rax
  char v7; // bp
  int v8; // ecx
  __int64 (__fastcall *v9)(__int64, const wchar_t **, _QWORD); // rbx
  int v10; // eax
  unsigned int v11; // ecx
  unsigned int v12; // [rsp+50h] [rbp+8h] BYREF
  wchar_t *String1; // [rsp+60h] [rbp+18h] BYREF

  v2 = (const wchar_t **)a1[1];
  v4 = (char *)a1[2];
  v5 = **a1;
  v12 = 0;
  String1 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v5 + 56LL))(v5, &v12);
  if ( (int)result >= 0 )
  {
    if ( *v2 )
    {
      if ( a2 != v12 )
        return 2147943749LL;
      result = (*(__int64 (__fastcall **)(__int64, wchar_t **, _QWORD))(*(_QWORD *)v5 + 112LL))(v5, &String1, 0LL);
      if ( (int)result >= 0 )
        return _wcsicmp(String1, *v2) != 0 ? 0x80070491 : 0;
    }
    else
    {
      v7 = 1;
      if ( !*v4 )
        goto LABEL_18;
      if ( a2 == XmlNodeType_EndElement )
      {
        if ( v12 != 2 || (result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 88LL))(v5), (int)result >= 0) )
        {
          result = (*(__int64 (__fastcall **)(__int64, const wchar_t **, _QWORD))(*(_QWORD *)v5 + 112LL))(v5, v2, 0LL);
          if ( (int)result >= 0 )
          {
            *v4 = 0;
            return 0LL;
          }
        }
      }
      else
      {
        if ( a2 == XmlNodeType_Element )
          return 2147943749LL;
LABEL_18:
        while ( 1 )
        {
          result = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v5 + 48LL))(v5, &v12);
          if ( (_DWORD)result )
            break;
          if ( v12 <= 0xD )
          {
            v8 = 8452;
            if ( _bittest(&v8, v12) )
              continue;
          }
          v9 = *(__int64 (__fastcall **)(__int64, const wchar_t **, _QWORD))(*(_QWORD *)v5 + 112LL);
          if ( v12 != a2 )
          {
            v10 = v9(v5, v2, 0LL);
            v11 = -2147023547;
            if ( v10 < 0 )
              return (unsigned int)v10;
            return v11;
          }
          result = v9(v5, v2, 0LL);
          if ( (int)result < 0 )
            return result;
          if ( v12 != 1 || !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 160LL))(v5) )
            v7 = 0;
          *v4 = v7;
          return 0LL;
        }
      }
    }
  }
  return result;
}
