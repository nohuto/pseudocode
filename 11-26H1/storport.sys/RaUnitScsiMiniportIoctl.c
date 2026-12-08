/*
 * XREFs of RaUnitScsiMiniportIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaidAdapterPoFxActivateComponent
 *     RaidAdapterPoFxIdleComponent
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidGetSrbIoctlFromIrp
 *     RaidUnitCheckAndAcquirePoFx
 */

__int64 __fastcall RaUnitScsiMiniportIoctl(__int64 a1, __int64 a2)
{
  int v2; // edi
  int SrbIoctlFromIrp; // eax
  __int64 v6; // r15
  char v7; // bl
  unsigned int v8; // eax
  __int64 v9; // r14
  unsigned int v10; // r15d
  __int64 v12; // rcx
  ULONG v13; // r8d
  POHANDLE v14; // rcx
  bool v15; // zf
  unsigned __int64 v16; // rcx
  __int64 v17; // rdx
  const EVENT_DESCRIPTOR *v18; // rdx
  int *v19; // rax
  char v20; // al
  __int64 v21; // rdx
  char *v22; // r10
  char v23; // bl
  unsigned int v24; // eax
  char v25; // r11
  char v26; // r10
  char v27; // r15
  _BYTE *v28; // r9
  unsigned __int8 v29; // si
  char *v30; // r15
  unsigned int v31; // r13d
  unsigned __int64 v32; // r12
  __int64 v33; // r8
  int v34; // ecx
  char v35; // r12
  char v36; // cl
  char v37; // r8
  __int64 v38; // [rsp+20h] [rbp-49h]
  char v39; // [rsp+60h] [rbp-9h]
  char v40; // [rsp+61h] [rbp-8h]
  int v41; // [rsp+64h] [rbp-5h] BYREF
  unsigned int v42; // [rsp+68h] [rbp-1h] BYREF
  GUID Guid; // [rsp+70h] [rbp+7h] BYREF

  v2 = 0;
  *(_QWORD *)&Guid.Data1 = 0LL;
  v42 = 0;
  v41 = 0;
  SrbIoctlFromIrp = RaidGetSrbIoctlFromIrp((_IRP *)a2, &Guid, &v42, (unsigned int *)&v41, 1);
  v41 = SrbIoctlFromIrp;
  if ( SrbIoctlFromIrp < 0 )
  {
    v15 = StorEtwLoggingEnabled == 0;
    *(_BYTE *)(a2 + 141) = -84;
    *(_DWORD *)(a2 + 48) = SrbIoctlFromIrp;
    if ( v15 )
    {
      goto LABEL_23;
    }
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    v17 = *(_QWORD *)(a2 + 184);
    switch ( *(_BYTE *)v17 )
    {
      case 0xE:
        if ( (byte_1401784B2 & 8) == 0 )
        {
          goto LABEL_23;
        }
        v18 = &EventNonReadWriteRequestComplete;
        break;
      case 0xF:
        if ( byte_1401784B1 >= 0 )
        {
          goto LABEL_23;
        }
        v21 = *(_QWORD *)(v17 + 8);
        v28 = 0LL;
        v39 = 0;
        v29 = 0;
        v23 = 0;
        v25 = 0;
        v26 = 0;
        v27 = 0;
        if ( *(_BYTE *)(v21 + 2) == 40 )
        {
          v30 = 0LL;
          v40 = 0;
          if ( *(_DWORD *)(v21 + 20) )
          {
            goto LABEL_23;
          }
          v31 = 0;
          v42 = *(_DWORD *)(v21 + 56);
          if ( !v42 )
          {
            goto LABEL_23;
          }
          while ( 1 )
          {
            v16 = *(unsigned int *)(v21 + 4LL * v31 + 120);
            if ( (unsigned int)v16 >= 0x80 )
            {
              v32 = *(unsigned int *)(v21 + 16);
              if ( (unsigned int)v16 < (unsigned int)v32 )
              {
                v33 = (unsigned int)v16;
                v34 = *(_DWORD *)(v16 + v21) - 64;
                if ( v34 )
                {
                  v16 = (unsigned int)(v34 - 1);
                  if ( (_DWORD)v16 )
                  {
                    if ( (_DWORD)v16 == 1 )
                    {
                      v16 = v33 + 40;
                      if ( v33 + 40 <= v32 )
                      {
                        if ( *(_DWORD *)(v33 + v21 + 12) )
                        {
                          v30 = (char *)(v33 + v21 + 32);
                        }
                        v28 = *(_BYTE **)(v33 + v21 + 24);
                        goto LABEL_85;
                      }
                    }
                  }
                  else
                  {
                    v16 = v33 + 56;
                    if ( v33 + 56 <= v32 )
                    {
                      v40 = 1;
                      if ( *(_BYTE *)(v33 + v21 + 10) )
                      {
                        v30 = (char *)(v33 + v21 + 24);
                      }
                      v28 = *(_BYTE **)(v33 + v21 + 16);
                      v29 = *(_BYTE *)(v33 + v21 + 9);
                      v39 = *(_BYTE *)(v33 + v21 + 8);
                    }
                  }
                }
                else
                {
                  v16 = v33 + 40;
                  if ( v33 + 40 <= v32 )
                  {
                    if ( *(_BYTE *)(v33 + v21 + 10) )
                    {
                      v30 = (char *)(v33 + v21 + 24);
                    }
                    v28 = *(_BYTE **)(v33 + v21 + 16);
LABEL_85:
                    v35 = *(_BYTE *)(v33 + v21 + 8);
                    v29 = *(_BYTE *)(v33 + v21 + 9);
LABEL_79:
                    if ( v30 )
                    {
                      v36 = *v30;
                      v27 = 0;
                      goto LABEL_87;
                    }
                    goto LABEL_23;
                  }
                }
                if ( v40 )
                {
                  goto LABEL_78;
                }
              }
            }
            if ( ++v31 >= v42 )
            {
LABEL_78:
              v35 = v39;
              goto LABEL_79;
            }
          }
        }
        v36 = *(_BYTE *)(v21 + 72);
        v28 = *(_BYTE **)(v21 + 32);
        v29 = *(_BYTE *)(v21 + 11);
        v35 = *(_BYTE *)(v21 + 4);
        if ( *(_BYTE *)(v21 + 2) )
        {
          goto LABEL_23;
        }
LABEL_87:
        LOBYTE(v16) = v36 - 8;
        if ( (v16 & 0x5D) != 0 )
        {
LABEL_23:
          IofCompleteRequest((PIRP)a2, 0);
          return (unsigned int)v41;
        }
        v37 = *(_BYTE *)(v21 + 3);
        if ( v37 == 1 || !v28 || !v29 )
        {
LABEL_47:
          if ( byte_1401784B1 < 0 )
          {
            if ( !v27 )
            {
              v26 = 0;
              v25 = 0;
              v23 = 0;
            }
            LODWORD(v38) = *(_DWORD *)(a2 + 48);
            McTemplateK0pduuuuup_EtwWriteTransfer(v16, v21, &Guid, a2, v38, v37, v35, v23, v25, v26, a2);
          }
          goto LABEL_23;
        }
        v20 = *v28 & 0x7F;
        if ( v20 == 114 || v20 == 115 )
        {
          v16 = (unsigned __int64)&v28[v29];
          LOBYTE(v21) = 0;
          if ( (unsigned __int64)(v28 + 8) > v16 )
          {
LABEL_45:
            if ( (_BYTE)v21 )
            {
              v27 = 1;
            }
            goto LABEL_47;
          }
          v25 = v28[2];
          v23 = v28[1] & 0xF;
          v26 = v28[3];
        }
        else
        {
          v16 = (unsigned __int64)&v28[v29];
          LOBYTE(v21) = 0;
          if ( (unsigned __int64)(v28 + 8) > v16 )
          {
            goto LABEL_45;
          }
          v22 = v28 + 13;
          v23 = v28[2] & 0xF;
          v24 = v29;
          if ( (unsigned int)(unsigned __int8)v28[7] + 8 <= v29 )
          {
            v24 = (unsigned __int8)v28[7] + 8;
          }
          v16 = (unsigned __int64)&v28[v24];
          if ( (unsigned __int64)v22 <= v16 )
          {
            v25 = v28[12];
          }
          if ( (unsigned __int64)(v28 + 14) > v16 )
          {
            v26 = 0;
          }
          else
          {
            v26 = *v22;
          }
        }
        LOBYTE(v21) = 1;
        goto LABEL_45;
      case 0x1B:
        if ( *(_BYTE *)(v17 + 1) == 7 && !*(_DWORD *)(v17 + 8) )
        {
          if ( (byte_1401784B2 & 0x40) != 0 )
          {
            v19 = *(int **)(a2 + 56);
            if ( v19 )
            {
              v2 = *v19;
            }
            LODWORD(v38) = v2;
            McTemplateK0pqd_EtwWriteTransfer(v16, v17, &Guid, a2, v38, *(_DWORD *)(a2 + 48));
          }
          goto LABEL_23;
        }
        if ( (byte_1401784B2 & 0x20) == 0 )
        {
          goto LABEL_23;
        }
        v18 = &EventPnpRequestComplete;
        break;
      default:
        goto LABEL_23;
    }
    LODWORD(v38) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v16, v18, &Guid, a2, v38);
    goto LABEL_23;
  }
  v6 = *(_QWORD *)(a1 + 24);
  if ( *(_QWORD *)(v6 + 5024) )
  {
    RaidAdapterPoFxActivateComponent(*(_QWORD *)(a1 + 24), 0, 1u);
    v7 = 2;
  }
  else
  {
    v7 = 0;
  }
  if ( RaidUnitCheckAndAcquirePoFx(a1) )
  {
    if ( (*(_BYTE *)(v6 + 108) & 1) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(a1 + 2168), 1uLL);
      if ( (*(_BYTE *)(v6 + 108) & 2) != 0 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(a1 + 2176), 1uLL);
      }
    }
    v12 = *(_QWORD *)(a1 + 1872);
    if ( (*(_DWORD *)(v12 + 148) & 1) != 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v12 + 144), 1u);
      v12 = *(_QWORD *)(a1 + 1872);
    }
    v13 = 5;
    v14 = *(POHANDLE *)v12;
    if ( !*(_DWORD *)(a1 + 1036) )
    {
      v13 = 1;
    }
    PoFxActivateComponent(v14, 0, v13);
    v7 |= 1u;
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864));
  }
  v8 = RaidAdapterScsiMiniportIoctlWithAddress(
         *(_QWORD *)(a1 + 24),
         (_IRP *)a2,
         *(unsigned __int8 *)(a1 + 104),
         *(_BYTE *)(a1 + 105),
         *(_BYTE *)(a1 + 106),
         1);
  v9 = *(_QWORD *)(a1 + 24);
  v10 = v8;
  if ( (v7 & 1) != 0 && RaidUnitCheckAndAcquirePoFx(a1) )
  {
    PoFxIdleComponent(**(POHANDLE **)(a1 + 1872), 0, 0);
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864));
  }
  if ( (unsigned __int8)v7 >= 2u )
  {
    if ( *(_QWORD *)(v9 + 5024) )
    {
      RaidAdapterPoFxIdleComponent(v9, 0, 0);
    }
  }
  return v10;
}
