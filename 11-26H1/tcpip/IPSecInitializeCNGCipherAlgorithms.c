/*
 * XREFs of IPSecInitializeCNGCipherAlgorithms @ 0x140270A48
 * Callers:
 *     IPSecInitializeCryptoService @ 0x140270B74 (IPSecInitializeCryptoService.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 */

__int64 IPSecInitializeCNGCipherAlgorithms()
{
  __int64 v0; // rbx
  unsigned int i; // esi
  __int64 v2; // rdi
  const WCHAR *v3; // rdx
  NTSTATUS Property; // eax
  __int64 v5; // rcx
  void *v6; // rcx
  const char *v7; // rdx
  __int64 v8; // rax
  ULONG pcbResult; // [rsp+60h] [rbp+8h] BYREF

  v0 = 0LL;
  pcbResult = 0;
  for ( i = 1; i < 9; ++i )
  {
    v2 = 48LL * i;
    v3 = *(const WCHAR **)((char *)&unk_14022C640 + v2);
    if ( v3 && !*(_QWORD *)((char *)&unk_14022C640 + v2 + 32) )
    {
      Property = BCryptOpenAlgorithmProvider((BCRYPT_ALG_HANDLE *)((char *)&unk_14022C640 + v2 + 32), v3, 0LL, 1u);
      if ( Property )
      {
        v7 = "BCryptOpenAlgorithmProvider";
LABEL_12:
        v8 = WfpReportSysErrorAsNtStatus(v5, (int)v7, Property);
        v0 = v8;
        if ( v8 )
          WfpReportErrorIPSec(v8, (int)"IPSecInitializeCNGCipherAlgorithms", 1128);
        return v0;
      }
      Property = BCryptSetProperty(
                   *(BCRYPT_HANDLE *)((char *)&unk_14022C640 + v2 + 32),
                   L"ChainingMode",
                   *(PUCHAR *)((char *)&unk_14022C640 + v2 + 8),
                   *(_DWORD *)((char *)&unk_14022C640 + v2 + 16),
                   0);
      if ( Property )
      {
        v7 = "BCryptSetProperty";
        goto LABEL_12;
      }
      v6 = *(void **)((char *)&unk_14022C640 + v2 + 32);
      pcbResult = 4;
      Property = BCryptGetProperty(v6, L"ObjectLength", (PUCHAR)&unk_14022C640 + v2 + 40, 4u, &pcbResult, 0);
      if ( Property )
      {
        v7 = "BCryptGetProperty";
        goto LABEL_12;
      }
    }
  }
  return v0;
}
