/*
 * XREFs of IpAttachNsiClient @ 0x140187300
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     WPP_SF_s @ 0x140186F50 (WPP_SF_s_ea_140186F50.c)
 */

__int64 __fastcall IpAttachNsiClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  _QWORD *Pool2; // rax

  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 56LL, 1668107342LL);
  if ( Pool2 )
  {
    Pool2[1] = a5;
    Pool2[4] = a2 - 19440;
    *Pool2 = a4;
    *((_DWORD *)Pool2 + 10) = 1667460430;
    Pool2[3] = a1;
    *a6 = Pool2;
    *a7 = *(_QWORD *)(a2 + 80);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 88), (signed __int64)Pool2, 0LL) )
    {
      ExFreePoolWithTag(Pool2, 0);
      return 3221225473LL;
    }
    else
    {
      *(_DWORD *)(a2 + 96) = 2;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x22u,
          (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids,
          *(const char **)(a2 - 19432));
      }
      return 0LL;
    }
  }
  else
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        0LL,
        L"NSI binding context (IPNG)");
    return 3221225626LL;
  }
}
