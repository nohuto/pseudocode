/*
 * XREFs of IppFreePacket @ 0x14006CBB0
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x14005DD00 (IppDispatchReceivePacketHelper.c)
 *     IppCreateClonePacketForRaw @ 0x140069070 (IppCreateClonePacketForRaw.c)
 *     IppCompleteAndFreePacketList @ 0x14006B290 (IppCompleteAndFreePacketList.c)
 *     IppDispatchSendPacketHelper @ 0x14006B7A0 (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x14006C0A0 (IppFragmentPackets.c)
 *     IppFreePacketList @ 0x14006D880 (IppFreePacketList.c)
 *     IppLbIndicatePackets @ 0x14006DF60 (IppLbIndicatePackets.c)
 *     IppReceiveHeaderBatch @ 0x14006E660 (IppReceiveHeaderBatch.c)
 *     IppStrongCopyPacket @ 0x1400D93F0 (IppStrongCopyPacket.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x140014D28 (PplpLazyInitializeLookasideList.c)
 *     PplFreeToLookasideListProcessor @ 0x140014DC0 (PplFreeToLookasideListProcessor.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x140038D50 (IppDereferenceSubInterface.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppCleanupPathForReuse @ 0x14006CF4C (IppCleanupPathForReuse.c)
 *     IppDereferenceAndPruneNeighbor @ 0x140094FFC (IppDereferenceAndPruneNeighbor.c)
 *     Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline @ 0x14014F224 (Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline.c)
 */

void __fastcall IppFreePacket(PVOID Entry)
{
  unsigned __int16 *v2; // rdi
  __int64 v3; // rdx
  signed __int64 v4; // rax
  bool v5; // cc
  signed __int64 v6; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v8; // rcx
  char v9; // al
  volatile signed __int64 *v10; // rcx
  char v11; // al
  __int64 v12; // rax
  unsigned __int64 v13; // rdx
  struct _LOOKASIDE_LIST_EX *v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rcx
  signed __int64 v17; // rbp
  signed __int64 v18; // rbp

  if ( (*((_BYTE *)Entry + 184) & 0x20) != 0 )
  {
    v2 = (unsigned __int16 *)*((_QWORD *)Entry + 26);
    v3 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    *((_DWORD *)v2 + 26) = (v3 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v3) >> 1)) >> 8;
    v4 = _InterlockedExchangeAdd64((volatile signed __int64 *)v2 + 11, 0xFFFFFFFFFFFFFFFFuLL);
    v5 = v4 <= 1;
    v6 = v4 - 1;
    if ( v5 )
    {
      if ( v6 )
        __fastfail(0xEu);
      v15 = *(_QWORD *)(**(_QWORD **)(*(_QWORD *)v2 + 8LL) + 40LL);
      IppCleanupPathForReuse(v2);
      if ( (Feature_Servicing_TCPIPPPLOptimization__private_featureState & 0x10) != 0 )
        IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_featureState & 1;
      else
        IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline(v16);
      v8 = *(_QWORD *)(v15 + 20160);
      if ( IsEnabledDeviceUsageNoInline )
        PplFreeToLookasideListProcessor(v8, v2, v2[104]);
      else
        PplFreeToLookasideList(v8, v2);
    }
  }
  v9 = *((_BYTE *)Entry + 184);
  if ( v9 < 0 )
  {
    v10 = (volatile signed __int64 *)*((_QWORD *)Entry + 27);
    if ( *(_DWORD *)v10 == 1701736521 )
    {
      if ( (v9 & 0x10) != 0 )
        IppDereferenceNeighbor(v10);
      else
        IppDereferenceAndPruneNeighbor((PVOID)v10);
    }
    else if ( *(_DWORD *)v10 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v10);
    }
  }
  v11 = *((_BYTE *)Entry + 184);
  if ( (v11 & 0x40) != 0 )
  {
    if ( (v11 & 0x10) != 0 && *((char *)Entry + 186) >= 0 )
      IppDereferenceLocalAddress(*((_QWORD *)Entry + 28));
    else
      IppDereferenceSubInterface(*((PVOID *)Entry + 28));
  }
  v12 = *((_QWORD *)Entry + 41);
  if ( v12 )
  {
    v17 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v5 = v17 <= 1;
    v18 = v17 - 1;
    if ( v5 )
    {
      if ( v18 )
        __fastfail(0xEu);
      ExFreePoolWithTag(*((PVOID *)Entry + 41), 0x62457049u);
      *((_QWORD *)Entry + 41) = 0LL;
    }
  }
  if ( (*((_BYTE *)Entry + 185) & 1) != 0 )
  {
    v13 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
    v14 = (struct _LOOKASIDE_LIST_EX *)((char *)IppControlPool + (v13 | 0x40));
    if ( !*((_BYTE *)IppControlPool + v13 + 176) )
      PplpLazyInitializeLookasideList((__int64)IppControlPool, (__int64)v14);
    ExFreeToLookasideListEx(v14, Entry);
  }
}
