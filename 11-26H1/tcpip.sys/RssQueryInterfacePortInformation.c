/*
 * XREFs of RssQueryInterfacePortInformation
 * Callers:
 *     RssControlAddInterface
 *     RssRefreshPortPresence
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0qqq_EtwWriteTransfer
 *     memset
 *     RssQueryPortAdapterInfo
 */

__int64 __fastcall RssQueryInterfacePortInformation(__int64 a1, int a2, _QWORD *a3)
{
  __int64 result; // rax
  int v7; // ebx
  PVOID Pool2; // rax
  void *v9; // rbx
  int v10; // esi
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp-C0h] BYREF
  GUID v12; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v13[52]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v13, 0, 0xCCuLL);
  LODWORD(NumberOfBytes) = 0;
  *a3 = 0LL;
  result = RssQueryPortAdapterInfo(a1, 0, v13);
  if ( (int)result >= 0 )
  {
    LODWORD(NumberOfBytes) = 0;
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _QWORD, SIZE_T *))(RssControl + 8))(
           a1,
           0LL,
           7LL,
           66061LL,
           0LL,
           &NumberOfBytes);
    if ( v7 == -1073741789 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'gssR');
      v9 = Pool2;
      if ( Pool2 )
      {
        memset(Pool2, 0, (unsigned int)NumberOfBytes);
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, void *, SIZE_T *))(RssControl + 8))(
                a1,
                0LL,
                7LL,
                66061LL,
                v9,
                &NumberOfBytes);
        if ( v10 >= 0 )
        {
          *a3 = v9;
          return 0LL;
        }
        else
        {
          ExFreePoolWithTag(v9, 'gssR');
          if ( dword_14022C424 == 1 && (unk_140236827 & 0x10) != 0 )
          {
            *(_QWORD *)&v12.Data1 = &RssStartedModules;
            *(_DWORD *)&v12.Data4[4] = 0;
            *(_DWORD *)v12.Data4 = a2;
            McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v12, a2, 2, v10);
          }
          return (unsigned int)v10;
        }
      }
      else
      {
        if ( dword_14022C424 == 1 && (unk_140236827 & 0x10) != 0 )
        {
          *(_DWORD *)&v12.Data4[4] = 0;
          *(_QWORD *)&v12.Data1 = &RssStartedModules;
          *(_DWORD *)v12.Data4 = a2;
          McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v12, a2, 2, 23);
        }
        return 3221225495LL;
      }
    }
    else
    {
      if ( v7 >= 0 )
      {
        v7 = -1073741637;
      }
      if ( dword_14022C424 == 1 && (unk_140236827 & 0x10) != 0 )
      {
        *(_QWORD *)&v12.Data1 = &RssStartedModules;
        *(_DWORD *)&v12.Data4[4] = 0;
        *(_DWORD *)v12.Data4 = a2;
        McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v12, a2, 2, v7);
      }
      return (unsigned int)v7;
    }
  }
  return result;
}
