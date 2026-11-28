/*
 * XREFs of NtfsGlobalCorruptionHandling @ 0x1400D5294
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppww_EtwWriteTransfer @ 0x14003FABC (McTemplateU0ppww_EtwWriteTransfer.c)
 *     NtfsQueryGlobalCorruptionState @ 0x1400D7FDC (NtfsQueryGlobalCorruptionState.c)
 *     NtfsPrivilegeCheck @ 0x1401D4A90 (NtfsPrivilegeCheck.c)
 */

__int64 __fastcall NtfsGlobalCorruptionHandling(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int GlobalCorruptionState; // ebx
  unsigned int v6; // r8d
  unsigned int v7; // ecx
  _DWORD *v8; // rax
  unsigned int v9; // edx

  LOBYTE(a3) = *(_BYTE *)(a2 + 64);
  if ( (unsigned __int8)NtfsPrivilegeCheck(28LL, 0LL, a3) )
  {
    v7 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL);
    if ( v7 >= 0x20 )
    {
      v8 = *(_DWORD **)(a2 + 24);
      v9 = v8[1];
      if ( v9 < 0x20 || v9 > v7 )
      {
        GlobalCorruptionState = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x127B7Fu);
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
        if ( NtfsStatusDebugFlags )
        {
          v6 = 1211264;
          goto LABEL_37;
        }
      }
      else
      {
        if ( *v8 == 129 )
        {
          GlobalCorruptionState = NtfsQueryGlobalCorruptionState(a1, a2);
        }
        else
        {
          GlobalCorruptionState = -1073741808;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x127B8Cu);
        }
        if ( NtfsStatusDebugFlags
          && GlobalCorruptionState
          && GlobalCorruptionState != 294
          && GlobalCorruptionState - 298 > 1
          && GlobalCorruptionState < 0xFFFFFFED
          && GlobalCorruptionState != -1073741802
          && GlobalCorruptionState + 2147483643 > 1
          && GlobalCorruptionState != -1073741807
          && GlobalCorruptionState != 259
          && GlobalCorruptionState != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, GlobalCorruptionState, 0x127B90u);
        }
        NtfsExtendedCompleteRequestInternal(
          a1,
          a2,
          GlobalCorruptionState,
          a2 != 0,
          (GlobalCorruptionState & 0x80000000) == 0);
      }
    }
    else
    {
      GlobalCorruptionState = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x127B6Fu);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        v6 = 1211248;
        goto LABEL_37;
      }
    }
  }
  else
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      McTemplateU0ppww_EtwWriteTransfer(
        *(_QWORD *)(*(_QWORD *)(a1 + 104) + 248LL) + 32LL,
        &fsctrl_c31576,
        KeGetCurrentThread());
    }
    GlobalCorruptionState = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x127B62u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 1211235;
LABEL_37:
      NtfsStatusTraceAndDebugInternal(0LL, GlobalCorruptionState, v6);
    }
  }
  return GlobalCorruptionState;
}
