/*
 * XREFs of TlRdmaProviderCloseNDKAdapter @ 0x1401B49B0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0p_EtwWriteTransfer @ 0x1400E0A40 (McTemplateK0p_EtwWriteTransfer.c)
 *     FlpInterfaceAcquireWriteLock @ 0x140105BB0 (FlpInterfaceAcquireWriteLock.c)
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 */

void __fastcall TlRdmaProviderCloseNDKAdapter(__int64 a1, __int64 a2)
{
  struct _EX_RUNDOWN_REF *v2; // rsi
  _QWORD *v4; // rbx
  __int64 v5; // rdx
  _QWORD *v6; // rax
  struct _LOCK_STATE_EX v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(struct _EX_RUNDOWN_REF **)(a2 + 8);
  v4 = *(_QWORD **)(a2 + 24);
  *(_WORD *)&v7.OldIrql = 0;
  v7.Flags = 0;
  if ( (byte_140236827 & 0x20) != 0 )
    McTemplateK0p_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CLOSE_ADAPTER_ENTER,
      &MICROSOFT_TCPIP_PROVIDER,
      a2);
  NdisCloseNDKAdapter(v2[150].Count, a2);
  if ( (byte_140236827 & 0x20) != 0 )
    McTemplateK0p_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CLOSE_ADAPTER_EXIT,
      &MICROSOFT_TCPIP_PROVIDER,
      a2);
  FlpInterfaceAcquireWriteLock((__int64)v2, &v7);
  v5 = *v4;
  if ( *(_QWORD **)(*v4 + 8LL) != v4 || (v6 = (_QWORD *)v4[1], (_QWORD *)*v6 != v4) )
    __fastfail(3u);
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  ExFreePoolWithTag(v4, 0x676E6C46u);
  FlpInterfaceReleaseReadLock((__int64)v2, &v7);
  ExReleaseRundownProtectionEx(v2 + 7, 1u);
}
