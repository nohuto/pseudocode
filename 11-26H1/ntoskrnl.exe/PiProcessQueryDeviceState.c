/*
 * XREFs of PiProcessQueryDeviceState
 * Callers:
 *     PipProcessStartPhase3
 *     PiProcessRequeryDeviceState
 * Callees:
 *     IopDecDisableableDepends
 *     IopIncDisableableDepends
 *     IopResourceRequirementsChanged
 *     IopSynchronousCall
 *     memset_0
 *     PipClearDevNodeUserFlags
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PipSetDevNodeUserFlags
 *     PiUpdateDeviceResourceLists
 *     PiUpdateGuestAssignedState
 *     PnpCheckForActiveDependencies
 *     PnpPoFxActivateDevice
 *     PnpRequestDeviceRemoval
 *     PoFxIdleDevice
 */

__int64 __fastcall PiProcessQueryDeviceState(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 v3; // rbx
  unsigned int updated; // esi
  char *v5; // rcx
  __int16 v7; // di
  int v8; // eax
  __int64 v9; // rdx
  int v10; // r8d
  _WORD v11[40]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v12; // [rsp+A0h] [rbp+8h] BYREF
  PVOID P; // [rsp+A8h] [rbp+10h] BYREF

  v1 = a1[39];
  P = 0LL;
  v3 = *(_QWORD *)(v1 + 40);
  PiPnpRtlBeginOperation((__int64 **)&P);
  PnpPoFxActivateDevice(v3, 256);
  v12 = 0LL;
  memset_0(v11, 0, 0x48uLL);
  v11[0] = 5147;
  if ( (int)IopSynchronousCall(a1, (__int64)v11, STATUS_NOT_SUPPORTED, 0LL, &v12) < 0 )
  {
    updated = 0;
    goto LABEL_3;
  }
  v7 = v12;
  if ( (v12 & 2) != 0 )
  {
    PipSetDevNodeUserFlags(v3, 2u);
  }
  else
  {
    PipClearDevNodeUserFlags(v3, 2);
  }
  if ( (v7 & 0x40) != 0 )
  {
    PipSetDevNodeUserFlags(v3, 0x40u);
  }
  else
  {
    PipClearDevNodeUserFlags(v3, 64);
  }
  v8 = *(_DWORD *)(v3 + 400) & 8;
  if ( (v7 & 0x20) != 0 )
  {
    if ( !v8 )
    {
      PipSetDevNodeUserFlags(v3, 8u);
      IopIncDisableableDepends(v3);
    }
  }
  else if ( v8 )
  {
    IopDecDisableableDepends(v3);
    PipClearDevNodeUserFlags(v3, 8);
  }
  updated = PiUpdateGuestAssignedState(v3, (v7 & 0x100) != 0);
  if ( (v7 & 9) != 0 || (v7 & 0x14) == 4 )
  {
    if ( PnpCheckForActiveDependencies(v3, 3u) )
    {
      v10 = 51;
LABEL_17:
      PnpRequestDeviceRemoval(v3, 0, v10, 0);
      updated = -1073741823;
      goto LABEL_3;
    }
    if ( (v7 & 9) != 0 )
    {
      v10 = (v7 & 1) != 0 ? 29 : 24;
      goto LABEL_17;
    }
  }
  if ( (v7 & 0x10) != 0 )
  {
    LOBYTE(v9) = (v7 & 4) != 0;
    IopResourceRequirementsChanged(a1, v9);
  }
  else
  {
    if ( (v7 & 4) != 0 )
    {
      v10 = 43;
      goto LABEL_17;
    }
    if ( (v7 & 0x80u) != 0 )
    {
      updated = PiUpdateDeviceResourceLists((_QWORD *)v3);
    }
  }
LABEL_3:
  PoFxIdleDevice(*(_QWORD *)(v3 + 32));
  v5 = (char *)P;
  *(_DWORD *)(v3 + 704) &= ~0x100u;
  if ( v5 )
  {
    PiPnpRtlEndOperation(v5);
  }
  return updated;
}
