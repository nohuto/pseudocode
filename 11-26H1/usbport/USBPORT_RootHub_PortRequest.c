/*
 * XREFs of USBPORT_RootHub_PortRequest @ 0x18003B3A4
 * Callers:
 *     USBPORT_RootHub_ClassCommand @ 0x1800146A0 (USBPORT_RootHub_ClassCommand.c)
 * Callees:
 *     USBPORT_GetRootHubPdoExt @ 0x180014F18 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_MiniportStatus_TO_RHStatus @ 0x180026EBC (USBPORT_MiniportStatus_TO_RHStatus.c)
 *     USBPORT_RootHub_PowerUsb2Port @ 0x18003B650 (USBPORT_RootHub_PowerUsb2Port.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall USBPORT_RootHub_PortRequest(__int64 a1, __int64 a2, int a3)
{
  ULONG_PTR v3; // r14
  ULONG_PTR RootHubPdoExt; // rax
  __int64 v8; // rsi
  __int64 (__fastcall **v9)(_QWORD, _QWORD, _QWORD, _QWORD); // rbp
  ULONG_PTR v10; // r13
  KIRQL v11; // al
  __int64 v12; // r8
  int v13; // edi
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rax
  int v17; // ebx
  int v18; // ebx
  int v19; // ebx
  int v20; // ebx
  int v21; // eax
  int v22; // ebx
  int v23; // ebx
  int v24; // ebx
  int v25; // ebx
  int v26; // ebx
  int v27; // ebx
  int v28; // ebx
  int v29; // ebx
  unsigned int v30; // ebx

  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  RootHubPdoExt = USBPORT_GetRootHubPdoExt(a1);
  v8 = *(unsigned __int16 *)(a2 + 4);
  v9 = *(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD, _QWORD))(v3 + 1096);
  v10 = RootHubPdoExt;
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
  v12 = *(_QWORD *)(a1 + 64);
  v13 = 0;
  LOBYTE(v14) = v11;
  if ( *(_QWORD *)(v12 + 40) )
  {
    v15 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32);
    v16 = *(_QWORD *)(v12 + 40);
    v15 *= 32LL;
    *(_DWORD *)(v15 + v16) = 1296257906;
    *(_QWORD *)(v15 + v16 + 8) = a2;
    *(_QWORD *)(v15 + v16 + 16) = 0LL;
    *(_QWORD *)(v15 + v16 + 24) = 0LL;
  }
  if ( !(_WORD)v8 || (unsigned __int16)v8 > *(unsigned __int8 *)(*(_QWORD *)(v10 + 1064) + 2LL) )
  {
    v30 = 2;
    goto LABEL_52;
  }
  if ( !*(_BYTE *)(v3 + 6004) )
  {
    if ( a3 > 6 )
    {
      v26 = a3 - 7;
      if ( !v26 )
      {
        v21 = v9[49](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v12, v14);
        goto LABEL_49;
      }
      v27 = v26 - 1;
      if ( !v27 )
      {
        if ( (unsigned int)v8 > 0x10 )
          goto LABEL_19;
        goto LABEL_18;
      }
      v28 = v27 - 1;
      if ( !v28 )
      {
        v21 = v9[51](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v12, v14);
        goto LABEL_49;
      }
      v29 = v28 - 1;
      if ( !v29 )
      {
        v21 = v9[52](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v12, v14);
        goto LABEL_49;
      }
      if ( v29 == 1 )
      {
        v21 = v9[53](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v12, v14);
        goto LABEL_49;
      }
    }
    else
    {
      if ( a3 == 6 )
      {
        v21 = v9[48](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v12, v14);
        goto LABEL_49;
      }
      if ( !a3 )
      {
        v21 = v9[42](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v12, v14);
        goto LABEL_49;
      }
      v22 = a3 - 1;
      if ( !v22 )
      {
        if ( (*(_DWORD *)(v3 + 1320) & 0x10) == 0 )
        {
          v21 = v9[43](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v12, v14);
          goto LABEL_49;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v14);
        v13 = USBPORT_RootHub_PowerUsb2Port(a1, (unsigned __int16)v8);
        KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
        goto LABEL_50;
      }
      v23 = v22 - 1;
      if ( !v23 )
      {
        v21 = v9[44](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v12, v14);
        goto LABEL_49;
      }
      v24 = v23 - 1;
      if ( !v24 )
      {
        v21 = v9[45](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v12, v14);
        goto LABEL_49;
      }
      v25 = v24 - 1;
      if ( !v25 )
      {
        v21 = v9[46](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v12, v14);
        goto LABEL_49;
      }
      if ( v25 == 1 )
      {
        v21 = v9[47](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v12, v14);
        goto LABEL_49;
      }
    }
LABEL_42:
    v13 = 5;
    goto LABEL_50;
  }
  if ( (unsigned int)v8 <= 0x10 )
  {
    if ( a3 <= 6 )
    {
      if ( a3 == 6 )
        goto LABEL_50;
      if ( !a3 )
        goto LABEL_50;
      v17 = a3 - 1;
      if ( !v17 )
        goto LABEL_50;
      v18 = v17 - 1;
      if ( !v18 )
        goto LABEL_50;
LABEL_15:
      v20 = v18 - 1;
      if ( !v20 || (unsigned int)(v20 - 1) < 2 )
        goto LABEL_50;
      goto LABEL_42;
    }
    v19 = a3 - 7;
    if ( v19 )
    {
      v18 = v19 - 1;
      if ( v18 )
        goto LABEL_15;
LABEL_18:
      *(_DWORD *)(v3 + 4 * v8 + 6004) &= ~0x10000u;
LABEL_19:
      v21 = v9[50](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v12, v14);
LABEL_49:
      v13 = v21;
    }
  }
LABEL_50:
  v30 = USBPORT_MiniportStatus_TO_RHStatus(v13);
LABEL_52:
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4704), v14);
  return v30;
}
