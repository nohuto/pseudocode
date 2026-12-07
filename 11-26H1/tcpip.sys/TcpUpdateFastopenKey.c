/*
 * XREFs of TcpUpdateFastopenKey
 * Callers:
 *     TcpGlobalTimeoutHandler
 *     TcpInitializeFastopenKeyGeneration
 *     TcpReloadRegistryConfig
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0qq_EtwWriteTransfer
 */

__int64 __fastcall TcpUpdateFastopenKey(PUCHAR pbSecret, ULONG cbSecret)
{
  int i; // ecx
  NTSTATUS SymmetricKey; // eax
  unsigned __int32 v6; // ebx
  NTSTATUS v8; // eax
  PUCHAR pbSecreta; // [rsp+20h] [rbp-58h]
  PUCHAR pbSecretb; // [rsp+20h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF
  UCHAR pbBuffer[16]; // [rsp+58h] [rbp-20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (unk_140236823 & 0x10) != 0 )
  {
    McTemplateK0_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_FASTOPEN_KEY_UPDATE, &MICROSOFT_TCPIP_PROVIDER);
  }
  if ( !phAlgorithm || !hObject )
  {
    return (unsigned __int32)-1073741823;
  }
  KeAcquireInStackQueuedSpinLock(&qword_140230680, &LockHandle);
  for ( i = 0; i <= dword_140230688; ++i )
  {
    while ( *((_DWORD *)&qword_140230680 + 16 * (__int64)i + 16) )
    {
      ;
    }
  }
  if ( hKey )
  {
    BCryptDestroyKey(hKey);
    hKey = 0LL;
  }
  if ( !pbSecret )
  {
    v8 = BCryptGenRandom(phAlgorithm, pbBuffer, 0x10u, 0);
    v6 = v8;
    if ( v8 < 0 )
    {
      if ( (unk_140236822 & 1) != 0 )
      {
        LODWORD(pbSecreta) = v8;
        McTemplateK0qq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_FASTOPEN_KEY_UPDATE_FAILURE,
          &MICROSOFT_TCPIP_PROVIDER,
          1,
          (__int64)pbSecreta);
      }
      goto LABEL_12;
    }
    cbSecret = 16;
    pbSecret = pbBuffer;
  }
  SymmetricKey = BCryptGenerateSymmetricKey(hObject, &hKey, 0LL, 0, pbSecret, cbSecret, 0);
  v6 = SymmetricKey;
  if ( SymmetricKey < 0 )
  {
    if ( (unk_140236822 & 1) != 0 )
    {
      LODWORD(pbSecretb) = SymmetricKey;
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_FASTOPEN_KEY_UPDATE_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        2,
        (__int64)pbSecretb);
    }
    hKey = 0LL;
  }
LABEL_12:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v6;
}
