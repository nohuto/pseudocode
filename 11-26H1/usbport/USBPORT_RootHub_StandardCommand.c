/*
 * XREFs of USBPORT_RootHub_StandardCommand @ 0x18003B948
 * Callers:
 *     USBPORT_RootHub_Endpoint0 @ 0x180014504 (USBPORT_RootHub_Endpoint0.c)
 * Callees:
 *     USBPORT_GetRootHubPdoExt @ 0x180014F18 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_MiniportStatus_TO_RHStatus @ 0x180026EBC (USBPORT_MiniportStatus_TO_RHStatus.c)
 *     MPf_SetWakeOnConnect @ 0x180029324 (MPf_SetWakeOnConnect.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 *     memmove @ 0x1800454C0 (memmove.c)
 */

__int64 __fastcall USBPORT_RootHub_StandardCommand(__int64 a1, __int64 a2, void *a3, unsigned int *a4)
{
  ULONG_PTR v4; // r14
  unsigned int v9; // ebp
  ULONG_PTR RootHubPdoExt; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  _QWORD *v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rax
  __int16 v16; // ax
  __int64 v17; // rcx
  signed __int32 v18; // eax
  unsigned int v19; // edx
  __int64 v20; // rcx
  __int64 v21; // rdx
  BOOL v22; // esi
  char v23; // dl
  __int64 v24; // r8
  unsigned int v25; // r10d
  const void *v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  unsigned int v32; // eax
  unsigned int v33; // ebx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  KSPIN_LOCK *v37; // rdi
  KIRQL v38; // al
  __int64 v39; // rdx
  KIRQL v40; // bl
  int v41; // eax

  v4 = *(_QWORD *)(a1 + 64);
  v9 = 2;
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F444648u);
  RootHubPdoExt = USBPORT_GetRootHubPdoExt(a1);
  v12 = *(_QWORD *)(a1 + 64);
  v13 = (_QWORD *)RootHubPdoExt;
  if ( *(_QWORD *)(v12 + 40) )
  {
    v14 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32);
    v15 = *(_QWORD *)(v12 + 40);
    v14 *= 32LL;
    *(_DWORD *)(v14 + v15) = 1296257906;
    *(_QWORD *)(v14 + v15 + 8) = a2;
    *(_QWORD *)(v14 + v15 + 16) = 0LL;
    *(_QWORD *)(v14 + v15 + 24) = 0LL;
  }
  switch ( *(_BYTE *)(a2 + 1) )
  {
    case 0:
      if ( *a4 >= 2 && !*(_WORD *)(a2 + 2) && *(_WORD *)(a2 + 6) == 2 && !*(_WORD *)(a2 + 4) && *(char *)a2 < 0 )
      {
        v41 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, _QWORD *))(*(_QWORD *)(v4 + 1096) + 312LL))(
                *(_QWORD *)(v4 + 1088),
                a3,
                v11,
                v13);
        *a4 = 2;
        return (unsigned int)USBPORT_MiniportStatus_TO_RHStatus(v41);
      }
      return v9;
    case 1:
      if ( *(_WORD *)(a2 + 4) || *(_WORD *)(a2 + 6) || *(char *)a2 < 0 || *(_WORD *)(a2 + 2) != 1 )
        return v9;
      v37 = (KSPIN_LOCK *)(v4 + 4704);
      v38 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4704));
      v39 = 0LL;
