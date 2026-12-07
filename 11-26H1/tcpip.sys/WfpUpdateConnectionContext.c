/*
 * XREFs of WfpUpdateConnectionContext
 * Callers:
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     GetPerConnectionAleState
 *     memset
 *     WfpAleAcquirePeerInformation
 *     WfpAleInitializeEpochContext
 *     WfpAleLookupPeerInformation
 */

__int64 __fastcall WfpUpdateConnectionContext(
        __int16 a1,
        int a2,
        __int64 a3,
        __int16 a4,
        void *a5,
        __int16 a6,
        __int64 a7,
        __int64 a8,
        PKSPIN_LOCK SpinLock,
        _QWORD *a10)
{
  PKSPIN_LOCK *v10; // r15
  PKSPIN_LOCK v12; // rdi
  __int64 v16; // r8
  KSPIN_LOCK v17; // rbx
  KSPIN_LOCK *v18; // rax
  void *v19; // r13
  KSPIN_LOCK v20; // rcx
  __int16 v21; // r12
  __int64 result; // rax
  ULONG_PTR *v23; // [rsp+30h] [rbp-58h] BYREF
  __int16 v24; // [rsp+98h] [rbp+10h]

  v10 = (PKSPIN_LOCK *)a8;
  v12 = SpinLock;
  v16 = *(_QWORD *)a8;
  if ( *(_QWORD *)a8 && (*(_BYTE *)(v16 + 492) & 2) != 0 )
  {
    v17 = *(_QWORD *)(v16 + 96);
    v24 = *(_WORD *)(v16 + 416);
    LODWORD(a8) = *(_DWORD *)(v16 + 408);
    *v10 = 0LL;
    memset(v12, 0, 0x278uLL);
    KeInitializeSpinLock(v12);
    *((_DWORD *)v12 + 2) = 0;
    v12[2] = 0LL;
    v12[3] = 0LL;
    *((_DWORD *)v12 + 12) |= 2u;
    *((_WORD *)v12 + 30) = a1;
    *((_DWORD *)v12 + 10) = a2;
    *((_BYTE *)v12 + 618) = 1;
    v18 = *(KSPIN_LOCK **)(a3 + 16);
    v19 = a5;
    v20 = *v18;
    *((_WORD *)v12 + 31) = a4;
    v21 = a6;
    *((_WORD *)v12 + 32) = a6;
    v12[60] = v20;
    v12[4] = (KSPIN_LOCK)a5;
    v12[12] = v17;
    if ( (*(_DWORD *)(a7 + 48) & 0x10) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)v12 + 12, 0x10u);
    }
    *((_DWORD *)v12 + 50) |= *(_DWORD *)(a7 + 200) & 0x1000814;
    if ( (*(_DWORD *)(a7 + 280) & 1) != 0 )
    {
      v23 = 0LL;
      if ( !WfpAleLookupPeerInformation((_LIST_ENTRY *)a7, a1, a5, a6, &v23) )
      {
        if ( *((_BYTE *)v23 + 73) )
        {
          _InterlockedOr((volatile signed __int32 *)v12 + 70, 1u);
        }
      }
    }
    WfpAleInitializeEpochContext(a1, a2, (*(_DWORD *)(a7 + 48) & 0x10) != 0, v24, a8, (__int64)(v12 + 45));
    _InterlockedOr((volatile signed __int32 *)v12 + 12, 0x1000u);
    *v10 = v12;
    v16 = (__int64)v12;
  }
  else
  {
    v19 = a5;
    v21 = a6;
  }
  if ( (a2 != 6 || a7 && (*(_DWORD *)(a7 + 48) & 0x10) != 0) && !v16 )
  {
    memset(v12, 0, 0x278uLL);
    KeInitializeSpinLock(v12);
    *((_DWORD *)v12 + 2) = 0;
    v12[2] = 0LL;
    v12[3] = 0LL;
    *((_DWORD *)v12 + 12) |= 2u;
    *((_WORD *)v12 + 30) = a1;
    *((_DWORD *)v12 + 10) = a2;
    *((_BYTE *)v12 + 618) = 2;
    if ( (*(_DWORD *)(a7 + 48) & 0x10) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)v12 + 12, 0x10u);
    }
    *((_DWORD *)v12 + 50) |= *(_DWORD *)(a7 + 200) & 0x1000814;
    if ( (*(_DWORD *)(a7 + 280) & 1) != 0 )
    {
      a8 = 0LL;
      if ( !WfpAleLookupPeerInformation((_LIST_ENTRY *)a7, a1, v19, v21, (ULONG_PTR **)&a8) )
      {
        if ( *(_BYTE *)(a8 + 73) )
        {
          _InterlockedOr((volatile signed __int32 *)v12 + 70, 1u);
        }
      }
    }
    WfpAleInitializeEpochContext(a1, a2, (*(_DWORD *)(a7 + 48) & 0x10) != 0, 0, 0, (__int64)(v12 + 45));
    _InterlockedOr((volatile signed __int32 *)v12 + 12, 0x1000u);
    if ( !WfpAleAcquirePeerInformation((_LIST_ENTRY *)a7, a1, (unsigned __int8 *)v19, v21, (ULONG_PTR **)v12 + 32) )
    {
      _InterlockedOr((volatile signed __int32 *)v12 + 12, 0x10000u);
    }
    *v10 = v12;
    v16 = (__int64)v12;
  }
  result = GetPerConnectionAleState(a2, a7, v16);
  *a10 = result;
  return result;
}
