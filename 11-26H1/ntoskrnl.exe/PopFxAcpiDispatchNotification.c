/*
 * XREFs of PopFxAcpiDispatchNotification
 * Callers:
 *     PoFxPlatformRequestHandler
 * Callees:
 *     IoAcquireRemoveLockEx
 *     IoReleaseRemoveLockEx
 *     PopFxAcpiPrepareDevice
 *     PopFxAcpiRegisterDevice
 *     PopFxAcpiUnregisterDevice
 *     PopFxAcpiValidateParameters
 *     PopPluginAcpiNotification
 *     PopPluginAcpiNotificationStrict
 */

__int64 __fastcall PopFxAcpiDispatchNotification(__int64 a1)
{
  char v2; // si
  int v3; // edi
  unsigned int v4; // r15d
  const UNICODE_STRING **v5; // r14
  __int64 v6; // r13
  char v8; // [rsp+80h] [rbp+48h] BYREF
  PVOID *v9; // [rsp+88h] [rbp+50h] BYREF
  __int64 v10; // [rsp+90h] [rbp+58h] BYREF
  ULONG_PTR v11; // [rsp+98h] [rbp+60h] BYREF

  v11 = 0LL;
  v2 = 0;
  v9 = 0LL;
  v10 = 0LL;
  v8 = 0;
  if ( !PopFxAcpiValidateParameters(a1) )
  {
    v3 = -1073741823;
    goto LABEL_16;
  }
  v4 = *(_DWORD *)a1;
  v5 = *(const UNICODE_STRING ***)(a1 + 16);
  switch ( *(_DWORD *)a1 )
  {
    case 1:
      v3 = PopFxAcpiPrepareDevice(*v5, *(_QWORD *)(a1 + 16), &v11, &v8);
      if ( v3 >= 0 )
      {
        *(_QWORD *)(a1 + 40) = v11;
        *(_BYTE *)(a1 + 48) = v8;
      }
      goto LABEL_15;
    case 2:
      PopPluginAcpiNotificationStrict(*(_QWORD *)(a1 + 40), 2uLL, *(_QWORD *)(a1 + 16));
      v3 = 0;
      goto LABEL_15;
    case 3:
      v3 = PopFxAcpiRegisterDevice((const void **)*v5, *(_QWORD *)(a1 + 40), *(_QWORD *)(a1 + 16), &v9, &v10);
      if ( v3 >= 0 )
      {
        *(_QWORD *)(a1 + 48) = v9;
        *(_QWORD *)(a1 + 56) = v10;
      }
      goto LABEL_15;
    case 4:
      v3 = PopFxAcpiUnregisterDevice(*(char **)(a1 + 8), *(_QWORD *)(a1 + 16));
LABEL_15:
      v2 = 1;
      goto LABEL_16;
  }
  v6 = *(_QWORD *)(a1 + 8);
  v3 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v6 + 312), (PVOID)0x72466F50, &File, 1u, 0x20u);
  if ( v3 >= 0 )
  {
    v2 = PopPluginAcpiNotification(*(_QWORD *)(v6 + 80), v4, (__int64)v5);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v6 + 312), (PVOID)0x72466F50, 0x20u);
  }
LABEL_16:
  *(_BYTE *)(a1 + 32) = v2;
  return (unsigned int)v3;
}
