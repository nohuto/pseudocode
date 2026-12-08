/*
 * XREFs of RaidCoalescingCallback
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     RaCallMiniportAdapterControl
 *     RaidAdapterGetSystemPowerHint
 *     RaidAdapterGetSystemPowerResumeLatency
 *     RaidAdapterSystemPowerHintsEnabled
 *     RaMiniportIsFeatureSupported
 */

char __fastcall RaidCoalescingCallback(int a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned __int128 v6; // rax
  __int64 v7; // rcx
  int SystemPowerHint; // eax
  int v9; // eax
  char SystemPowerResumeLatency; // al
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  char v14; // r9
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // r8
  char v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  _DWORD *v21; // r9
  __int64 v22; // rcx
  _DWORD *v23; // r9
  __int64 v24; // rcx
  _DWORD *v25; // r9
  __int64 v26; // rcx
  _DWORD *v27; // r9
  __int64 v28; // rcx
  _DWORD *v29; // r9
  __int64 v30; // rcx
  _DWORD *v31; // r9
  __int64 v32; // rcx
  _DWORD *v33; // r9
  __int64 v34; // rcx
  _DWORD *v35; // r9
  __int64 v36; // rcx
  _DWORD *v37; // r9

  v3 = a3 + 376;
  if ( (*(_DWORD *)(a3 + 624) & 0x20) == 0 )
  {
    *(_QWORD *)(a3 + 668) = 0LL;
    *(_QWORD *)(a3 + 676) = 0LL;
    *(_QWORD *)(a3 + 684) = 0LL;
    *(_QWORD *)(a3 + 692) = 0LL;
    *(_DWORD *)(a3 + 664) = 19;
    if ( RaMiniportIsFeatureSupported(v3, 2) )
    {
      *v21 = 20;
    }
    if ( RaMiniportIsFeatureSupported(v20, 3) )
    {
      *v23 = 21;
    }
    if ( RaMiniportIsFeatureSupported(v22, 5) )
    {
      *v25 = 22;
    }
    if ( RaMiniportIsFeatureSupported(v24, 6) )
    {
      *v27 = 23;
    }
    if ( RaMiniportIsFeatureSupported(v26, 7) )
    {
      *v29 = 24;
    }
    if ( RaMiniportIsFeatureSupported(v28, 8) )
    {
      *v31 = 25;
    }
    if ( RaMiniportIsFeatureSupported(v30, 9) )
    {
      *v33 = 26;
    }
    if ( RaMiniportIsFeatureSupported(v32, 10) )
    {
      *v35 = 27;
    }
    if ( RaMiniportIsFeatureSupported(v34, 12) )
    {
      *v37 = 28;
    }
    if ( (int)RaCallMiniportAdapterControl(v36, 0LL, (__int64)v37) < 0 )
    {
      LOBYTE(v6) = 0;
      goto LABEL_3;
    }
    *(_DWORD *)(v3 + 248) |= 0x20u;
  }
  LOBYTE(v6) = *(_BYTE *)(v3 + 304);
LABEL_3:
  if ( (_BYTE)v6 )
  {
    LOBYTE(v6) = RaidAdapterSystemPowerHintsEnabled((_QWORD *)a3);
    if ( (_BYTE)v6 )
    {
      SystemPowerHint = RaidAdapterGetSystemPowerHint(v7);
      LOBYTE(v6) = RaidAdapterGetSystemPowerResumeLatency(SystemPowerHint);
      if ( a1 == 1 )
      {
        *(_BYTE *)(a3 + 108) |= 2u;
        v9 = RaidAdapterGetSystemPowerHint(a3);
        SystemPowerResumeLatency = RaidAdapterGetSystemPowerResumeLatency(v9);
        if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x10) != 0 )
        {
          McTemplateK0qqqqq_EtwWriteTransfer(
            v12,
            v11,
            v13,
            *(_DWORD *)(a3 + 56),
            v11,
            v13,
            v14,
            SystemPowerResumeLatency);
        }
        LOBYTE(v6) = SharedUserData.InterruptTime.LowPart;
        *(_QWORD *)(a3 + 5288) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
      else if ( a1 == 2 )
      {
        *(_BYTE *)(a3 + 108) &= ~2u;
        v15 = RaidAdapterGetSystemPowerHint(a3);
        LOBYTE(v6) = RaidAdapterGetSystemPowerResumeLatency(v15);
        if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x10) != 0 )
        {
          LOBYTE(v6) = McTemplateK0qqqqq_EtwWriteTransfer(
                         v16,
                         *((__int64 *)&v6 + 1),
                         v17,
                         *(_DWORD *)(a3 + 56),
                         SBYTE8(v6),
                         v17,
                         v18,
                         v6);
        }
        v19 = *(_QWORD *)(a3 + 5288);
        if ( v19 )
        {
          *(_QWORD *)(a3 + 5288) = 0LL;
          v6 = (unsigned __int64)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v19)
             * (unsigned __int128)0x346DC5D63886594BuLL;
          *(_QWORD *)(a3 + 5296) += *((_QWORD *)&v6 + 1) >> 11;
        }
      }
    }
  }
  return v6;
}
