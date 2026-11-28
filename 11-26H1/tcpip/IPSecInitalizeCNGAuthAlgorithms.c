/*
 * XREFs of IPSecInitalizeCNGAuthAlgorithms @ 0x1402708E4
 * Callers:
 *     IPSecInitializeCryptoService @ 0x140270B74 (IPSecInitializeCryptoService.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpCreateLookasideListSimple @ 0x1401862BC (WfpCreateLookasideListSimple.c)
 *     wcscmp_0 @ 0x1401C59A6 (wcscmp_0.c)
 */

__int64 IPSecInitalizeCNGAuthAlgorithms()
{
  __int64 v0; // rdi
  __int64 i; // rsi
  __int64 v2; // rbx
  const WCHAR *v3; // rbp
  int v4; // eax
  NTSTATUS Property; // eax
  __int64 v6; // rcx
  const char *v7; // rdx
  __int64 v8; // rax
  ULONG pcbResult; // [rsp+50h] [rbp+8h] BYREF

  v0 = 0LL;
  pcbResult = 0;
  for ( i = 0LL; (unsigned int)i < 6; i = (unsigned int)(i + 1) )
  {
    v2 = 24 * i;
    v3 = (const WCHAR *)(&off_14022C800)[24 * i];
    if ( v3 && !(&off_14022C800)[v2 + 1] )
    {
      v4 = wcscmp_0((&off_14022C800)[24 * i], L"AES-GMAC");
      Property = BCryptOpenAlgorithmProvider((BCRYPT_ALG_HANDLE *)&(&off_14022C800)[v2 + 1], v3, 0LL, v4 != 0 ? 9 : 1);
      if ( Property )
      {
        v7 = "BCryptOpenAlgorithmProvider";
LABEL_12:
        v8 = WfpReportSysErrorAsNtStatus(v6, (int)v7, Property);
        v0 = v8;
        if ( v8 )
          WfpReportErrorIPSec(v8, (int)"IPSecInitalizeCNGAuthAlgorithms", 1220);
        return v0;
      }
      Property = BCryptGetProperty(
                   (&off_14022C800)[v2 + 1],
                   L"HashDigestLength",
                   (PUCHAR)&off_14022C800 + v2 * 8 + 24,
                   4u,
                   &pcbResult,
                   0);
      if ( Property
        || (Property = BCryptGetProperty(
                         (&off_14022C800)[v2 + 1],
                         L"ObjectLength",
                         (PUCHAR)&off_14022C800 + v2 * 8 + 28,
                         4u,
                         &pcbResult,
                         0)) != 0 )
      {
        v7 = "BCryptGetProperty";
        goto LABEL_12;
      }
      WfpCreateLookasideListSimple(
        (struct _NPAGED_LOOKASIDE_LIST *)&(&off_14022C800)[v2 + 4],
        *((unsigned int *)&off_14022C800 + 2 * v2 + 7),
        0x4F614849u);
    }
  }
  return v0;
}
