/*
 * XREFs of SecureDump_SymmetricEncryptionSetup
 * Callers:
 *     SecureDump_Init
 *     SecureDump_ReInitialize
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     BCryptGenerateSymmetricKey
 *     BCryptGetProperty
 *     BCryptOpenAlgorithmProvider
 *     BCryptSetProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExGetExtensionTable
 *     ExReleaseRundownProtection_0
 *     SecureDump_LogErrorEvent
 */

__int64 SecureDump_SymmetricEncryptionSetup()
{
  const WCHAR *v0; // rdx
  int SymmetricKey; // ebx
  __int64 v2; // r8
  PVOID Pool2; // rdi
  UCHAR *v4; // r8
  ULONG v5; // r9d
  ULONG v6; // r9d
  ULONG v7; // r9d
  ULONG pbSecret; // [rsp+20h] [rbp-28h]
  ULONG v10; // [rsp+28h] [rbp-20h]
  ULONG v11; // [rsp+28h] [rbp-20h]
  ULONG v12; // [rsp+30h] [rbp-18h]
  int pbOutput; // [rsp+50h] [rbp+8h] BYREF
  ULONG pcbResult; // [rsp+58h] [rbp+10h] BYREF

  pcbResult = 0;
  pbOutput = 0;
  dword_140E66598 = 1;
  SymmetricKey = BCryptOpenAlgorithmProvider(&hAlgorithm, L"XTS-AES", L"Microsoft Primitive Provider", 1u);
  if ( SymmetricKey < 0 )
  {
    goto LABEL_12;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'pmdS');
  if ( !Pool2 )
  {
    SymmetricKey = -1073741670;
LABEL_12:
    SecureDump_LogErrorEvent(1, (__int64)v0, v2);
    return (unsigned int)SymmetricKey;
  }
  SymmetricKey = -1073741822;
  if ( !ExGetExtensionTable((_EX_RUNDOWN_REF *)SepBCryptExtensionHost)
    || (SymmetricKey = guard_dispatch_icall_no_overrides(0LL, Pool2, 64LL),
        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(SepBCryptExtensionHost + 88)),
        SymmetricKey < 0) )
  {
    ExFreePoolWithTag(Pool2, 0);
    goto LABEL_12;
  }
  SymmetricKey = BCryptGenerateSymmetricKey(hAlgorithm, &hObject, v4, v5, (PUCHAR)Pool2, v10, v12);
  ExFreePoolWithTag(Pool2, 0);
  if ( SymmetricKey < 0 )
  {
    goto LABEL_12;
  }
  SymmetricKey = BCryptGetProperty(hObject, L"KeyLength", (PUCHAR)&pbOutput, v6, &pcbResult, v11);
  if ( SymmetricKey < 0 )
  {
    goto LABEL_12;
  }
  if ( pbOutput == 512 )
  {
    pbInput = 4096;
    SymmetricKey = BCryptSetProperty(hObject, v0, (PUCHAR)&pbInput, v7, pbSecret);
    if ( SymmetricKey < 0 )
    {
      goto LABEL_12;
    }
  }
  return (unsigned int)SymmetricKey;
}
