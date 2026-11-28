/*
 * XREFs of TcpUpdateFastopenKey @ 0x140121054
 * Callers:
 *     TcpGlobalTimeoutHandler @ 0x140120E90 (TcpGlobalTimeoutHandler.c)
 *     TcpReloadRegistryConfig @ 0x14013CFA0 (TcpReloadRegistryConfig.c)
 *     TcpInitializeFastopenKeyGeneration @ 0x140164BBC (TcpInitializeFastopenKeyGeneration.c)
 * Callees:
 *     McTemplateK0qq_EtwWriteTransfer @ 0x14013879C (McTemplateK0qq_EtwWriteTransfer.c)
 *     McTemplateK0_EtwWriteTransfer @ 0x140138C14 (McTemplateK0_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpUpdateFastopenKey(PUCHAR pbSecret, ULONG cbSecret, __int64 a3, __int64 a4)
{
  int i; // ecx
  NTSTATUS SymmetricKey; // eax
  unsigned int v8; // ebx
  NTSTATUS v10; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF
  UCHAR pbBuffer[16]; // [rsp+58h] [rbp-20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (byte_140236823 & 0x10) != 0 )
    McTemplateK0_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_FASTOPEN_KEY_UPDATE,
      &MICROSOFT_TCPIP_PROVIDER,
      a4);
  if ( !phAlgorithm || !hObject )
    return (unsigned int)-1073741823;
  KeAcquireInStackQueuedSpinLock(&qword_140230680, &LockHandle);
  for ( i = 0; i <= dword_140230688; ++i )
  {
    while ( *((_DWORD *)&qword_140230680 + 16 * (__int64)i + 16) )
      ;
  }
  if ( hKey )
  {
    BCryptDestroyKey(hKey);
    hKey = 0LL;
  }
  if ( !pbSecret )
  {
    v10 = BCryptGenRandom(phAlgorithm, pbBuffer, 0x10u, 0);
    v8 = v10;
    if ( v10 < 0 )
    {
      if ( (byte_140236822 & 1) != 0 )
        McTemplateK0qq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_FASTOPEN_KEY_UPDATE_FAILURE,
          &MICROSOFT_TCPIP_PROVIDER,
          1LL,
          v10);
      goto LABEL_12;
    }
    cbSecret = 16;
    pbSecret = pbBuffer;
  }
  SymmetricKey = BCryptGenerateSymmetricKey(hObject, &hKey, 0LL, 0, pbSecret, cbSecret, 0);
  v8 = SymmetricKey;
  if ( SymmetricKey < 0 )
  {
    if ( (byte_140236822 & 1) != 0 )
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_FASTOPEN_KEY_UPDATE_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        2LL,
        SymmetricKey);
    hKey = 0LL;
  }
LABEL_12:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v8;
}
