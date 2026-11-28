/*
 * XREFs of IppLbAllocateECs @ 0x140190804
 * Callers:
 *     IppLoopbackUpdateECs @ 0x140190C0C (IppLoopbackUpdateECs.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppLbAllocateECs(__int64 a1, unsigned int a2)
{
  __int64 v2; // r8
  ULONG MaximumProcessorCount; // eax
  ULONG v6; // ecx
  __int64 Pool2; // rax
  const wchar_t *v8; // r9
  __int64 i; // rbx
  __int64 v11; // rax
  _QWORD *v12; // rdi
  __int64 CalloutStack; // rax

  v2 = *(_QWORD *)(a1 + 20192);
  if ( v2 )
    goto LABEL_24;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v6 = 16;
  if ( MaximumProcessorCount >= 0x10 )
    v6 = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Pool2 = ExAllocatePool2(64LL, 8LL * v6, 1701597257LL);
  *(_QWORD *)(a1 + 20192) = Pool2;
  v2 = Pool2;
  if ( Pool2 )
  {
LABEL_24:
    if ( !*(_QWORD *)(v2 + 8LL * (a2 - 1)) )
    {
      for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(a1 + 20192) + 8 * i) )
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 20192) + 8 * i) = ExAllocatePool2(64LL, 48LL, 1701597257LL);
          v11 = *(_QWORD *)(a1 + 20192);
          v12 = *(_QWORD **)(v11 + 8 * i);
          if ( !v12 )
          {
            if ( byte_140236823 >= 0 )
              return 3221225626LL;
            v8 = L"loopback EC (IPNG)";
            goto LABEL_7;
          }
          KeInitializeSpinLock(*(PKSPIN_LOCK *)(v11 + 8 * i));
          v12[1] = 0LL;
          v12[2] = v12 + 1;
          CalloutStack = KeAllocateCalloutStack(0LL);
          v12[4] = CalloutStack;
          if ( !CalloutStack )
          {
            if ( byte_140236823 >= 0 )
              return 3221225626LL;
            v8 = L"loopback callout stack (IPNG)";
            goto LABEL_7;
          }
          v12[5] = a1;
        }
      }
    }
    return 0LL;
  }
  else
  {
    if ( byte_140236823 < 0 )
    {
      v8 = L"loopback EC array (IPNG)";
LABEL_7:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v2, v8);
    }
    return 3221225626LL;
  }
}
