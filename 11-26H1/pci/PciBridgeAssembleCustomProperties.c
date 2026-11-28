/*
 * XREFs of PciBridgeAssembleCustomProperties @ 0x1400A27FC
 * Callers:
 *     PciDeviceSetCustomProperties @ 0x1400A19C4 (PciDeviceSetCustomProperties.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     PciGetDeviceSupportedLinkSubState @ 0x1400A5158 (PciGetDeviceSupportedLinkSubState.c)
 *     PciGetBridgeTypeProperty @ 0x1400A94C8 (PciGetBridgeTypeProperty.c)
 */

__int64 __fastcall PciBridgeAssembleCustomProperties(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  _QWORD *v3; // r14
  __int64 v4; // r13
  _DWORD *v5; // r15
  __int64 v6; // rbx
  unsigned int v7; // ebp
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  int v14; // eax
  __int64 v15; // rax
  int BridgeTypeProperty; // eax
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  int v25; // eax
  bool v26; // cf
  __int64 v27; // rax
  __int64 v28; // rax
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  bool v33; // zf
  int v34; // eax
  __int64 v35; // rax
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  unsigned int v39; // ecx
  unsigned int DeviceSupportedLinkSubState; // eax
  __int128 v42; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v43; // [rsp+80h] [rbp+8h] BYREF
  int v44; // [rsp+88h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 216);
  v3 = (_QWORD *)(a2 + 24);
  v4 = *(_QWORD *)(a1 + 136);
  v5 = (_DWORD *)(a2 + 32);
  v6 = a2;
  v43 = 0;
  v42 = 0LL;
  v44 = 0;
  v7 = 0;
  LOBYTE(a2) = 0x80;
  do
  {
    v9 = *(_DWORD *)(*(_QWORD *)v6 + 16LL);
    if ( v9 > 0x17 )
    {
      if ( v9 > 0x21 )
      {
        v36 = v9 - 34;
        if ( !v36 )
        {
          *(_QWORD *)&v42 = *(_QWORD *)(a1 + 128);
          BYTE8(v42) = 0;
          v44 = 16;
          if ( ((int (__fastcall *)(__int64, __int64, __int128 *, int *))HalDispatchTable->HalQuerySystemInformation)(
                 40LL,
                 16LL,
                 &v42,
                 &v44) >= 0
            && BYTE8(v42) )
          {
            LOBYTE(a2) = 0x80;
            *(_QWORD *)(v6 + 24) = 0xFFFFFFFFLL;
            goto LABEL_123;
          }
          LOBYTE(a2) = 0x80;
          goto LABEL_122;
        }
        v37 = v36 - 2;
        if ( !v37 )
        {
          DeviceSupportedLinkSubState = PciGetDeviceSupportedLinkSubState(a1, a2, 0xFFFFFFFFLL);
          LOBYTE(a2) = 0x80;
          *(_QWORD *)(v6 + 24) = DeviceSupportedLinkSubState;
          goto LABEL_123;
        }
        v38 = v37 - 1;
        if ( !v38 )
        {
          if ( (*(_DWORD *)(a1 + 1712) & 0x4000000) == 0 )
            goto LABEL_124;
          *(_QWORD *)(v6 + 24) = 0xFFFFFFFFLL;
          goto LABEL_123;
        }
        v39 = v38 - 3;
        if ( v39 )
        {
          if ( v39 == 3 && v2 )
          {
            v26 = _bittest64((const signed __int64 *)(a1 + 1744), 0x39u);
            *(_DWORD *)(v6 + 32) = 0;
            if ( v26 )
              goto LABEL_88;
LABEL_89:
            *(_QWORD *)(v6 + 24) = 0LL;
          }
        }
        else if ( v2 && *(_WORD *)(v2 + 100) )
        {
          v15 = *(_QWORD *)(v2 + 104);
          goto LABEL_20;
        }
      }
      else
      {
        if ( v9 == 33 )
        {
          if ( v2 )
          {
            v26 = *(_WORD *)(v2 + 274) != 0;
LABEL_63:
            v27 = (unsigned int)-v26;
LABEL_64:
            *(_DWORD *)(v6 + 32) = 0;
            *(_QWORD *)(v6 + 24) = v27;
            goto LABEL_124;
          }
          goto LABEL_124;
        }
        v29 = v9 - 24;
        if ( v29 )
        {
          v30 = v29 - 5;
          if ( v30 )
          {
            v31 = v30 - 1;
            if ( !v31 )
            {
              if ( !v2 )
                goto LABEL_124;
              v34 = *(_DWORD *)(v2 + 52);
              *(_DWORD *)(v6 + 32) = 0;
              if ( (v34 & 0x20) != 0 )
              {
LABEL_88:
                *(_QWORD *)(v6 + 24) = 0xFFFFFFFFLL;
                goto LABEL_124;
              }
              goto LABEL_89;
            }
            v32 = v31 - 1;
            if ( v32 )
            {
              if ( v32 == 1 && v2 )
              {
                v15 = *(unsigned __int16 *)(v2 + 270);
                goto LABEL_20;
              }
            }
            else
            {
              if ( !v2 )
                goto LABEL_124;
              v33 = *(_DWORD *)(a1 + 2204) == 2;
              if ( *(int *)(a1 + 2204) < 2 )
                goto LABEL_122;
              *(_DWORD *)(v6 + 32) = 0;
              if ( v33 )
                *(_QWORD *)(v6 + 24) = 3LL;
              else
                *(_QWORD *)(v6 + 24) = 4LL;
            }
            goto LABEL_124;
          }
          if ( !v2 )
            goto LABEL_124;
          if ( !*(_WORD *)(v2 + 268) && (PciSystemWideHackFlags & 0x2000000) == 0 )
          {
            v27 = 2LL - (*(_BYTE *)(a1 + 2200) != 0);
            goto LABEL_64;
          }
LABEL_122:
          *(_QWORD *)(v6 + 24) = 0LL;
          goto LABEL_123;
        }
        if ( (*(_BYTE *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0
          || (PciSystemWideHackFlags & 0x80u) != 0LL
          || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 8) != 0 )
        {
          v35 = *(_QWORD *)(a1 + 216);
          if ( v35
            && ((*(_BYTE *)(v35 + 1586) & 1) == 0
             || (PciSystemWideHackFlags & 0x80u) != 0LL
             || LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) != 6
             || HIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) >= 3)
            && *(_DWORD *)v2 == 4 )
          {
            v15 = *(unsigned int *)(v2 + 1622);
            goto LABEL_20;
          }
        }
      }
    }
    else if ( v9 == 23 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0
        || (PciSystemWideHackFlags & 0x80u) != 0LL
        || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 8) != 0 )
      {
        v28 = *(_QWORD *)(a1 + 216);
        if ( v28 )
        {
          if ( (*(_BYTE *)(v28 + 1586) & 1) == 0
            || (PciSystemWideHackFlags & 0x80u) != 0LL
            || LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) != 6
            || HIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) >= 3 )
          {
            v15 = *(unsigned __int16 *)(v2 + 1602);
            goto LABEL_20;
          }
        }
      }
    }
    else if ( v9 > 0x11 )
    {
      v17 = v9 - 18;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( v18 )
        {
          v19 = v18 - 1;
          if ( v19 )
          {
            v20 = v19 - 1;
            if ( v20 )
            {
              if ( v20 == 1
                && ((*(_BYTE *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0
                 || (PciSystemWideHackFlags & 0x80u) != 0LL
                 || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 8) != 0) )
              {
                v21 = *(_QWORD *)(a1 + 216);
                if ( v21 )
                {
                  if ( (*(_BYTE *)(v21 + 1586) & 1) == 0
                    || (PciSystemWideHackFlags & 0x80u) != 0LL
                    || LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) != 6
                    || HIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) >= 3 )
                  {
                    v15 = *(_DWORD *)(v2 + 140) & 0x1E0;
                    goto LABEL_20;
                  }
                }
              }
            }
            else if ( (*(_BYTE *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0
                   || (PciSystemWideHackFlags & 0x80u) != 0LL
                   || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 8) != 0 )
            {
              v22 = *(_QWORD *)(a1 + 216);
              if ( v22 )
              {
                if ( (*(_BYTE *)(v22 + 1586) & 1) == 0
                  || (PciSystemWideHackFlags & 0x80u) != 0LL
                  || LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) != 6
                  || HIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) >= 3 )
                {
                  v15 = *(unsigned int *)(v2 + 136);
                  goto LABEL_20;
                }
              }
            }
          }
          else if ( (*(_BYTE *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0
                 || (PciSystemWideHackFlags & 0x80u) != 0LL
                 || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 8) != 0 )
          {
            v23 = *(_QWORD *)(a1 + 216);
            if ( v23 )
            {
              if ( (*(_BYTE *)(v23 + 1586) & 1) == 0
                || (PciSystemWideHackFlags & 0x80u) != 0LL
                || LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) != 6
                || HIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) >= 3 )
              {
                v15 = *(unsigned int *)(v2 + 128);
                goto LABEL_20;
              }
            }
          }
        }
        else if ( (*(_BYTE *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0
               || (PciSystemWideHackFlags & 0x80u) != 0LL
               || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 8) != 0 )
        {
          v24 = *(_QWORD *)(a1 + 216);
          if ( v24 )
          {
            if ( (*(_BYTE *)(v24 + 1586) & 1) == 0
              || (PciSystemWideHackFlags & 0x80u) != 0LL
              || LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) != 6
              || HIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) >= 3 )
            {
              v15 = *(unsigned int *)(v2 + 124);
              goto LABEL_20;
            }
          }
        }
      }
      else if ( (*(_DWORD *)(v4 + 72) & 8) != 0 && v2 )
      {
        if ( (*(_BYTE *)(v2 + 1586) & 1) == 0
          || (PciSystemWideHackFlags & 0x80u) != 0LL
          || LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) != 6
          || (v25 = 1, HIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) >= 3) )
        {
          v25 = 0;
        }
        v26 = v25 != 0;
        goto LABEL_63;
      }
    }
    else
    {
      if ( v9 == 17 )
      {
        if ( v2 )
        {
          v26 = *(_WORD *)(v2 + 112) != 0;
          *v5 = 0;
          *v3 = (unsigned int)-v26;
        }
        goto LABEL_124;
      }
      v10 = v9 - 1;
      if ( !v10 )
      {
        BridgeTypeProperty = PciGetBridgeTypeProperty(a1, &v43, 0xFFFFFFFFLL);
        LOBYTE(a2) = 0x80;
        if ( BridgeTypeProperty < 0 )
          goto LABEL_124;
        v15 = v43;
LABEL_20:
        *(_QWORD *)(v6 + 24) = v15;
LABEL_123:
        *(_DWORD *)(v6 + 32) = 0;
        goto LABEL_124;
      }
      v11 = v10 - 2;
      if ( !v11 )
      {
        v15 = *(unsigned __int8 *)(a1 + 45);
        goto LABEL_20;
      }
      v12 = v11 - 1;
      if ( !v12 )
      {
        v15 = *(unsigned __int8 *)(a1 + 46);
        goto LABEL_20;
      }
      v13 = v12 - 1;
      if ( !v13 )
      {
        v15 = *(unsigned __int8 *)(a1 + 47);
        goto LABEL_20;
      }
      if ( v13 == 8 && v2 )
      {
        v14 = *(_DWORD *)(v2 + 96);
        *(_DWORD *)(v6 + 32) = 0;
        if ( (v14 & 1) != 0 )
          *(_QWORD *)(v6 + 24) = 2LL;
        else
          *(_QWORD *)(v6 + 24) = 1LL;
      }
    }
LABEL_124:
    ++v7;
    v6 += 40LL;
    v3 += 5;
    v5 += 10;
  }
  while ( v7 < 0x2F );
  return 0LL;
}
