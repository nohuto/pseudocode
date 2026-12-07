/*
 * XREFs of TcpInitializeFastopenKeyGeneration
 * Callers:
 *     TcpStartModule
 * Callees:
 *     McTemplateK0qq_EtwWriteTransfer
 *     RtlInitializeScalableMrswLock
 *     TcpUpdateFastopenKey
 */

NTSTATUS TcpInitializeFastopenKeyGeneration()
{
  NTSTATUS result; // eax
  __int64 dwFlags; // [rsp+20h] [rbp-18h]
  int pbInput; // [rsp+40h] [rbp+8h] BYREF

  pbInput = 128;
  RtlInitializeScalableMrswLock((__int64)&qword_140230680);
  result = BCryptOpenAlgorithmProvider(&phAlgorithm, L"RNG", 0LL, 1u);
  if ( result >= 0 )
  {
    result = BCryptOpenAlgorithmProvider(&hObject, L"AES", 0LL, 1u);
    if ( result >= 0 )
    {
      BCryptSetProperty(hObject, L"KeyLength", (PUCHAR)&pbInput, 4u, 0);
      BCryptSetProperty(hObject, L"ChainingMode", (PUCHAR)L"ChainingModeECB", 0x20u, 0);
      return TcpUpdateFastopenKey(0LL, 0);
    }
    else
    {
      if ( (unk_140236822 & 1) != 0 )
      {
        LODWORD(dwFlags) = result;
        result = McTemplateK0qq_EtwWriteTransfer(
                   MICROSOFT_TCPIP_PROVIDER_Context,
                   &TCP_FASTOPEN_KEY_UPDATE_FAILURE,
                   &MICROSOFT_TCPIP_PROVIDER,
                   4,
                   dwFlags);
      }
      hObject = 0LL;
    }
  }
  else
  {
    if ( (unk_140236822 & 1) != 0 )
    {
      LODWORD(dwFlags) = result;
      result = McTemplateK0qq_EtwWriteTransfer(
                 MICROSOFT_TCPIP_PROVIDER_Context,
                 &TCP_FASTOPEN_KEY_UPDATE_FAILURE,
                 &MICROSOFT_TCPIP_PROVIDER,
                 3,
                 dwFlags);
    }
    phAlgorithm = 0LL;
  }
  return result;
}
