/*
 * XREFs of ??8CComBSTR@ATL@@QEBA_NPEBG@Z @ 0x18021B454
 * Callers:
 *     ?_GetProviderInformation@COperator@@AEAAJAEBU_GUID@@PEAW4ACCOUNT_PROVIDER_TYPE@1@PEAPEAG22222@Z @ 0x18021CFB0 (-_GetProviderInformation@COperator@@AEAAJAEBU_GUID@@PEAW4ACCOUNT_PROVIDER_TYPE@1@PEAPEAG22222@Z.c)
 *     ?_LoadAndGetContent@COperator@@AEAAJXZ @ 0x18021DA0C (-_LoadAndGetContent@COperator@@AEAAJXZ.c)
 *     ?GetAuthProtocol@CConnectionInfo@@UEAAJPEAW4MBN_AUTH_PROTOCOL@@@Z @ 0x1802209F0 (-GetAuthProtocol@CConnectionInfo@@UEAAJPEAW4MBN_AUTH_PROTOCOL@@@Z.c)
 *     ?GetCompression@CConnectionInfo@@UEAAJPEAW4MBN_COMPRESSION@@@Z @ 0x180220BF0 (-GetCompression@CConnectionInfo@@UEAAJPEAW4MBN_COMPRESSION@@@Z.c)
 * Callees:
 *     ??0CComBSTR@ATL@@QEAA@PEBG@Z @ 0x1802139E0 (--0CComBSTR@ATL@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall ATL::CComBSTR::operator==(BSTR *a1, const OLECHAR *a2)
{
  BSTR bstrRight; // [rsp+40h] [rbp+8h] BYREF

  ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)&bstrRight, a2);
  LOBYTE(a1) = VarBstrCmp(*a1, bstrRight, 0x400u, 0) == 1;
  SysFreeString(bstrRight);
  return (char)a1;
}