LABEL_53:
      v40 = v38;
      v9 = MPf_SetWakeOnConnect(v4, v39);
      KeReleaseSpinLock(v37, v40);
      return v9;
    case 3:
      if ( *(_WORD *)(a2 + 4) || *(_WORD *)(a2 + 6) || *(char *)a2 < 0 || *(_WORD *)(a2 + 2) != 1 )
        return v9;
      v37 = (KSPIN_LOCK *)(v4 + 4704);
      v38 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4704));
      v39 = 1LL;
      goto LABEL_53;
  }
  if ( *(_BYTE *)(a2 + 1) != 5 )
  {
    if ( *(_BYTE *)(a2 + 1) != 6 )
    {
      if ( *(_BYTE *)(a2 + 1) != 8 )
      {
        if ( *(_BYTE *)(a2 + 1) == 9 && !*(_WORD *)(a2 + 4) && !*(_WORD *)(a2 + 6) && *(char *)a2 >= 0 )
        {
          v16 = *(_WORD *)(a2 + 2);
          if ( v16 == 35 || !v16 )
          {
            v9 = 0;
            *((_BYTE *)v13 + 1040) = *(_BYTE *)(a2 + 2);
            v17 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v17 + 40) )
            {
              v18 = _InterlockedExchangeAdd((volatile signed __int32 *)(v17 + 24), 0xFFFFFFFF);
              v19 = *(_DWORD *)(v17 + 32);
              v20 = *(_QWORD *)(v17 + 40);
              v21 = 32LL * ((v18 - 1) & v19);
              *(_DWORD *)(v21 + v20) = 1128616818;
              *(_QWORD *)(v21 + v20 + 8) = *((unsigned __int8 *)v13 + 1040);
              *(_QWORD *)(v21 + v20 + 16) = 0LL;
              *(_QWORD *)(v21 + v20 + 24) = 0LL;
            }
          }
        }
        return v9;
      }
      if ( *(_WORD *)(a2 + 2) || *(_WORD *)(a2 + 4) || *(_WORD *)(a2 + 6) != 1 || *(char *)a2 >= 0 )
        return v9;
      v22 = *a4 != 0;
      memmove(a3, v13 + 130, *a4 != 0);
      *a4 = v22;
      return 0;
    }
    v23 = *(_BYTE *)(a2 + 2);
    if ( *(_BYTE *)(a2 + 3) == 1 )
    {
      if ( v23 || *(char *)a2 >= 0 )
        return v9;
      v30 = *(_QWORD *)(a1 + 64);
      v26 = (const void *)v13[131];
      v25 = 18;
      if ( !*(_QWORD *)(v30 + 40) )
        goto LABEL_33;
      v31 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32);
      v28 = *(_QWORD *)(v30 + 40);
      v29 = 32 * v31;
      *(_DWORD *)(v29 + v28) = 1396983666;
      *(_QWORD *)(v29 + v28 + 16) = 18LL;
    }
    else
    {
      if ( *(_BYTE *)(a2 + 3) != 2 || v23 || *(char *)a2 >= 0 )
        return v9;
      v24 = *(_QWORD *)(a1 + 64);
      v25 = 25;
      v26 = (const void *)v13[132];
      if ( !*(_QWORD *)(v24 + 40) )
        goto LABEL_33;
      v27 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32);
      v28 = *(_QWORD *)(v24 + 40);
      v29 = 32 * v27;
      *(_DWORD *)(v29 + v28) = 1396918130;
      *(_QWORD *)(v29 + v28 + 16) = 25LL;
    }
    *(_QWORD *)(v29 + v28 + 24) = 0LL;
    *(_QWORD *)(v29 + v28 + 8) = v26;
LABEL_33:
    if ( !v26 )
      return v9;
    v32 = *a4;
    if ( *a4 >= v25 )
      v32 = v25;
    v33 = v32;
    memmove(a3, v26, v32);
    *a4 = v33;
    return 0;
  }
  if ( !*(_WORD *)(a2 + 4) && !*(_WORD *)(a2 + 6) && *(char *)a2 >= 0 )
  {
    v9 = 0;
    *(_WORD *)(v13[128] + 4LL) = *(unsigned __int8 *)(a2 + 2);
    v34 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v34 + 40) )
    {
      v35 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32);
      v36 = *(_QWORD *)(v34 + 40);
      v35 *= 32LL;
      *(_DWORD *)(v35 + v36) = 1145131890;
      *(_QWORD *)(v35 + v36 + 8) = 0LL;
      *(_QWORD *)(v35 + v36 + 16) = 0LL;
      *(_QWORD *)(v35 + v36 + 24) = 0LL;
    }
  }
  return v9;
}
