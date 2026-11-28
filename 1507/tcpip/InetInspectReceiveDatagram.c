/*
 * XREFs of InetInspectReceiveDatagram @ 0x1C0008D20
 * Callers:
 *     UdpBeginMessageIndication @ 0x1C002A510 (UdpBeginMessageIndication.c)
 *     RawBeginMessageIndication @ 0x1C0092758 (RawBeginMessageIndication.c)
 * Callees:
 *     WfpProcessInTransportStackIndication @ 0x1C0007360 (WfpProcessInTransportStackIndication.c)
 *     WfpAleFastUdpInspection @ 0x1C0008FE0 (WfpAleFastUdpInspection.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     ProcessAleForTcpFastPath @ 0x1C0135948 (ProcessAleForTcpFastPath.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C0143CD0 (WfpAleCanPermitTcpDatagramGroup.c)
 */

__int64 __fastcall InetInspectReceiveDatagram(
        __int64 a1,
        unsigned __int16 a2,
        unsigned int a3,
        __int16 a4,
        __int16 a5,
        int a6,
        __int64 a7,
        int a8,
        int a9,
        unsigned int a10)
{
  unsigned int v14; // esi
  int *v15; // r14
  unsigned __int64 v16; // rcx
  int v17; // eax
  _DWORD *v18; // rbp
  __int64 DpcTimeCount; // rax
  unsigned __int16 v20; // bp
  __int64 v21; // rcx
  char v22; // bl
  int v23; // eax
  _DWORD *v24; // rax
  __int64 v25; // rdx
  int *v26; // rbx
  int v27; // eax
  ULONG v28; // eax
  _DWORD *v29; // rcx
  __int64 v31; // rdx
  int v32; // r14d
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // [rsp+68h] [rbp-D0h]
  struct _KDPC_WATCHDOG_INFORMATION v36; // [rsp+A0h] [rbp-98h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+B8h] [rbp-80h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v38; // [rsp+D0h] [rbp-68h] BYREF

  v14 = 1;
  v15 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v16 = 0xFFFFF78000000008uLL;
  v17 = *v15;
  if ( *v15 == 2 )
  {
    v18 = v15 + 4;
LABEL_3:
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
LABEL_4:
    *((_QWORD *)v18 + 2) = DpcTimeCount;
    goto LABEL_5;
  }
  switch ( v17 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      DpcTimeCount = WatchdogInformation.DpcTimeCount;
      v18 = v15 + 8;
      goto LABEL_4;
    case 0:
      *v15 = 3;
      v18 = v15 + 14;
      memset(v15 + 14, 0, 0x30uLL);
      memset(v15 + 2, 0, 0x30uLL);
      v15[26] = 1;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_4;
    case 3:
      ++v15[26];
      v18 = v15 + 14;
      goto LABEL_3;
  }
LABEL_5:
  if ( a3 != 6 )
  {
    if ( a3 == 17 )
    {
      v20 = a5;
      if ( (unsigned __int8)WfpAleFastUdpInspection(
                              a1,
                              a2,
                              *(_QWORD *)(a7 + 32),
                              *(_QWORD *)(a7 + 24),
                              a4,
                              a5,
                              0,
                              *(_QWORD *)(a7 + 8),
                              *(_BYTE *)(a7 + 17)) )
      {
LABEL_8:
        v21 = *(_QWORD *)(a7 + 8);
        v22 = *(_BYTE *)(a7 + 17);
        v23 = *(_DWORD *)(v21 + 136);
        if ( (v23 & 0x2000000) != 0 )
          v22 |= 1u;
        if ( (v23 & 0x100000) != 0 )
          v22 |= 2u;
        v24 = (_DWORD *)WfpNblInfoGet(v21);
        if ( v24 && (*v24 & 1) != 0 )
          v22 |= 4u;
        *(_BYTE *)(a7 + 17) = v22;
        goto LABEL_14;
      }
LABEL_27:
      v14 = WfpProcessInTransportStackIndication(
              a3,
              a2,
              a4,
              v20,
              *(_QWORD *)(a7 + 32),
              *(unsigned int **)(a7 + 24),
              *(int ***)(a7 + 56),
              *(_DWORD *)(a7 + 64),
              *(_BYTE *)(a7 + 16) & 1,
              *(_DWORD *)(a7 + 48),
              a10,
              a9,
              a7,
              v35,
              *(_QWORD *)(a7 + 8),
              0LL,
              (volatile signed __int32 *)a1);
      goto LABEL_8;
    }
LABEL_55:
    v20 = a5;
    goto LABEL_27;
  }
  if ( a1 && (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    goto LABEL_55;
  if ( a2 == 2 )
  {
    if ( !(unsigned __int8)KfdIsV4InTransportFastEmpty(v16) )
      goto LABEL_55;
    v32 = 0;
  }
  else
  {
    if ( a2 != 23 || !(unsigned __int8)KfdIsV6InTransportFastEmpty(v16) )
      goto LABEL_55;
    v32 = 41;
  }
  if ( a7 || !a1 || !(unsigned __int8)WfpAleCanPermitTcpDatagramGroup(a1, v31, 0LL) )
  {
    v14 = ProcessAleForTcpFastPath(
            a1,
            v32,
            a2,
            *(_QWORD *)(a7 + 32),
            *(_QWORD *)(a7 + 24),
            a4,
            a5,
            0,
            1,
            *(_DWORD *)(a7 + 48) - a9,
            a9,
            *(_QWORD *)(a7 + 56),
            *(_DWORD *)(a7 + 64),
            0LL,
            *(_QWORD *)(a7 + 8),
            0LL,
            0,
            *(_BYTE *)(a7 + 16) & 1,
            0LL);
LABEL_14:
    if ( v14 == 2 )
    {
      v34 = *(_QWORD *)(a7 + 8);
      LOBYTE(v25) = 1;
      *(_QWORD *)(a7 + 72) = 0LL;
      NetioDereferenceNetBufferList(v34, v25);
      *(_QWORD *)(a7 + 8) = 0LL;
    }
    else if ( v14 )
    {
      if ( v14 == 3 )
        *(_DWORD *)(*(_QWORD *)(a7 + 8) + 140LL) = -1073741790;
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(a7 + 8) + 140LL) = -1071513340;
    }
    v26 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v27 = *v26;
    if ( *v26 != 2 )
    {
      if ( v27 == 1 )
      {
        memset(&v38, 0, sizeof(v38));
        KeQueryDpcWatchdogInformation(&v38);
        v28 = v38.DpcTimeCount;
        v29 = v26 + 8;
      }
      else
      {
        if ( v27 != 3 )
          return v14;
        --v26[26];
        v29 = v26 + 14;
        v28 = MEMORY[0xFFFFF78000000008];
        if ( !v26[26] )
          *v26 = 0;
      }
      goto LABEL_21;
    }
    v28 = MEMORY[0xFFFFF78000000008];
    goto LABEL_20;
  }
  MEMORY[0] = 1;
  v26 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v33 = *v26;
  if ( *v26 == 1 )
  {
    memset(&v36, 0, sizeof(v36));
    KeQueryDpcWatchdogInformation(&v36);
    v28 = v36.DpcTimeCount;
    v29 = v26 + 8;
    goto LABEL_21;
  }
  if ( v33 == 2 )
  {
    v28 = MEMORY[0xFFFFF78000000008];
LABEL_20:
    v29 = v26 + 4;
    goto LABEL_21;
  }
  if ( v33 != 3 )
    return v14;
  --v26[26];
  v29 = v26 + 14;
  v28 = MEMORY[0xFFFFF78000000008];
  if ( !v26[26] )
    *v26 = 0;
LABEL_21:
  v29[6] += v28 - v29[4];
  return v14;
}
