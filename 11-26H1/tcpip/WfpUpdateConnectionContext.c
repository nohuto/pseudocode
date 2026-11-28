/*
 * XREFs of WfpUpdateConnectionContext @ 0x1400C952C
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1400C6E34 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpAleAcquirePeerInformation @ 0x140041480 (WfpAleAcquirePeerInformation.c)
 *     GetPerConnectionAleState @ 0x1400C9830 (GetPerConnectionAleState.c)
 *     WfpAleLookupPeerInformation @ 0x140144820 (WfpAleLookupPeerInformation.c)
 *     WfpAleInitializeEpochContext @ 0x140151B34 (WfpAleInitializeEpochContext.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpUpdateConnectionContext(
        unsigned __int16 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        KSPIN_LOCK a5,
        unsigned __int16 a6,
        _DWORD *a7,
        __int64 a8,
        PKSPIN_LOCK SpinLock,
        _QWORD *a10)
{
  PKSPIN_LOCK *v10; // r15
  PKSPIN_LOCK v12; // rdi
  __int16 v13; // r12
  PKSPIN_LOCK v16; // r8
  KSPIN_LOCK v17; // rbx
  KSPIN_LOCK *v18; // rax
  __int64 v19; // r13
  KSPIN_LOCK v20; // rcx
  unsigned __int16 v21; // r12
  __int64 result; // rax
  __int64 v23[11]; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int16 v24; // [rsp+98h] [rbp+10h]

  v10 = (PKSPIN_LOCK *)a8;
  v12 = SpinLock;
  v13 = a4;
  v16 = *(PKSPIN_LOCK *)a8;
  if ( *(_QWORD *)a8 && (*((_BYTE *)v16 + 492) & 2) != 0 )
  {
    v17 = v16[12];
    v24 = *((_WORD *)v16 + 208);
    LODWORD(a8) = *((_DWORD *)v16 + 102);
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
    *((_WORD *)v12 + 31) = v13;
    v21 = a6;
    *((_WORD *)v12 + 32) = a6;
    v12[60] = v20;
    v12[4] = a5;
    v12[12] = v17;
    if ( (a7[12] & 0x10) != 0 )
      _InterlockedOr((volatile signed __int32 *)v12 + 12, 0x10u);
    *((_DWORD *)v12 + 50) |= a7[50] & 0x1000814;
    if ( (a7[70] & 1) != 0 )
    {
      v23[0] = 0LL;
      if ( !WfpAleLookupPeerInformation((_DWORD)a7, a1, a5, a6, (__int64)v23) )
      {
        if ( *(_BYTE *)(v23[0] + 73) )
          _InterlockedOr((volatile signed __int32 *)v12 + 70, 1u);
      }
    }
    WfpAleInitializeEpochContext(a1, a2, (a7[12] & 0x10) != 0, v24, a8, (__int64)(v12 + 45));
    _InterlockedOr((volatile signed __int32 *)v12 + 12, 0x1000u);
    *v10 = v12;
    v16 = v12;
  }
  else
  {
    v19 = a5;
    v21 = a6;
  }
  if ( (a2 != 6 || a7 && (a7[12] & 0x10) != 0) && !v16 )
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
    if ( (a7[12] & 0x10) != 0 )
      _InterlockedOr((volatile signed __int32 *)v12 + 12, 0x10u);
    *((_DWORD *)v12 + 50) |= a7[50] & 0x1000814;
    if ( (a7[70] & 1) != 0 )
    {
      a8 = 0LL;
      if ( !WfpAleLookupPeerInformation((_DWORD)a7, a1, v19, v21, (__int64)&a8) )
      {
        if ( *(_BYTE *)(a8 + 73) )
          _InterlockedOr((volatile signed __int32 *)v12 + 70, 1u);
      }
    }
    WfpAleInitializeEpochContext(a1, a2, (a7[12] & 0x10) != 0, 0, 0, (__int64)(v12 + 45));
    _InterlockedOr((volatile signed __int32 *)v12 + 12, 0x1000u);
    if ( !WfpAleAcquirePeerInformation((__int64)a7, a1, v19, v21, v12 + 32) )
      _InterlockedOr((volatile signed __int32 *)v12 + 12, 0x10000u);
    *v10 = v12;
    v16 = v12;
  }
  result = GetPerConnectionAleState(a2, a7, v16, a4);
  *a10 = result;
  return result;
}
