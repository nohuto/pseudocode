/*
 * XREFs of TxfHandleRecoveryError @ 0x140036194
 * Callers:
 *     TxfProcessTransactionSummaryRecord @ 0x140104818 (TxfProcessTransactionSummaryRecord.c)
 *     TxfRollforwardRedo @ 0x14023E538 (TxfRollforwardRedo.c)
 *     TxfTransDoNextUndo @ 0x14023F904 (TxfTransDoNextUndo.c)
 *     TxfRollforwardUndo @ 0x1402A322C (TxfRollforwardUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRmInForcedRecovery @ 0x1400366E0 (TxfRmInForcedRecovery.c)
 *     NtfsLogEvent @ 0x140055DFC (NtfsLogEvent.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

__int64 __fastcall TxfHandleRecoveryError(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx
  unsigned int v6; // edi
  unsigned int v8; // esi
  int v9; // r9d
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // ecx
  __int64 v14; // r9
  int v15; // r8d
  int v16; // r15d
  unsigned int *v17; // r12
  unsigned int v18; // eax
  unsigned int v19; // edi
  __int128 v20; // xmm0
  __int64 v21; // r8
  __int128 v22; // xmm0
  unsigned int v23; // ecx
  unsigned int v24; // edx
  unsigned int v25; // ecx
  __int128 v26; // xmm0
  __int128 v27; // xmm0
  unsigned int v28; // [rsp+30h] [rbp-51h]
  unsigned int v29; // [rsp+34h] [rbp-4Dh] BYREF
  __int64 v30; // [rsp+38h] [rbp-49h]
  _BYTE v31[24]; // [rsp+40h] [rbp-41h] BYREF
  _OWORD v32[2]; // [rsp+58h] [rbp-29h] BYREF
  __int128 v33; // [rsp+78h] [rbp-9h]

  v30 = a1;
  memset(v32, 0, sizeof(v32));
  v5 = a4;
  v6 = a3;
  v8 = 0;
  v33 = 0LL;
  memset(v31, 0, sizeof(v31));
  if ( !(unsigned __int8)TxfRmInForcedRecovery(a2, a2, a3, a4) )
    return v5;
  if ( v5 == -1072037845
    || v5 == -1073741202
    || v5 == -1073741435
    || v5 == -1073741496
    || (v11 = (unsigned int)(v9 + 1073741667), (unsigned int)v11 <= 0x23)
    && (v12 = 0x800000041LL, _bittest64(&v12, v11))
    || (unsigned int)(v9 + 1073741811) <= 0x15 && (v13 = 2097219, _bittest(&v13, v9 + 1073741811))
    || v5 == -2147483626
    || v5 == -1072037841 )
  {
    if ( NtfsStatusDebugFlags
      && v5 != 294
      && v5
      && (unsigned int)(v9 - 298) > 1
      && v5 < 0xFFFFFFED
      && v5 != -1073741608
      && v5 != -1073741802
      && v5 != -1073741807
      && (unsigned int)(v9 + 2147483643) > 1
      && v5 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v5, 0x370072u);
    }
    v8 = v5;
  }
  v14 = 0x1448000001LL;
  v15 = 2098243;
  do
  {
    v29 = v6;
    v16 = -2147221370;
    v28 = 4;
    v17 = &v29;
    if ( (v6 & 0x80000003) != 0 )
    {
      v6 &= 0x7FFFFFFCu;
      v16 = -2147221368;
      if ( v5 == -1072037841
        || v5 == -1072037845
        || v5 == -1073741202
        || v5 == -1073741435
        || v5 == -1073741496
        || v5 == -1073741632
        || v5 + 1073741697 <= 0x24 && _bittest64(&v14, (int)(v5 + 1073741697))
        || v5 + 1073741811 <= 0x15 && _bittest(&v15, v5 + 1073741811)
        || v5 == -2147483626 )
      {
        v16 = -2147221370;
        if ( NtfsStatusDebugFlags
          && v5 != 294
          && v5
          && v5 - 298 > 1
          && v5 < 0xFFFFFFED
          && v5 != -1073741608
          && v5 != -1073741802
          && v5 != -1073741807
          && v5 + 2147483643 > 1
          && v5 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v5, 0x3700A4u);
        }
        v8 = v5;
        goto LABEL_117;
      }
      if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6248LL) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFE1, 0x3700A9u);
        v8 = -31;
LABEL_117:
        v21 = v28;
        goto LABEL_118;
      }
    }
    v18 = v6;
    v19 = v6 & 0xFFFFFFFB;
    if ( (v18 & 4) == 0 )
      v19 = v18;
    if ( (v19 & 8) != 0 )
    {
      if ( a5 )
      {
        v20 = *(_OWORD *)(a5 + 256);
        v17 = (unsigned int *)v31;
        *(_DWORD *)v31 = *(_DWORD *)(a5 + 16);
        v21 = 24LL;
        *(_OWORD *)&v31[4] = v20;
      }
      else
      {
        v21 = 4LL;
      }
      v6 = v19 & 0xFFFFFFF7;
    }
    else
    {
      if ( (v19 & 0x18010) == 0 )
      {
        v23 = v19 & 0xFFFFFFBF;
        if ( (v19 & 0x40) == 0 )
          v23 = v19;
        v24 = v23 & 0xFFFFFFDF;
        if ( (v23 & 0x20) == 0 )
          v24 = v23;
        v25 = v24 & 0xFFFFFBFF;
        if ( (v24 & 0x400) == 0 )
          v25 = v24;
        v6 = v25 & 0xFFFFF7FF;
        if ( (v25 & 0x800) == 0 )
          v6 = v25;
        if ( (v6 & 0x7180) != 0 )
        {
          if ( a5 )
          {
            v17 = (unsigned int *)v32;
            v27 = *(_OWORD *)(a5 + 32);
            LOWORD(v33) = *(_WORD *)(a5 + 74);
            DWORD1(v33) = *(_DWORD *)(a5 + 4);
            WORD4(v33) = *(_WORD *)a5;
            *((_QWORD *)&v32[1] + 1) = *(_QWORD *)(a5 + 8);
            LODWORD(v32[0]) = v6;
            *(_OWORD *)((char *)v32 + 4) = v27;
            v28 = 48;
          }
          if ( v5 == -1072103376 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x370136u);
            v8 = -1072103376;
          }
          v6 &= 0xFFFF8E7F;
        }
        else if ( (v6 & 0x200) != 0 )
        {
          if ( a5 )
          {
            v26 = *(_OWORD *)(a5 + 256);
            v17 = (unsigned int *)v31;
            *(_DWORD *)v31 = *(_DWORD *)(a5 + 16);
            *(_OWORD *)&v31[4] = v26;
            v28 = 24;
          }
          if ( v5 == -1072103376 )
          {
            if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6248LL) )
            {
              v16 = -2147221368;
              _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x1000000u);
            }
            else
            {
              v16 = -1073479543;
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x370173u);
            v8 = -1072103376;
          }
          else if ( v5 == -1072037841
                 || v5 == -1072037845
                 || v5 == -1073741202
                 || v5 == -1073741435
                 || v5 == -1073741496
                 || v5 == -1073741632
                 || v5 + 1073741697 <= 0x24 && _bittest64(&v14, (int)(v5 + 1073741697))
                 || v5 + 1073741811 <= 0x15 && _bittest(&v15, v5 + 1073741811)
                 || v5 == -2147483626 )
          {
            v16 = -1073479543;
            if ( NtfsStatusDebugFlags
              && v5 != 294
              && v5
              && v5 - 298 > 1
              && v5 < 0xFFFFFFED
              && v5 != -1073741608
              && v5 != -1073741802
              && v5 != -1073741807
              && v5 + 2147483643 > 1
              && v5 != 259 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v5, 0x37017Eu);
            }
            v8 = v5;
          }
          else
          {
            v8 = -1073741807;
          }
          v6 &= ~0x200u;
        }
        goto LABEL_117;
      }
      if ( a5 )
      {
        v22 = *(_OWORD *)(a5 + 256);
        v17 = (unsigned int *)v31;
        *(_DWORD *)v31 = *(_DWORD *)(a5 + 16);
        v21 = 24LL;
        *(_OWORD *)&v31[4] = v22;
      }
      else
      {
        v21 = 4LL;
      }
      v6 = v19 & 0xFFFE7FEF;
    }
LABEL_118:
    NtfsLogEvent(v30, v17, v21, 0LL, v16, v5);
    v15 = 2098243;
    v14 = 0x1448000001LL;
  }
  while ( v6 );
  return v8;
}
