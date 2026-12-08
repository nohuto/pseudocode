/*
 * XREFs of RaidAdapterSendPowerToMiniport
 * Callers:
 *     RaidAdapterPowerUpDeviceCompletion
 *     RaidAdapterSendPowerToMiniportWorkItemRoutine
 *     RaidAdapterStopOnPowerdown
 * Callees:
 *     _guard_dispatch_icall
 *     RaCallMiniportAdapterControl
 *     RaidIsAdapterControlSupported
 *     RaMiniportIsFeatureSupported
 */

__int64 __fastcall RaidAdapterSendPowerToMiniport(__int64 a1, _IRP *a2)
{
  unsigned int v4; // ebx
  char v5; // al
  _IO_STACK_LOCATION *v6; // rcx
  __int64 (__fastcall *v7)(__int64, __int64, _DWORD *); // rax
  int v8; // eax
  _DWORD *v10; // rax
  int v11; // eax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v13; // rcx
  _DWORD *v14; // r9
  __int64 v15; // rcx
  _DWORD *v16; // r9
  __int64 v17; // rcx
  _DWORD *v18; // r9
  __int64 v19; // rcx
  _DWORD *v20; // r9
  __int64 v21; // rcx
  _DWORD *v22; // r9
  __int64 v23; // rcx
  _DWORD *v24; // r9
  __int64 v25; // rcx
  _DWORD *v26; // r9
  __int64 v27; // rcx
  _DWORD *v28; // r9
  __int64 v29; // rcx
  _DWORD *v30; // r9
  _DWORD v31[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v32; // [rsp+28h] [rbp-20h]
  unsigned int EaLength; // [rsp+30h] [rbp-18h]
  unsigned int LowPart; // [rsp+34h] [rbp-14h]

  v4 = -1073741637;
  if ( !KsrPowerDownOptimizationEnabled )
  {
    goto LABEL_2;
  }
  v10 = *(_DWORD **)(*(_QWORD *)(a1 + 8) + 64LL);
  if ( *v10 != 1431193940 )
  {
    if ( *v10 != 1094997074 )
    {
      goto LABEL_2;
    }
    if ( StorKsrPowerDown )
    {
      goto LABEL_13;
    }
    v11 = v10[1551];
    goto LABEL_12;
  }
  if ( !StorKsrPowerDown )
  {
    v11 = v10[905];
LABEL_12:
    if ( (v11 & 1) == 0 )
    {
      goto LABEL_2;
    }
  }
LABEL_13:
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.Create.EaLength == 5
    && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 4
    && RaidIsAdapterControlSupported(a1 + 376, 26) )
  {
    return (unsigned int)RaCallMiniportAdapterControl(a1 + 376, 26LL, 0LL);
  }
LABEL_2:
  if ( (*(_DWORD *)(a1 + 624) & 0x20) == 0 )
  {
    *(_QWORD *)(a1 + 668) = 0LL;
    *(_QWORD *)(a1 + 676) = 0LL;
    *(_QWORD *)(a1 + 684) = 0LL;
    *(_QWORD *)(a1 + 692) = 0LL;
    *(_DWORD *)(a1 + 664) = 19;
    if ( RaMiniportIsFeatureSupported(a1 + 376, 2) )
    {
      *v14 = 20;
    }
    if ( RaMiniportIsFeatureSupported(v13, 3) )
    {
      *v16 = 21;
    }
    if ( RaMiniportIsFeatureSupported(v15, 5) )
    {
      *v18 = 22;
    }
    if ( RaMiniportIsFeatureSupported(v17, 6) )
    {
      *v20 = 23;
    }
    if ( RaMiniportIsFeatureSupported(v19, 7) )
    {
      *v22 = 24;
    }
    if ( RaMiniportIsFeatureSupported(v21, 8) )
    {
      *v24 = 25;
    }
    if ( RaMiniportIsFeatureSupported(v23, 9) )
    {
      *v26 = 26;
    }
    if ( RaMiniportIsFeatureSupported(v25, 10) )
    {
      *v28 = 27;
    }
    if ( RaMiniportIsFeatureSupported(v27, 12) )
    {
      *v30 = 28;
    }
    if ( (int)RaCallMiniportAdapterControl(v29, 0LL, (__int64)v30) < 0 )
    {
      v5 = 0;
      goto LABEL_4;
    }
    *(_DWORD *)(a1 + 624) |= 0x20u;
  }
  v5 = *(_BYTE *)(a1 + 674);
LABEL_4:
  if ( v5 )
  {
    v6 = a2->Tail.Overlay.CurrentStackLocation;
    v32 = 0LL;
    v31[0] = 1;
    v31[1] = 24;
    EaLength = v6->Parameters.Create.EaLength;
    LowPart = v6->Parameters.Read.ByteOffset.LowPart;
    v7 = *(__int64 (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)(a1 + 608) + 120LL);
    if ( v7 )
    {
      v8 = v7(*(_QWORD *)(a1 + 616) + 16LL, 6LL, v31);
      if ( v8 )
      {
        v4 = -1073741823;
        if ( v8 == 2 )
        {
          return (unsigned int)-2147483631;
        }
      }
      else
      {
        return 0;
      }
    }
  }
  return v4;
}
