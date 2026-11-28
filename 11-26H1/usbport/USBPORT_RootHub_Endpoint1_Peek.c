/*
 * XREFs of USBPORT_RootHub_Endpoint1_Peek @ 0x18000801C
 * Callers:
 *     USBPORT_Rh_IntrEp_Worker @ 0x180007DA4 (USBPORT_Rh_IntrEp_Worker.c)
 * Callees:
 *     USBPORT_GetRootHubPortStatus @ 0x1800082D8 (USBPORT_GetRootHubPortStatus.c)
 *     USBPORT_GetRootHubPdoExt @ 0x180014F18 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 *     memset @ 0x1800457C0 (memset.c)
 */

__int64 __fastcall USBPORT_RootHub_Endpoint1_Peek(__int64 a1, ULONG_PTR a2, _DWORD *a3, unsigned int *a4)
{
  unsigned int v6; // ebp
  int v8; // ebx
  ULONG_PTR v9; // r15
  KIRQL v10; // dl
  __int64 RootHubPdoExt; // rax
  __int64 v12; // r13
  unsigned int v13; // edi
  __int64 v14; // rdx
  __int64 RootHubPortStatus; // r9
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  signed __int32 v20; // eax
  unsigned int v21; // edx
  __int64 v22; // rcx
  __int64 v23; // rdx
  _DWORD v25[18]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v27; // [rsp+78h] [rbp+10h] BYREF

  v25[0] = 0;
  v6 = 1;
  v8 = 1;
  USBPORT_AssertSig(a2);
  v9 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v9);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 2336));
  if ( (*(_DWORD *)(v9 + 1332) & 2) != 0 || (*(_DWORD *)(v9 + 1328) & 0x10) != 0 || (*(_DWORD *)(v9 + 1676) & 0x40) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 2336), v10);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 2336), v10);
    RootHubPdoExt = USBPORT_GetRootHubPdoExt(a1);
    v12 = RootHubPdoExt;
    if ( RootHubPdoExt )
    {
      v13 = (*(unsigned __int8 *)(*(_QWORD *)(RootHubPdoExt + 1064) + 2LL) >> 3) + 1;
      if ( !a3 || *a4 < v13 )
        return 2;
      memset(a3, 0, *a4);
      if ( (*(_DWORD *)(v9 + 1332) & 2) != 0 )
        goto LABEL_22;
      while ( 1 )
      {
        v14 = v6 - 1;
        if ( (unsigned int)v14 >= *(unsigned __int8 *)(*(_QWORD *)(v12 + 1064) + 2LL) )
          break;
        v27 = 0;
        LOWORD(v14) = v6;
        RootHubPortStatus = (int)USBPORT_GetRootHubPortStatus(v9, v14, &v27);
        v16 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v16 + 40) )
        {
          v17 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32);
          v18 = *(_QWORD *)(v16 + 40);
          v17 *= 32LL;
          *(_DWORD *)(v17 + v18) = 829124709;
          *(_QWORD *)(v17 + v18 + 8) = v27;
          *(_QWORD *)(v17 + v18 + 24) = v6;
          *(_QWORD *)(v17 + v18 + 16) = RootHubPortStatus;
        }
        if ( (_DWORD)RootHubPortStatus )
          return 2;
        if ( (v27 & 0x10000) != 0
          || (v27 & 0x20000) != 0
          || (v27 & 0x40000) != 0
          || (v27 & 0x80000) != 0
          || (v27 & 0x100000) != 0 )
        {
          a3[(unsigned __int64)v6 >> 5] |= 1 << v6;
          v8 = 0;
        }
        ++v6;
      }
      if ( (*(unsigned int (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)(v9 + 1096) + 328LL))(
             *(_QWORD *)(v9 + 1088),
             v25) )
      {
        return 2;
      }
      if ( (v25[0] & 0x10000) != 0 || (v25[0] & 0x20000) != 0 )
      {
        *a3 |= 1u;
        v8 = 0;
      }
      else if ( v8 )
      {
        goto LABEL_22;
      }
      *a4 = v13;
LABEL_22:
      v19 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v19 + 40) )
      {
        v20 = _InterlockedExchangeAdd((volatile signed __int32 *)(v19 + 24), 0xFFFFFFFF);
        v21 = *(_DWORD *)(v19 + 32);
        v22 = *(_QWORD *)(v19 + 40);
        v23 = 32LL * ((v20 - 1) & v21);
        *(_QWORD *)(v23 + v22 + 16) = *a4;
        *(_QWORD *)(v23 + v22 + 24) = v8;
        *(_DWORD *)(v23 + v22) = 845901925;
        *(_QWORD *)(v23 + v22 + 8) = a3;
      }
      return (unsigned int)v8;
    }
  }
  return 1LL;
}
