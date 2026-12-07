/*
 * XREFs of ExpUpdateProductSuiteTypeInRegistry
 * Callers:
 *     ExpWatchProductTypeInitialization
 * Callees:
 *     __security_check_cookie
 *     ExVerifySuite
 *     memmove
 *     memset_0
 *     NtSetValueKey
 *     RtlInitUnicodeString
 */

NTSTATUS ExpUpdateProductSuiteTypeInRegistry()
{
  unsigned int v0; // edi
  NTSTATUS result; // eax
  HANDLE v2; // r12
  __int64 v3; // r14
  __int64 v4; // rax
  ULONG DataSize; // eax
  const WCHAR *v6; // rdx
  NTSTATUS v7; // eax
  _BYTE *v8; // rsi
  __int64 v9; // rax
  int v10; // r15d
  unsigned int v11; // eax
  __int64 v12; // rbx
  __int64 v13; // rax
  unsigned int v14; // r15d
  __int64 v15; // rax
  unsigned int v16; // r15d
  __int64 v17; // rax
  unsigned int v18; // r15d
  __int64 v19; // rax
  unsigned int v20; // r15d
  __int64 v21; // rax
  unsigned int v22; // r15d
  __int64 v23; // rax
  unsigned int v24; // r15d
  __int64 v25; // rax
  unsigned int v26; // r15d
  __int64 v27; // rax
  unsigned int v28; // r15d
  __int64 v29; // rax
  unsigned int v30; // r15d
  __int64 v31; // rax
  unsigned int v32; // r15d
  __int64 v33; // rax
  unsigned int v34; // r15d
  __int64 v35; // rax
  unsigned int v36; // r15d
  __int64 v37; // rax
  unsigned int v38; // r15d
  unsigned int v39; // r14d
  UNICODE_STRING Data; // [rsp+30h] [rbp-D0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v42[768]; // [rsp+50h] [rbp-B0h] BYREF

  v0 = 758;
  DestinationString = 0LL;
  Data = 0LL;
  result = (unsigned int)memset_0(v42, 0, 0x2F6uLL);
  if ( ExpSetupModeDetected )
  {
    return result;
  }
  v2 = ExpProductTypeKey;
  RtlInitUnicodeString(&DestinationString, L"ProductType");
  v3 = -1LL;
  if ( SharedUserData.NtProductType == NtProductLanManNt )
  {
    v6 = L"LanmanNT";
  }
  else
  {
    if ( SharedUserData.NtProductType != NtProductServer )
    {
      RtlInitUnicodeString(&Data, L"WinNT");
      v4 = -1LL;
      do
      {
        ++v4;
      }
      while ( aWinnt_0[v4] );
      DataSize = 2 * v4 + 2;
      goto LABEL_10;
    }
    v6 = L"ServerNT";
  }
  RtlInitUnicodeString(&Data, v6);
  DataSize = 18;
LABEL_10:
  v7 = NtSetValueKey(v2, &DestinationString, 0, 1u, Data.Buffer, DataSize);
  if ( v7 < 0 )
  {
    KeBugCheckEx(0x9Au, 0x11uLL, (unsigned int)v7, 1uLL, 0LL);
  }
  RtlInitUnicodeString(&DestinationString, L"ProductSuite");
  v8 = v42;
  if ( ExVerifySuite(SmallBusiness) )
  {
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( aSmallBusiness[v9] );
    v10 = 2 * v9;
    v11 = 2 * v9 + 2;
    if ( v11 < 0x2F6 )
    {
      v12 = v11;
      memmove(v42, L"Small Business", v11);
      v8 = &v42[v12];
      v0 = 756 - v10;
    }
  }
  if ( ExVerifySuite(Enterprise) )
  {
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( aEnterprise[v13] );
    v14 = 2 * v13 + 2;
    if ( v0 > v14 )
    {
      memmove(v8, L"Enterprise", v14);
      v8 += v14;
      v0 -= v14;
    }
  }
  if ( ExVerifySuite(BackOffice) )
  {
    v15 = -1LL;
    do
    {
      ++v15;
    }
    while ( aBackoffice[v15] );
    v16 = 2 * v15 + 2;
    if ( v0 > v16 )
    {
      memmove(v8, L"BackOffice", v16);
      v8 += v16;
      v0 -= v16;
    }
  }
  if ( ExVerifySuite(CommunicationServer) )
  {
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( aCommunications[v17] );
    v18 = 2 * v17 + 2;
    if ( v0 > v18 )
    {
      memmove(v8, L"CommunicationServer", v18);
      v8 += v18;
      v0 -= v18;
    }
  }
  if ( ExVerifySuite(TerminalServer) )
  {
    v19 = -1LL;
    do
    {
      ++v19;
    }
    while ( aTerminalServer_0[v19] );
    v20 = 2 * v19 + 2;
    if ( v0 > v20 )
    {
      memmove(v8, L"Terminal Server", v20);
      v8 += v20;
      v0 -= v20;
    }
  }
  if ( ExVerifySuite(SmallBusinessRestricted) )
  {
    v21 = -1LL;
    do
    {
      ++v21;
    }
    while ( aSmallBusinessR[v21] );
    v22 = 2 * v21 + 2;
    if ( v0 > v22 )
    {
      memmove(v8, L"Small Business(Restricted)", v22);
      v8 += v22;
      v0 -= v22;
    }
  }
  if ( ExVerifySuite(EmbeddedNT) )
  {
    v23 = -1LL;
    do
    {
      ++v23;
    }
    while ( aEmbeddednt[v23] );
    v24 = 2 * v23 + 2;
    if ( v0 > v24 )
    {
      memmove(v8, L"EmbeddedNT", v24);
      v8 += v24;
      v0 -= v24;
    }
  }
  if ( ExVerifySuite(DataCenter) )
  {
    v25 = -1LL;
    do
    {
      ++v25;
    }
    while ( aDatacenter[v25] );
    v26 = 2 * v25 + 2;
    if ( v0 > v26 )
    {
      memmove(v8, L"DataCenter", v26);
      v8 += v26;
      v0 -= v26;
    }
  }
  if ( ExVerifySuite(Personal) )
  {
    v27 = -1LL;
    do
    {
      ++v27;
    }
    while ( aPersonal[v27] );
    v28 = 2 * v27 + 2;
    if ( v0 > v28 )
    {
      memmove(v8, L"Personal", v28);
      v8 += v28;
      v0 -= v28;
    }
  }
  if ( ExVerifySuite(Blade) )
  {
    v29 = -1LL;
    do
    {
      ++v29;
    }
    while ( aBlade[v29] );
    v30 = 2 * v29 + 2;
    if ( v0 > v30 )
    {
      memmove(v8, L"Blade", v30);
      v8 += v30;
      v0 -= v30;
    }
  }
  if ( ExVerifySuite(EmbeddedRestricted) )
  {
    v31 = -1LL;
    do
    {
      ++v31;
    }
    while ( aEmbeddedRestri[v31] );
    v32 = 2 * v31 + 2;
    if ( v0 > v32 )
    {
      memmove(v8, L"Embedded(Restricted)", v32);
      v8 += v32;
      v0 -= v32;
    }
  }
  if ( ExVerifySuite(SecurityAppliance) )
  {
    v33 = -1LL;
    do
    {
      ++v33;
    }
    while ( aSecurityApplia[v33] );
    v34 = 2 * v33 + 2;
    if ( v0 > v34 )
    {
      memmove(v8, L"Security Appliance", v34);
      v8 += v34;
      v0 -= v34;
    }
  }
  if ( ExVerifySuite(StorageServer) )
  {
    v35 = -1LL;
    do
    {
      ++v35;
    }
    while ( aStorageServer[v35] );
    v36 = 2 * v35 + 2;
    if ( v0 > v36 )
    {
      memmove(v8, L"Storage Server", v36);
      v8 += v36;
      v0 -= v36;
    }
  }
  if ( ExVerifySuite(ComputeServer) )
  {
    v37 = -1LL;
    do
    {
      ++v37;
    }
    while ( aComputeServer[v37] );
    v38 = 2 * v37 + 2;
    if ( v0 > v38 )
    {
      memmove(v8, L"Compute Server", v38);
      v8 += v38;
      v0 -= v38;
    }
  }
  if ( ExVerifySuite(PhoneNT) )
  {
    do
    {
      ++v3;
    }
    while ( aPhonent[v3] );
    v39 = 2 * v3 + 2;
    if ( v0 > v39 )
    {
      memmove(v8, L"PhoneNT", v39);
      v0 -= v39;
    }
  }
  result = NtSetValueKey(v2, &DestinationString, 0, 7u, v42, 760 - v0);
  if ( result < 0 )
  {
    KeBugCheckEx(0x9Au, 0x11uLL, (unsigned int)result, 2uLL, 0LL);
  }
  return result;
}
