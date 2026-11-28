/*
 * XREFs of RssQueryPortRssInfo @ 0x1402650BC
 * Callers:
 *     RssCreateAdapter @ 0x14026440C (RssCreateAdapter.c)
 *     RssControlAddInterface @ 0x140264CB0 (RssControlAddInterface.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x140017DC4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x140105CD8 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     McTemplateK0d_EtwWriteTransfer @ 0x140155250 (McTemplateK0d_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall RssQueryPortRssInfo(__int64 a1, __int64 a2, int a3, char a4, __int64 a5)
{
  int v7; // eax
  unsigned int v8; // r14d
  int v10; // [rsp+20h] [rbp-40h]
  int v11; // [rsp+28h] [rbp-38h]
  int v12; // [rsp+30h] [rbp-30h]
  int v13; // [rsp+40h] [rbp-20h] BYREF
  GUID v14; // [rsp+48h] [rbp-18h] BYREF

  v13 = 20;
  *(_OWORD *)a5 = 0LL;
  *(_DWORD *)(a5 + 16) = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64, int *))(RssControl + 8))(
         a1,
         a2,
         7LL,
         66051LL,
         a5,
         &v13);
  v8 = v7;
  if ( v7 < 0 )
  {
    if ( v7 == -1073741637 )
    {
      if ( !a4 && dword_14022C424 == 1 && (byte_140236827 & 2) != 0 )
      {
        *(_DWORD *)&v14.Data4[4] = 0;
        *(_QWORD *)&v14.Data1 = (char *)&RssStartedModules + 1;
        *(_DWORD *)v14.Data4 = a3;
        McTemplateK0d_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_PORT_NOT_SUPPORTED, &v14, a3);
      }
    }
    else if ( dword_14022C424 == 1 && (byte_140236827 & 0x10) != 0 )
    {
      *(_QWORD *)&v14.Data1 = (char *)&RssStartedModules + 1;
      *(_DWORD *)&v14.Data4[4] = 0;
      *(_DWORD *)v14.Data4 = a3;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v14, a3, 6, v7);
    }
    return v8;
  }
  else
  {
    if ( *(_BYTE *)a5 != 0x88 )
    {
      if ( dword_14022C424 == 1 && (byte_140236827 & 0x10) != 0 )
      {
        *(_QWORD *)&v14.Data1 = (char *)&RssStartedModules + 1;
        *(_DWORD *)&v14.Data4[4] = 0;
        *(_DWORD *)v14.Data4 = a3;
        McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v14, a3, 6, 187);
      }
      return 3221225659LL;
    }
    if ( dword_14022C424 == 1 && (byte_140236827 & 8) != 0 )
    {
      v12 = *(_DWORD *)(a5 + 12);
      v11 = *(_DWORD *)(a5 + 8);
      v10 = *(_DWORD *)(a5 + 4);
      *(_DWORD *)&v14.Data4[4] = 0;
      *(_QWORD *)&v14.Data1 = (char *)&RssStartedModules + 1;
      *(_DWORD *)v14.Data4 = a3;
      McTemplateK0qqqq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&RSS_PORT_CAPABILITIES,
        (__int64)&v14,
        a3,
        v10,
        v11,
        v12);
    }
    if ( (*(_DWORD *)(a5 + 4) & 0x3F00) != 0 && (*(_DWORD *)(a5 + 4) & 1) != 0 )
    {
      if ( !RssPagesLocked )
      {
        RssPageLockHandle = MmLockPagableDataSection(RssStartStaticAdapter);
        RssPagesLocked = 1;
      }
    }
    else if ( !a4 )
    {
      if ( dword_14022C424 == 1 && (byte_140236827 & 2) != 0 )
      {
        *(_DWORD *)&v14.Data4[4] = 0;
        *(_QWORD *)&v14.Data1 = (char *)&RssStartedModules + 1;
        *(_DWORD *)v14.Data4 = a3;
        McTemplateK0d_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_PORT_NOT_SUPPORTED, &v14, a3);
      }
      return 3221225659LL;
    }
    return 0LL;
  }
}
