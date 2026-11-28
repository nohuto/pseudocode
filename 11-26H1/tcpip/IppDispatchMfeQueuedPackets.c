/*
 * XREFs of IppDispatchMfeQueuedPackets @ 0x140195D14
 * Callers:
 *     IppCommitSetAllMfeParameters @ 0x1401958BC (IppCommitSetAllMfeParameters.c)
 * Callees:
 *     IppFindInterfaceByIndex @ 0x140020900 (IppFindInterfaceByIndex.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppCompleteAndFreePacketList @ 0x14006B290 (IppCompleteAndFreePacketList.c)
 *     IppFragmentPackets @ 0x14006C0A0 (IppFragmentPackets.c)
 *     IppForwardMulticastPackets @ 0x1400D83D4 (IppForwardMulticastPackets.c)
 */

void __fastcall IppDispatchMfeQueuedPackets(__int64 a1, _QWORD *a2)
{
  __int64 v3; // r14
  _QWORD *InterfaceByIndex; // rbp
  KIRQL v5; // r15
  _QWORD *v6; // rsi
  _QWORD *v7; // rbx
  _QWORD *v8[9]; // [rsp+20h] [rbp-48h] BYREF

  if ( a2 )
  {
    if ( a1 )
    {
      if ( *(_DWORD *)(a1 + 60) != 2 )
      {
        v3 = *(_QWORD *)(a1 + 48);
        InterfaceByIndex = IppFindInterfaceByIndex(v3, *(_DWORD *)(a1 + 40));
        if ( InterfaceByIndex )
        {
          v8[0] = 0LL;
          v8[1] = v8;
          v5 = KfRaiseIrql(2u);
          v6 = a2;
          do
          {
            v7 = (_QWORD *)*v6;
            *v6 = 0LL;
            IppForwardMulticastPackets(InterfaceByIndex, (__int64)v6, (__int64)v8);
            *v6 = v7;
            v6 = v7;
          }
          while ( v7 );
          KeLowerIrql(v5);
          IppFragmentPackets(*(_QWORD *)(v3 + 40), v8[0]);
          IppDereferenceInterface(InterfaceByIndex);
        }
      }
    }
    IppCompleteAndFreePacketList(a2, 0);
  }
}
