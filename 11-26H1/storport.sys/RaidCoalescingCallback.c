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
  unsigned int SystemPowerHint; // eax
  unsigned int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  char SystemPowerResumeLatency; // al
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  char v16; // r9
  unsigned int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  char v22; // r9
  __int64 v23; // rdx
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
  __int64 v38; // rcx
  _DWORD *v39; // r9
  __int64 v40; // rcx
  _DWORD *v41; // r9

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
      *v25 = 20;
    }
    if ( RaMiniportIsFeatureSupported(v24, 3) )
    {
      *v27 = 21;
    }
    if ( RaMiniportIsFeatureSupported(v26, 5) )
    {
      *v29 = 22;
    }
    if ( RaMiniportIsFeatureSupported(v28, 6) )
    {
      *v31 = 23;
    }
    if ( RaMiniportIsFeatureSupported(v30, 7) )
    {
      *v33 = 24;
    }
    if ( RaMiniportIsFeatureSupported(v32, 8) )
    {
      *v35 = 25;
    }
    if ( RaMiniportIsFeatureSupported(v34, 9) )
    {
      *v37 = 26;
    }
    if ( RaMiniportIsFeatureSupported(v36, 10) )
    {
      *v39 = 27;
    }
    if ( RaMiniportIsFeatureSupported(v38, 12) )
    {
      *v41 = 28;
    }
    if ( (int)RaCallMiniportAdapterControl(v40, 0LL, (__int64)v41) < 0 )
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
      LODWORD(v6) = RaidAdapterGetSystemPowerResumeLatency(SystemPowerHint, SystemPowerHint);
      if ( a1 == 1 )
      {
        *(_BYTE *)(a3 + 108) |= 2u;
        v9 = RaidAdapterGetSystemPowerHint(a3, *((_QWORD *)&v6 + 1), (unsigned int)v6);
        SystemPowerResumeLatency = RaidAdapterGetSystemPowerResumeLatency(v9, v10, v11, v9);
        if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x10) != 0 )
        {
          McTemplateK0qqqqq_EtwWriteTransfer(
            v14,
            v13,
            v15,
            *(_DWORD *)(a3 + 56),
            v13,
            v15,
            v16,
            SystemPowerResumeLatency);
        }
        LOBYTE(v6) = SharedUserData.InterruptTime.LowPart;
        *(_QWORD *)(a3 + 5288) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
      else if ( a1 == 2 )
      {
        *(_BYTE *)(a3 + 108) &= ~2u;
        v17 = RaidAdapterGetSystemPowerHint(a3, *((_QWORD *)&v6 + 1), (unsigned int)v6);
        LOBYTE(v6) = RaidAdapterGetSystemPowerResumeLatency(v17, v18, v19, v17);
        if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x10) != 0 )
        {
          LOBYTE(v6) = McTemplateK0qqqqq_EtwWriteTransfer(
                         v20,
                         *((__int64 *)&v6 + 1),
                         v21,
                         *(_DWORD *)(a3 + 56),
                         SBYTE8(v6),
                         v21,
                         v22,
                         v6);
        }
        v23 = *(_QWORD *)(a3 + 5288);
        if ( v23 )
        {
          *(_QWORD *)(a3 + 5288) = 0LL;
          v6 = (unsigned __int64)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v23)
             * (unsigned __int128)0x346DC5D63886594BuLL;
          *(_QWORD *)(a3 + 5296) += *((_QWORD *)&v6 + 1) >> 11;
        }
      }
    }
  }
  return v6;
}
