/*
 * XREFs of USBPORT_ArmHcForWake @ 0x180035C00
 * Callers:
 *     USBPORT_CheckAndArmHcForWake @ 0x1800360B0 (USBPORT_CheckAndArmHcForWake.c)
 *     USBPORTRTPM_ArmingForWakeFromS0 @ 0x180044C90 (USBPORTRTPM_ArmingForWakeFromS0.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180001AF0 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_Core_IncIoRequestCount @ 0x180022470 (USBPORT_Core_IncIoRequestCount.c)
 *     USBPORT_DisarmHcForWake @ 0x1800365E4 (USBPORT_DisarmHcForWake.c)
 */

__int64 __fastcall USBPORT_ArmHcForWake(__int64 a1, char a2)
{
  ULONG_PTR v2; // rsi
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 Pool2; // rax
  __int64 *v9; // rbp
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rax
  PIRP *v18; // rax
  PIRP *v19; // r14
  POWER_STATE v20; // r8d
  NTSTATUS v21; // ebx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  signed __int32 v26; // eax
  unsigned int v27; // r8d
  __int64 v28; // rdx
  __int64 v29; // r8

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32);
    v7 = *(_QWORD *)(v5 + 40);
    v6 *= 32LL;
    *(_DWORD *)(v6 + v7) = 1045911400;
    *(_QWORD *)(v6 + v7 + 8) = 0LL;
    *(_QWORD *)(v6 + v7 + 16) = 0LL;
    *(_QWORD *)(v6 + v7 + 24) = 0LL;
  }
  Pool2 = ExAllocatePool2(64LL, 56LL, 1885500277LL);
  v9 = (__int64 *)Pool2;
  if ( Pool2 )
  {
    USBPORT_Core_IncIoRequestCount(a1, Pool2, v2, 1264018280, 1);
    while ( 1 )
    {
      v10 = _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 1864), 2, 1);
      v11 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v11 + 40) )
      {
        v12 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32);
        v13 = *(_QWORD *)(v11 + 40);
        v12 *= 32LL;
        *(_DWORD *)(v12 + v13) = 2018989928;
        *(_QWORD *)(v12 + v13 + 8) = v10;
        *(_QWORD *)(v12 + v13 + 16) = 0LL;
        *(_QWORD *)(v12 + v13 + 24) = 0LL;
      }
      if ( (_DWORD)v10 == 1 )
        break;
      if ( (((_DWORD)v10 - 2) & 0xFFFFFFFD) == 0 )
      {
        USBPORT_Core_DecIoRequestCount(a1, v9, 1);
        return 0LL;
      }
      USBPORT_DisarmHcForWake(a1);
    }
    KeWaitForSingleObject((PVOID)(v2 + 1840), Suspended, 0, 0, 0LL);
    v15 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v15 + 40) )
    {
      v16 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32);
      v17 = *(_QWORD *)(v15 + 40);
      v16 *= 32LL;
      *(_DWORD *)(v16 + v17) = 1884772200;
      *(_QWORD *)(v16 + v17 + 8) = 0LL;
      *(_QWORD *)(v16 + v17 + 16) = 0LL;
      *(_QWORD *)(v16 + v17 + 24) = 0LL;
    }
    v18 = (PIRP *)ExAllocatePool2(64LL, 40LL, 1885500277LL);
    v19 = v18;
    if ( v18 )
    {
      v20.SystemState = *(_SYSTEM_POWER_STATE *)(v2 + 488);
      v18[1] = (PIRP)v2;
      *(_DWORD *)v18 = 1802978120;
      v18[2] = (PIRP)v9;
      *((_BYTE *)v18 + 32) = a2;
      v21 = PoRequestPowerIrp(*(PDEVICE_OBJECT *)(v2 + 1024), 0, v20, USBPORT_HcWakeIrp_Po_Completion, v18, v18 + 3);
      if ( v21 < 0 )
        ExFreePoolWithTag(v19, 0x70627375u);
      v22 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v22 + 40) )
      {
        v23 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32);
        v24 = *(_QWORD *)(v22 + 40);
        v23 *= 32LL;
        *(_DWORD *)(v23 + v24) = 893668688;
        *(_QWORD *)(v23 + v24 + 8) = 0LL;
        *(_QWORD *)(v23 + v24 + 16) = 0LL;
        *(_QWORD *)(v23 + v24 + 24) = 0LL;
      }
      if ( v21 == 259 )
        return (unsigned int)v21;
    }
    else
    {
      v21 = -1073741670;
    }
    v25 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v25 + 40) )
    {
      v26 = _InterlockedExchangeAdd((volatile signed __int32 *)(v25 + 24), 0xFFFFFFFF);
      v27 = *(_DWORD *)(v25 + 32);
      v28 = *(_QWORD *)(v25 + 40);
      v29 = 32LL * ((v26 - 1) & v27);
      *(_DWORD *)(v29 + v28) = 1883980119;
      *(_QWORD *)(v29 + v28 + 8) = a1;
      *(_QWORD *)(v29 + v28 + 16) = 0LL;
      *(_QWORD *)(v29 + v28 + 24) = v21;
    }
    *(_DWORD *)(v2 + 1864) = 1;
    KeSetEvent((PRKEVENT)(v2 + 1840), 0, 0);
    USBPORT_Core_DecIoRequestCount(a1, v9, 1);
    return (unsigned int)v21;
  }
  return 3221225626LL;
}
