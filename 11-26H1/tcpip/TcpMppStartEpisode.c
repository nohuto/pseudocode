/*
 * XREFs of TcpMppStartEpisode @ 0x140168994
 * Callers:
 *     TcpTimerMppTimeoutHandler @ 0x140046E20 (TcpTimerMppTimeoutHandler.c)
 *     TcpMppCheckNewEpisode @ 0x1400FDBC0 (TcpMppCheckNewEpisode.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1400D3420 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqxxqqq_EtwWriteTransfer @ 0x1401683AC (McTemplateK0qqxxqqq_EtwWriteTransfer.c)
 *     TcpMppStartEpoch @ 0x140168B3C (TcpMppStartEpoch.c)
 *     WPP_SF_DDIIDDDD @ 0x1401695E8 (WPP_SF_DDIIDDDD.c)
 */

__int64 __fastcall TcpMppStartEpisode(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // rax

  v2 = a2;
  v3 = a1;
  result = (unsigned int)_InterlockedCompareExchange(&dword_140235A4C, 1, 0);
  if ( !(_DWORD)result )
  {
    v5 = MEMORY[0xFFFFF78000000014];
    qword_140235A30 = MEMORY[0xFFFFF78000000014];
    v6 = MEMORY[0xFFFFF78000000014] - qword_140235A38;
    qword_140235A38 = MEMORY[0xFFFFF78000000014];
    if ( v6 > 600000000 )
      _InterlockedAdd64((_QWORD *)&xmmword_140236570 + 1, 1uLL);
    if ( (byte_140236827 & 1) != 0 )
      McTemplateK0qqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_MPP_NPP_EVALUATION,
        MEMORY[0xFFFFF78000000014],
        dword_140235AA8,
        dword_140235AAC,
        dword_140235AA4,
        dword_140235A9C,
        dword_140235A98,
        dword_140235A94);
    if ( (byte_140236823 & 0x10) != 0 )
      McTemplateK0qqxxqqq_EtwWriteTransfer(
        a1,
        a2,
        v5,
        dword_140235A14,
        dword_140235A18,
        qword_140235A30,
        qword_140235A38,
        dword_140235AA4,
        dword_140235A98,
        dword_140235AA0);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_DDIIDDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        a2,
        v5,
        (unsigned int)dword_140235A14,
        dword_140235A18,
        qword_140235A30,
        qword_140235A38,
        dword_140235AA4,
        dword_140235A98,
        dword_140235A94,
        dword_140235AA0);
    }
    return TcpMppStartEpoch(v3, v2, &qword_140235A30);
  }
  return result;
}
