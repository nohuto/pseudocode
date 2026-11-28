/*
 * XREFs of PciProcessNewRootBus @ 0x1400892D4
 * Callers:
 *     PciAddDevice @ 0x1400732C0 (PciAddDevice.c)
 * Callees:
 *     _tlgKeywordOn @ 0x140013168 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14001319C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     PciHibernateInfoReset @ 0x14001E83C (PciHibernateInfoReset.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     ExpressProcessNewRootComplex @ 0x140089200 (ExpressProcessNewRootComplex.c)
 *     PciRootInitializePmeDispatcher @ 0x1400894A8 (PciRootInitializePmeDispatcher.c)
 *     PciQueryRootBusInterface @ 0x1400ABF6C (PciQueryRootBusInterface.c)
 */

__int64 __fastcall PciProcessNewRootBus(__int64 a1)
{
  __int64 Pool2; // rax
  __int64 v3; // rdi
  int RootBusInterface; // ebx
  __int64 v5; // rbx
  int v6; // ecx
  int v7; // ecx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  const char *v11; // rax
  unsigned __int8 *v12; // rdx
  __int64 result; // rax
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+30h] [rbp-48h] BYREF
  const char *v15; // [rsp+50h] [rbp-28h]
  __int64 v16; // [rsp+58h] [rbp-20h]

  Pool2 = ExAllocatePool2(64LL, 2680LL, 1114202960LL);
  v3 = Pool2;
  if ( Pool2 )
  {
    v5 = Pool2 + 2592;
    *(_QWORD *)(Pool2 + 16) = a1;
    *(_QWORD *)(a1 + 168) = Pool2;
    KeInitializeSpinLock((PKSPIN_LOCK)(Pool2 + 2592));
    RtlInitializeBitMap((PRTL_BITMAP)(v5 + 8), (PULONG)(v5 + 24), 0x100u);
    PciHibernateInfoReset(v5);
    RootBusInterface = PciQueryRootBusInterface(v3);
    if ( RootBusInterface >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(v3 + 32) + 64LL))(
        *(_QWORD *)(*(_QWORD *)(v3 + 32) + 8LL),
        v3 + 40);
      v6 = *(_DWORD *)(v3 + 40);
      *(_DWORD *)(a1 + 320) = v6;
      v7 = v6 - 2;
      if ( !v7 )
        goto LABEL_16;
      if ( v7 != 1 )
        goto LABEL_17;
      RootBusInterface = ExpressProcessNewRootComplex(a1);
      if ( RootBusInterface >= 0 )
      {
        if ( (*(_BYTE *)(v3 + 72) & 0x10) != 0
          || (PciSystemWideHackFlags & 0x80u) != 0LL
          || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 0x10) != 0 )
        {
          if ( (unsigned int)dword_1400592B8 <= 5 || !tlgKeywordOn() )
            goto LABEL_16;
          v11 = "Native";
          v16 = 7LL;
          v12 = (unsigned __int8 *)&dword_14004F738;
        }
        else
        {
          if ( (unsigned int)dword_1400592B8 <= 5 || !tlgKeywordOn() )
            goto LABEL_16;
          v11 = "BIOS Controlled";
          v16 = 16LL;
          v12 = (unsigned __int8 *)&unk_14004F76A;
        }
        v15 = v11;
        tlgWriteTransfer_EtwWriteTransfer(v8, v12, v9, v10, 3u, &v14);
LABEL_16:
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x10uLL);
LABEL_17:
        result = PciRootInitializePmeDispatcher(v3);
        RootBusInterface = result;
        if ( (int)result >= 0 )
          return result;
      }
    }
    ExFreePoolWithTag((PVOID)v3, 0x42696350u);
    *(_QWORD *)(a1 + 168) = 0LL;
    return (unsigned int)RootBusInterface;
  }
  return (unsigned int)-1073741670;
}
