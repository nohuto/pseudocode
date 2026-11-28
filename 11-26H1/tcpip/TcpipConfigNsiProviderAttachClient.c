/*
 * XREFs of TcpipConfigNsiProviderAttachClient @ 0x1401593F0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpipConfigNsiProviderAttachClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  _QWORD *Pool2; // rax

  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 48LL, 1667457876LL);
  if ( Pool2 )
  {
    Pool2[1] = a5;
    *Pool2 = a4;
    Pool2[2] = a1;
    Pool2[3] = a2;
    *a6 = Pool2;
    *a7 = a2 + 88;
    return 259LL;
  }
  else
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        0LL,
        L"Tcpip Global NSI client context");
    return 3221225626LL;
  }
}
