/*
 * XREFs of PciKsrSaveDeviceData
 * Callers:
 *     PciDevice_SetPower
 *     PciKsrRecoveryCallback
 * Callees:
 *     PciKsrGetData
 *     PciKsrNotifyMissingData
 *     WPP_RECORDER_SF_DDDDDD
 *     WPP_RECORDER_SF_DDDDDdDDDDDDDDL
 */

char __fastcall PciKsrSaveDeviceData(__int64 a1)
{
  __int64 v2; // rsi
  __int16 v3; // cx
  bool v4; // zf
  _UNKNOWN **v5; // rax
  __int64 v6; // rdx
  char *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // r8
  char v10; // al
  _OWORD *v11; // rcx
  _OWORD *v12; // rax
  __int128 v13; // xmm1
  __int64 v14; // r8
  __int128 v15; // xmm1
  _OWORD *v16; // rcx
  _OWORD *v17; // rax
  __int128 v18; // xmm1
  _OWORD *v19; // rcx
  _OWORD *v20; // rax
  __int128 v21; // xmm1
  int MessageGuid; // [rsp+20h] [rbp-A8h]
  __int64 v24; // [rsp+D8h] [rbp+10h] BYREF

  v24 = 0LL;
  if ( PciKsrGetData(a1, &v24) && (v2 = v24, v3 = *(_WORD *)(v24 + 10), (v3 & 1) != 0) )
  {
    v4 = *(_DWORD *)(a1 + 4) == 1;
    LODWORD(v24) = PciKsrRevision;
    if ( v4 || (*(_BYTE *)(a1 + 1712) & 4) != 0 )
    {
      *(_WORD *)(v2 + 10) = v3 & 0xFFFE;
      if ( *(int *)(a1 + 24) > 0 )
      {
        *(_BYTE *)(v2 + 26) = 1;
      }
      if ( *(int *)(a1 + 12) > 0 )
      {
        *(_DWORD *)(v2 + 1000) |= 1u;
      }
      v6 = 2LL;
      if ( *(int *)(a1 + 16) > 0 )
      {
        *(_DWORD *)(v2 + 1000) |= 2u;
      }
      if ( *(int *)(a1 + 20) > 0 )
      {
        *(_DWORD *)(v2 + 1000) |= 4u;
      }
      if ( *(int *)(a1 + 28) > 0 )
      {
        *(_DWORD *)(v2 + 1000) |= 8u;
      }
      if ( (*(_BYTE *)(a1 + 1712) & 4) != 0 )
      {
        *(_DWORD *)(v2 + 1000) |= 0x10u;
      }
      v7 = (char *)(a1 + 45);
      if ( PciKsrNicsAreVirtualizationInfra && *v7 == 2 )
      {
        *(_DWORD *)(v2 + 1000) |= 0x20u;
      }
      v8 = *(_QWORD *)(a1 + 216);
      if ( v8 )
      {
        *(_OWORD *)(v2 + 712) = *(_OWORD *)(v8 + 420);
        *(_QWORD *)(v2 + 728) = *(_QWORD *)(v8 + 436);
      }
      v9 = 3LL;
      *(_WORD *)(v2 + 12) = *(_WORD *)(a1 + 40);
      *(_WORD *)(v2 + 14) = *(_WORD *)(a1 + 42);
      *(_BYTE *)(v2 + 16) = *(_BYTE *)(a1 + 44);
      *(_BYTE *)(v2 + 17) = *(_BYTE *)(a1 + 47);
      v10 = *v7;
      v11 = (_OWORD *)(a1 + 760);
      *(_BYTE *)(v2 + 19) = v10;
      *(_WORD *)(v2 + 20) = *(_WORD *)(a1 + 48);
      *(_WORD *)(v2 + 22) = *(_WORD *)(a1 + 50);
      *(_BYTE *)(v2 + 24) = *(_BYTE *)(a1 + 52);
      v12 = (_OWORD *)(v2 + 32);
      do
      {
        *v12 = *v11;
        v12[1] = v11[1];
        v12[2] = v11[2];
        v12[3] = v11[3];
        v12[4] = v11[4];
        v12[5] = v11[5];
        v12[6] = v11[6];
        v12 += 8;
        v13 = v11[7];
        v11 += 8;
        *(v12 - 1) = v13;
        --v9;
      }
      while ( v9 );
      v14 = 2LL;
      *v12 = *v11;
      v15 = v11[1];
      v16 = (_OWORD *)(v2 + 448);
      v12[1] = v15;
      v17 = (_OWORD *)(a1 + 240);
      do
      {
        *v16 = *v17;
        v16[1] = v17[1];
        v16[2] = v17[2];
        v16[3] = v17[3];
        v16[4] = v17[4];
        v16[5] = v17[5];
        v16[6] = v17[6];
        v16 += 8;
        v18 = v17[7];
        v17 += 8;
        *(v16 - 1) = v18;
        --v14;
      }
      while ( v14 );
      *(_DWORD *)v16 = *(_DWORD *)v17;
      v19 = (_OWORD *)(v2 + 736);
      v20 = (_OWORD *)(a1 + 500);
      do
      {
        *v19 = *v20;
        v19[1] = v20[1];
        v19[2] = v20[2];
        v19[3] = v20[3];
        v19[4] = v20[4];
        v19[5] = v20[5];
        v19[6] = v20[6];
        v19 += 8;
        v21 = v20[7];
        v20 += 8;
        *(v19 - 1) = v21;
        --v6;
      }
      while ( v6 );
      *(_DWORD *)v19 = *(_DWORD *)v20;
      v5 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v5) = PciSkipWppTracing[0];
        if ( !PciSkipWppTracing[0] )
        {
          LOBYTE(v5) = WPP_RECORDER_SF_DDDDDdDDDDDDDDL(
                         *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
                         *(unsigned __int8 *)(v2 + 24),
                         *(unsigned __int8 *)(v2 + 19),
                         *(unsigned __int8 *)(v2 + 17),
                         MessageGuid,
                         *(_DWORD *)(a1 + 32),
                         *(_DWORD *)(a1 + 36) & 0x1F,
                         (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
                         *(_WORD *)(a1 + 40),
                         *(_WORD *)(a1 + 42),
                         v24,
                         *(_WORD *)(v2 + 12),
                         *(_WORD *)(v2 + 14),
                         *(_BYTE *)(v2 + 16),
                         *(_WORD *)(v2 + 20),
                         *(_WORD *)(v2 + 22));
        }
      }
    }
    else
    {
      v5 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v5) = PciSkipWppTracing[0];
        if ( !PciSkipWppTracing[0] )
        {
          LOBYTE(v5) = WPP_RECORDER_SF_DDDDDD(
                         *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
                         2u,
                         9u,
                         0x12u,
                         (LPGUID)&WPP_e4f6619d28e53fa660bcd7b8267063c3_Traceguids,
                         *(_DWORD *)(a1 + 32),
                         *(_DWORD *)(a1 + 36) & 0x1F,
                         (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
                         *(unsigned __int16 *)(a1 + 40),
                         *(unsigned __int16 *)(a1 + 42),
                         *(_DWORD *)(a1 + 4));
        }
      }
    }
  }
  else
  {
    LOBYTE(v5) = PciKsrNotifyMissingData(a1);
  }
  return (char)v5;
}
