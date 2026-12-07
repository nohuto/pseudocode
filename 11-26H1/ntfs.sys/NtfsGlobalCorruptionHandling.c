/*
 * XREFs of NtfsGlobalCorruptionHandling
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppww_EtwWriteTransfer
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsPrivilegeCheck
 *     NtfsQueryGlobalCorruptionState
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsGlobalCorruptionHandling(__int64 a1, __int64 a2)
{
  unsigned int GlobalCorruptionState; // ebx
  unsigned int v5; // r8d
  unsigned int v6; // ecx
  _DWORD *v7; // rax
  unsigned int v8; // edx

  if ( NtfsPrivilegeCheck(28, 0LL, *(_BYTE *)(a2 + 64)) )
  {
    v6 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL);
    if ( v6 >= 0x20 )
    {
      v7 = *(_DWORD **)(a2 + 24);
      v8 = v7[1];
      if ( v8 < 0x20 || v8 > v6 )
      {
        GlobalCorruptionState = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x127B7Fu);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
        if ( NtfsStatusDebugFlags )
        {
          v5 = 1211264;
          goto LABEL_37;
        }
      }
      else
      {
        if ( *v7 == 129 )
        {
          GlobalCorruptionState = NtfsQueryGlobalCorruptionState(a1, (_QWORD *)a2);
        }
        else
        {
          GlobalCorruptionState = -1073741808;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x127B8Cu);
          }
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
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x127B6Fu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        v5 = 1211248;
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
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x127B62u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v5 = 1211235;
LABEL_37:
      NtfsStatusTraceAndDebugInternal(0LL, GlobalCorruptionState, v5);
    }
  }
  return GlobalCorruptionState;
}
