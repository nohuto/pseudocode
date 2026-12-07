/*
 * XREFs of PiProcessSetDeviceProblem
 * Callers:
 *     PnpDeviceActionWorker
 * Callees:
 *     ExFreePoolWithTag
 *     PipIsProblemReadonly
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PipSetDevNodeFlags
 *     PipSetDevNodeProblem
 *     PipSetDevNodeUserFlags
 *     PnpLogDeviceRequiresReboot
 */

__int64 __fastcall PiProcessSetDeviceProblem(__int64 a1)
{
  __int64 v1; // rax
  _DWORD *v3; // rbp
  __int64 v4; // rsi
  int v5; // edx
  unsigned int v6; // edi
  unsigned int v7; // ebx
  int v8; // ecx
  unsigned int v9; // ebx
  int v11; // ecx
  unsigned int v12; // edx
  PVOID P; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v3 = *(_DWORD **)(a1 + 40);
  P = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)(v1 + 312) + 40LL);
  if ( (unsigned int)(*(_DWORD *)(v4 + 300) - 789) <= 1 )
  {
    v9 = -1073741738;
  }
  else
  {
    PiPnpRtlBeginOperation((__int64 **)&P);
    v5 = v3[5];
    v6 = (v5 & 0x40000) != 0;
    if ( (v5 & 0x100) != 0 )
    {
      v6 = ((v3[5] & 0x40000) != 0) + 4;
    }
    v7 = (v5 & 0x8000) != 0 ? 0x4000 : 0;
    if ( (v5 & 0x400) != 0 )
    {
      v7 = (v5 & 0x8000) != 0 ? 24576 : 0x2000;
    }
    if ( v3[6] == 14 )
    {
      v11 = *(_DWORD *)(v4 + 300);
      if ( ((v11 - 771) & 0xFFFFFFEE) != 0 || v11 == 787 )
      {
        v7 &= ~0x2000u;
        PnpLogDeviceRequiresReboot(v4);
      }
      v6 |= 4u;
    }
    if ( v7 )
    {
      v8 = *(_DWORD *)(v4 + 300);
      if ( ((v8 - 771) & 0xFFFFFFEE) != 0
        || v8 == 787
        || (v7 & 0x4000) == 0 && ((v12 = v3[6], v12 >= 0x3A) || PipIsProblemReadonly(v4, v12)) )
      {
        v9 = -1073741584;
      }
      else
      {
        PipSetDevNodeProblem(v4, v3[6], v3[8]);
        PipSetDevNodeFlags(v4, v7);
        PipSetDevNodeUserFlags(v4, v6);
        v9 = 0;
      }
    }
    else
    {
      v9 = 0;
      PipSetDevNodeFlags(v4, 0);
      PipSetDevNodeUserFlags(v4, v6);
    }
  }
  if ( (v3[7] & 1) != 0 )
  {
    ExFreePoolWithTag(v3, 'UpnP');
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  if ( P )
  {
    PiPnpRtlEndOperation((char *)P);
  }
  return v9;
}
