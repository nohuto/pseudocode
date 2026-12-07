/*
 * XREFs of PciBridgeAssembleCustomProperties
 * Callers:
 *     PciDeviceSetCustomProperties
 * Callees:
 *     _guard_dispatch_icall
 *     PciGetBridgeTypeProperty
 *     PciGetDeviceSupportedLinkSubState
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
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  int v24; // eax
  bool v25; // cf
  __int64 v26; // rax
  __int64 v27; // rax
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  bool v32; // zf
  int v33; // eax
  __int64 v34; // rax
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  __int128 v40; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v41; // [rsp+80h] [rbp+8h] BYREF
  int v42; // [rsp+88h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 216);
  v3 = (_QWORD *)(a2 + 24);
  v4 = *(_QWORD *)(a1 + 136);
  v5 = (_DWORD *)(a2 + 32);
  v6 = a2;
  v41 = 0;
  v40 = 0LL;
  v42 = 0;
  v7 = 0;
  do
  {
    v9 = *(_DWORD *)(*(_QWORD *)v6 + 16LL);
    if ( v9 > 0x17 )
    {
      if ( v9 > 0x21 )
      {
        v35 = v9 - 34;
        if ( !v35 )
        {
          *(_QWORD *)&v40 = *(_QWORD *)(a1 + 128);
          BYTE8(v40) = 0;
          v42 = 16;
          if ( ((int (__fastcall *)(__int64, __int64, __int128 *, int *))HalDispatchTable->HalQuerySystemInformation)(
                 40LL,
                 16LL,
                 &v40,
                 &v42) >= 0
            && BYTE8(v40) )
          {
            *(_QWORD *)(v6 + 24) = 0xFFFFFFFFLL;
            goto LABEL_122;
          }
          goto LABEL_121;
        }
        v36 = v35 - 2;
        if ( !v36 )
        {
          *(_QWORD *)(v6 + 24) = (unsigned int)PciGetDeviceSupportedLinkSubState(a1);
          goto LABEL_122;
        }
        v37 = v36 - 1;
        if ( !v37 )
        {
          if ( (*(_DWORD *)(a1 + 1712) & 0x4000000) == 0 )
          {
            goto LABEL_123;
          }
          *(_QWORD *)(v6 + 24) = 0xFFFFFFFFLL;
          goto LABEL_122;
        }
        v38 = v37 - 3;
        if ( v38 )
        {
          if ( v38 == 3 && v2 )
          {
            v25 = _bittest64((const signed __int64 *)(a1 + 1744), 0x39u);
            *(_DWORD *)(v6 + 32) = 0;
            if ( v25 )
            {
              goto LABEL_88;
            }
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
            v25 = *(_WORD *)(v2 + 274) != 0;
LABEL_63:
            v26 = (unsigned int)-v25;
LABEL_64:
            *(_DWORD *)(v6 + 32) = 0;
            *(_QWORD *)(v6 + 24) = v26;
            goto LABEL_123;
          }
          goto LABEL_123;
        }
        v28 = v9 - 24;
        if ( v28 )
        {
          v29 = v28 - 5;
          if ( v29 )
          {
            v30 = v29 - 1;
            if ( !v30 )
            {
              if ( !v2 )
              {
                goto LABEL_123;
              }
              v33 = *(_DWORD *)(v2 + 52);
              *(_DWORD *)(v6 + 32) = 0;
              if ( (v33 & 0x20) != 0 )
              {
LABEL_88:
                *(_QWORD *)(v6 + 24) = 0xFFFFFFFFLL;
                goto LABEL_123;
              }
              goto LABEL_89;
            }
            v31 = v30 - 1;
            if ( v31 )
            {
              if ( v31 == 1 && v2 )
              {
                v15 = *(unsigned __int16 *)(v2 + 270);
                goto LABEL_20;
              }
            }
            else
            {
              if ( !v2 )
              {
                goto LABEL_123;
              }
              v32 = *(_DWORD *)(a1 + 2204) == 2;
              if ( *(int *)(a1 + 2204) < 2 )
              {
                goto LABEL_121;
              }
              *(_DWORD *)(v6 + 32) = 0;
              if ( v32 )
              {
                *(_QWORD *)(v6 + 24) = 3LL;
              }
              else
              {
                *(_QWORD *)(v6 + 24) = 4LL;
              }
            }
            goto LABEL_123;
          }
          if ( !v2 )
          {
            goto LABEL_123;
          }
          if ( !*(_WORD *)(v2 + 268) && (PciSystemWideHackFlags & 0x2000000) == 0 )
          {
            v26 = 2LL - (*(_BYTE *)(a1 + 2200) != 0);
            goto LABEL_64;
          }
LABEL_121:
          *(_QWORD *)(v6 + 24) = 0LL;
          goto LABEL_122;
        }
        if ( (*(_BYTE *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0
          || (PciSystemWideHackFlags & 0x80u) != 0LL
          || (TestOscOverride[0] & 8) != 0 )
        {
          v34 = *(_QWORD *)(a1 + 216);
          if ( v34
            && ((*(_BYTE *)(v34 + 1586) & 1) == 0
             || (PciSystemWideHackFlags & 0x80u) != 0LL
             || PciAcpiMajorVersion != 6
             || PciAcpiMinorVersion >= 3u)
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
        || (TestOscOverride[0] & 8) != 0 )
      {
        v27 = *(_QWORD *)(a1 + 216);
        if ( v27 )
        {
          if ( (*(_BYTE *)(v27 + 1586) & 1) == 0
            || (PciSystemWideHackFlags & 0x80u) != 0LL
            || PciAcpiMajorVersion != 6
            || PciAcpiMinorVersion >= 3u )
          {
            v15 = *(unsigned __int16 *)(v2 + 1602);
            goto LABEL_20;
          }
        }
      }
    }
    else if ( v9 > 0x11 )
    {
      v16 = v9 - 18;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
        {
          v18 = v17 - 1;
          if ( v18 )
          {
            v19 = v18 - 1;
            if ( v19 )
            {
              if ( v19 == 1
                && ((*(_BYTE *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0
                 || (PciSystemWideHackFlags & 0x80u) != 0LL
                 || (TestOscOverride[0] & 8) != 0) )
              {
                v20 = *(_QWORD *)(a1 + 216);
                if ( v20 )
                {
                  if ( (*(_BYTE *)(v20 + 1586) & 1) == 0
                    || (PciSystemWideHackFlags & 0x80u) != 0LL
                    || PciAcpiMajorVersion != 6
                    || PciAcpiMinorVersion >= 3u )
                  {
                    v15 = *(_DWORD *)(v2 + 140) & 0x1E0;
                    goto LABEL_20;
                  }
                }
              }
            }
            else if ( (*(_BYTE *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0
                   || (PciSystemWideHackFlags & 0x80u) != 0LL
                   || (TestOscOverride[0] & 8) != 0 )
            {
              v21 = *(_QWORD *)(a1 + 216);
              if ( v21 )
              {
                if ( (*(_BYTE *)(v21 + 1586) & 1) == 0
                  || (PciSystemWideHackFlags & 0x80u) != 0LL
                  || PciAcpiMajorVersion != 6
                  || PciAcpiMinorVersion >= 3u )
                {
                  v15 = *(unsigned int *)(v2 + 136);
                  goto LABEL_20;
                }
              }
            }
          }
          else if ( (*(_BYTE *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0
                 || (PciSystemWideHackFlags & 0x80u) != 0LL
                 || (TestOscOverride[0] & 8) != 0 )
          {
            v22 = *(_QWORD *)(a1 + 216);
            if ( v22 )
            {
              if ( (*(_BYTE *)(v22 + 1586) & 1) == 0
                || (PciSystemWideHackFlags & 0x80u) != 0LL
                || PciAcpiMajorVersion != 6
                || PciAcpiMinorVersion >= 3u )
              {
                v15 = *(unsigned int *)(v2 + 128);
                goto LABEL_20;
              }
            }
          }
        }
        else if ( (*(_BYTE *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0
               || (PciSystemWideHackFlags & 0x80u) != 0LL
               || (TestOscOverride[0] & 8) != 0 )
        {
          v23 = *(_QWORD *)(a1 + 216);
          if ( v23 )
          {
            if ( (*(_BYTE *)(v23 + 1586) & 1) == 0
              || (PciSystemWideHackFlags & 0x80u) != 0LL
              || PciAcpiMajorVersion != 6
              || PciAcpiMinorVersion >= 3u )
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
          || PciAcpiMajorVersion != 6
          || (v24 = 1, PciAcpiMinorVersion >= 3u) )
        {
          v24 = 0;
        }
        v25 = v24 != 0;
        goto LABEL_63;
      }
    }
    else
    {
      if ( v9 == 17 )
      {
        if ( v2 )
        {
          v25 = *(_WORD *)(v2 + 112) != 0;
          *v5 = 0;
          *v3 = (unsigned int)-v25;
        }
        goto LABEL_123;
      }
      v10 = v9 - 1;
      if ( !v10 )
      {
        if ( (int)PciGetBridgeTypeProperty(a1, &v41) < 0 )
        {
          goto LABEL_123;
        }
        v15 = v41;
LABEL_20:
        *(_QWORD *)(v6 + 24) = v15;
LABEL_122:
        *(_DWORD *)(v6 + 32) = 0;
        goto LABEL_123;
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
        {
          *(_QWORD *)(v6 + 24) = 2LL;
        }
        else
        {
          *(_QWORD *)(v6 + 24) = 1LL;
        }
      }
    }
LABEL_123:
    ++v7;
    v6 += 40LL;
    v3 += 5;
    v5 += 10;
  }
  while ( v7 < 0x2F );
  return 0LL;
}
