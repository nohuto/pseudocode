/*
 * XREFs of Ipv4AttachPnpEventClient @ 0x1401A29B0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall Ipv4AttachPnpEventClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _OWORD *a7)
{
  _QWORD *Pool2; // rax
  __int64 v10; // r8

  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 40LL, 1667855182LL);
  if ( Pool2 )
  {
    Pool2[1] = a5;
    Pool2[4] = &Ipv4Global;
    *Pool2 = a4;
    Pool2[3] = a1;
    *a6 = Pool2;
    *a7 = Ipv4NlPnpEventProviderDispatch;
    if ( _InterlockedCompareExchange64(&qword_1402230E0, (signed __int64)Pool2, 0LL) )
    {
      ExFreePoolWithTag(Pool2, 0);
      return 3221225473LL;
    }
    else
    {
      dword_1402230E8 = 2;
      return 0LL;
    }
  }
  else
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v10,
        L"IPv4 PNP event client context (IPNG)");
    return 3221225626LL;
  }
}
