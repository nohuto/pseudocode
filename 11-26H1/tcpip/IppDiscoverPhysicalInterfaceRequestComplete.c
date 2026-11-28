/*
 * XREFs of IppDiscoverPhysicalInterfaceRequestComplete @ 0x140121724
 * Callers:
 *     IppNotifyNeighborChangeAtPassive @ 0x1400B32E0 (IppNotifyNeighborChangeAtPassive.c)
 * Callees:
 *     IpNlpDereferenceNextHop @ 0x1400398D0 (IpNlpDereferenceNextHop.c)
 *     _IppDereferencePath @ 0x140056410 (_IppDereferencePath.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x140091A54 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppDereferencePhysicalInterfaceRequest @ 0x14011B8C4 (IppDereferencePhysicalInterfaceRequest.c)
 *     IppRemoveAllDiscoveryContexts @ 0x140121808 (IppRemoveAllDiscoveryContexts.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x140196D00 (IppPhysicalInterfaceRequestNotification.c)
 */

PVOID *__fastcall IppDiscoverPhysicalInterfaceRequestComplete(int a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // r13
  char v5; // r15
  KIRQL v6; // bl
  __int64 v7; // rdx
  __int64 *v8; // rbx
  PVOID *result; // rax
  __int64 v10; // rax
  __int64 v11; // rdi
  _QWORD *v12; // rdx
  int v13; // eax
  KIRQL v14; // al
  PVOID P[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v16; // [rsp+78h] [rbp+38h] BYREF
  PVOID Context; // [rsp+80h] [rbp+40h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v16 = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
  if ( a1 == 5 || (v5 = 0, a1 == 6) )
    v5 = 1;
  P[1] = P;
  P[0] = P;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 22824));
  IppRemoveAllDiscoveryContexts(v4 + 22712, v7, a2, P);
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 22824), v6);
  while ( 1 )
  {
    v8 = (__int64 *)P[0];
    result = P;
    if ( P[0] == P )
      break;
    if ( *((PVOID **)P[0] + 1) != P || (v10 = *(_QWORD *)P[0], *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0]) )
      __fastfail(3u);
    P[0] = *(PVOID *)P[0];
    *(_QWORD *)(v10 + 8) = P;
    v11 = v8[4];
    if ( v5 )
    {
      v12 = (_QWORD *)v8[3];
      Context = 0LL;
      v13 = IppInspectQueryRealNextHopInterfaceInternal((char *)a2, v12, &Context, &v16, 0);
      *(_DWORD *)(v11 + 360) = v13;
      if ( v13 == -1073741802 )
      {
        *(_DWORD *)(v11 + 360) = -1073741252;
      }
      else if ( !v13 )
      {
        *(_QWORD *)(v11 + 368) = v16;
      }
      if ( Context )
        IppDereferenceInterface(Context);
    }
    else
    {
      *(_DWORD *)(v11 + 360) = -1073741252;
    }
    IppPhysicalInterfaceRequestNotification(v11, v4);
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v11);
    *(_DWORD *)(v11 + 64) |= 6u;
    KeReleaseSpinLock((PKSPIN_LOCK)v11, v14);
    IppDereferencePhysicalInterfaceRequest((volatile signed __int32 *)v11);
    IpNlpDereferenceNextHop((volatile signed __int64 *)a2);
    IppDereferencePath(v8[3]);
    ExFreePoolWithTag(v8, 0x676E7049u);
  }
  return result;
}
