/*
 * XREFs of IppLbAllocateWorkItems @ 0x140190988
 * Callers:
 *     IppLoopbackUpdateECs @ 0x140190C0C (IppLoopbackUpdateECs.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppLbAllocateWorkItems(__int64 a1, unsigned int a2)
{
  __int64 v2; // r8
  __int64 Pool2; // rax
  const wchar_t *v6; // r9
  __int64 i; // rbx

  v2 = *(_QWORD *)(a1 + 20200);
  if ( v2 || (Pool2 = ExAllocatePool2(64LL, 128LL, 2003587145LL), *(_QWORD *)(a1 + 20200) = Pool2, (v2 = Pool2) != 0) )
  {
    if ( !*(_QWORD *)(v2 + 8LL * (a2 - 1)) )
    {
      for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
      {
        if ( !*(_QWORD *)(v2 + 8 * i) )
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 20200) + 8 * i) = IoAllocateWorkItem(IppDeviceObject);
          v2 = *(_QWORD *)(a1 + 20200);
          if ( !*(_QWORD *)(v2 + 8 * i) )
          {
            if ( byte_140236823 >= 0 )
              return 3221225626LL;
            v6 = L"loopback workitem (IPNG)";
            goto LABEL_5;
          }
        }
      }
    }
    return 0LL;
  }
  else
  {
    if ( byte_140236823 < 0 )
    {
      v6 = L"loopback workitem array (IPNG)";
LABEL_5:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v2, v6);
    }
    return 3221225626LL;
  }
}
