/*
 * XREFs of StorpTelemetrySendUnitSmartAttributes
 * Callers:
 *     StorpDeviceHealthWorkItemRoutine
 * Callees:
 *     McTemplateK0quuujjzssssxqtqbr14_EtwWriteTransfer
 *     RaidAllocatePool
 *     StorpTelemetryLogUnitSmartAttributesCriticalData
 *     StorpTelemetryLogUnitSmartAttributesMeasures
 *     StorpTelemetrySmartCommand
 */

void __fastcall StorpTelemetrySendUnitSmartAttributes(__int64 a1)
{
  const char *v1; // rdi
  _DWORD *Pool; // rax
  _DWORD *v4; // r15
  NTSTATUS v5; // eax
  __int64 v6; // rbx
  __int64 v7; // r8
  int v8; // eax
  char *v9; // rcx
  bool v10; // cf
  _WORD *v11; // r14
  __int64 v12; // rdx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  __int64 v28; // rax
  __int64 v29; // rdx
  const char *v30; // rbx
  int v31; // [rsp+70h] [rbp-B0h]
  int v32; // [rsp+88h] [rbp-98h]
  char *v33; // [rsp+A0h] [rbp-80h] BYREF
  char *v34; // [rsp+A8h] [rbp-78h]
  __int16 v35; // [rsp+B0h] [rbp-70h]
  __int16 v36; // [rsp+B2h] [rbp-6Eh]
  int v37; // [rsp+B4h] [rbp-6Ch]
  __int16 v38; // [rsp+B8h] [rbp-68h]
  char v39; // [rsp+BAh] [rbp-66h]
  int v40; // [rsp+BBh] [rbp-65h]
  char v41; // [rsp+BFh] [rbp-61h]
  unsigned __int64 v42; // [rsp+C0h] [rbp-60h]
  unsigned __int64 v43; // [rsp+C8h] [rbp-58h]
  unsigned __int64 v44; // [rsp+D0h] [rbp-50h]
  unsigned __int64 v45; // [rsp+D8h] [rbp-48h]
  unsigned __int64 v46; // [rsp+E0h] [rbp-40h]
  unsigned __int64 v47; // [rsp+E8h] [rbp-38h]
  unsigned __int64 v48; // [rsp+F0h] [rbp-30h]
  unsigned __int64 v49; // [rsp+F8h] [rbp-28h]
  unsigned __int64 v50; // [rsp+100h] [rbp-20h]
  unsigned __int64 v51; // [rsp+108h] [rbp-18h]
  unsigned __int64 v52; // [rsp+110h] [rbp-10h]
  unsigned __int64 v53; // [rsp+118h] [rbp-8h]

  v1 = 0LL;
  v34 = 0LL;
  v36 = 0;
  v40 = 0;
  v41 = 0;
  if ( (*(_DWORD *)(a1 + 2120) & 2) == 0 && !KeGetCurrentIrql() )
  {
    Pool = RaidAllocatePool(POOL_FLAG_PAGED, 0x22CuLL, 0x65546152u, *(void **)(a1 + 8));
    v4 = Pool;
    if ( Pool )
    {
      v37 = -1;
      v35 = -1;
      v38 = -1;
      v39 = -1;
      v42 = -1LL;
      v43 = -1LL;
      v44 = -1LL;
      v45 = -1LL;
      v46 = -1LL;
      v47 = -1LL;
      v48 = -1LL;
      v49 = -1LL;
      v50 = -1LL;
      v51 = -1LL;
      v52 = -1LL;
      v53 = -1LL;
      v5 = StorpTelemetrySmartCommand(a1, 218, Pool);
      if ( v5 < 0 )
      {
        goto LABEL_11;
      }
      v6 = (unsigned int)*v4;
      if ( *(_DWORD *)((char *)v4 + v6) < 8u )
      {
        goto LABEL_12;
      }
      if ( *((_BYTE *)v4 + v6 + 19) == 0xF4 && *((_BYTE *)v4 + v6 + 20) == 44 )
      {
        *(_DWORD *)(a1 + 2120) |= 0x20u;
      }
      else
      {
        *(_DWORD *)(a1 + 2120) &= ~0x20u;
      }
      v5 = StorpTelemetrySmartCommand(a1, 208, v4);
      if ( v5 < 0 )
      {
LABEL_11:
        if ( v5 == STATUS_INSUFFICIENT_RESOURCES )
        {
LABEL_14:
          ExFreePoolWithTag(v4, 'eTaR');
          return;
        }
LABEL_12:
        v8 = *(_DWORD *)(a1 + 2120);
        if ( (v8 & 1) == 0 )
        {
          *(_DWORD *)(a1 + 2120) = v8 | 2;
        }
        goto LABEL_14;
      }
      v9 = (char *)v4 + (unsigned int)*v4;
      v10 = *(_DWORD *)((char *)v4 + v6) < 0x200u;
      v33 = v9;
      v11 = v9 + 16;
      v34 = v9 + 16;
      if ( v10 )
      {
        goto LABEL_12;
      }
      if ( v9 == (char *)-16LL )
      {
LABEL_54:
        if ( g_StorpTraceLoggingCriticalEventEnabledSetByRegistry == 1 && !g_StorpTraceLoggingCriticalEventEnabled
          || g_StorpTraceLoggingCriticalEventsLogged >= (unsigned int)g_StorpTraceLoggingCriticalEventMaximum )
        {
          goto LABEL_65;
        }
        if ( (*(_DWORD *)(a1 + 2120) & 0x20) != 0 )
        {
          g_StorpTraceLoggingCriticalEventEnabled = -1;
        }
        if ( *(_BYTE *)(a1 + 2124) )
        {
          g_StorpTraceLoggingCriticalEventEnabled = -1;
        }
        if ( (*(_BYTE *)(a1 + 506) & 2) != 0 )
        {
          g_StorpTraceLoggingCriticalEventEnabled = -1;
        }
        if ( g_StorpTraceLoggingCriticalEventEnabled )
        {
          StorpTelemetryLogUnitSmartAttributesCriticalData(a1, (__int64)&v33, v7);
        }
        else
        {
LABEL_65:
          StorpTelemetryLogUnitSmartAttributesMeasures(a1, (__int64)&v33, v7);
        }
        v28 = *(_QWORD *)(a1 + 160);
        if ( v28 )
        {
          v1 = (const char *)(v28 + 90);
        }
        else
        {
          v29 = *(_QWORD *)(a1 + 152);
          if ( v29 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 608LL) + 184LL) & 0x40) != 0 )
          {
            v1 = (const char *)(v29 + 41);
          }
        }
        if ( (byte_1401784B4 & 0x40) != 0 )
        {
          v30 = (const char *)&dword_14015881C;
          if ( v1 )
          {
            v30 = v1;
          }
          McTemplateK0quuujjzssssxqtqbr14_EtwWriteTransfer(
            a1 + 242,
            a1 + 177,
            a1 + 168,
            *(_DWORD *)(*(_QWORD *)(a1 + 24) + 56LL),
            *(_BYTE *)(a1 + 104),
            *(_BYTE *)(a1 + 105),
            *(_BYTE *)(a1 + 106),
            a1 + 2104,
            *(_QWORD *)(a1 + 24) + 5128LL,
            *(const wchar_t **)(*(_QWORD *)(a1 + 24) + 4784LL),
            (const char *)(a1 + 168),
            (const char *)(a1 + 177),
            (const char *)(a1 + 242),
            v30,
            v31,
            *v11,
            (*(_DWORD *)(a1 + 2120) & 0x20) != 0,
            v32,
            (__int64)v11);
        }
        goto LABEL_14;
      }
      v12 = 0LL;
      v7 = 193LL;
      while ( 1 )
      {
        v13 = LOBYTE(v11[v12 + 1]);
        if ( v13 > 0xC1 )
        {
          v21 = v13 - 194;
          if ( !v21 )
          {
            v39 = HIBYTE(v11[v12 + 3]);
            goto LABEL_53;
          }
          v22 = v21 - 2;
          if ( !v22 )
          {
            v48 = HIBYTE(v11[v12 + 3]) | ((LOBYTE(v11[v12 + 4]) | ((HIBYTE(v11[v12 + 4]) | ((LOBYTE(v11[v12 + 5]) | ((unsigned __int64)*(unsigned __int16 *)((char *)&v11[v12 + 5] + 1) << 8)) << 8)) << 8)) << 8);
            goto LABEL_53;
          }
          v23 = v22 - 1;
          if ( !v23 )
          {
            v49 = HIBYTE(v11[v12 + 3]) | ((LOBYTE(v11[v12 + 4]) | ((HIBYTE(v11[v12 + 4]) | ((LOBYTE(v11[v12 + 5]) | ((unsigned __int64)*(unsigned __int16 *)((char *)&v11[v12 + 5] + 1) << 8)) << 8)) << 8)) << 8);
            goto LABEL_53;
          }
          v24 = v23 - 1;
          if ( !v24 )
          {
            v50 = HIBYTE(v11[v12 + 3]) | ((LOBYTE(v11[v12 + 4]) | ((HIBYTE(v11[v12 + 4]) | ((LOBYTE(v11[v12 + 5]) | ((unsigned __int64)*(unsigned __int16 *)((char *)&v11[v12 + 5] + 1) << 8)) << 8)) << 8)) << 8);
            goto LABEL_53;
          }
          v25 = v24 - 3;
          if ( !v25 )
          {
            v51 = HIBYTE(v11[v12 + 3]) | ((LOBYTE(v11[v12 + 4]) | ((HIBYTE(v11[v12 + 4]) | ((LOBYTE(v11[v12 + 5]) | ((unsigned __int64)*(unsigned __int16 *)((char *)&v11[v12 + 5] + 1) << 8)) << 8)) << 8)) << 8);
            goto LABEL_53;
          }
          v26 = v25 - 24;
          if ( v26 )
          {
            v27 = v26 - 5;
            if ( v27 )
            {
              if ( v27 == 3 )
              {
                v53 = HIBYTE(v11[v12 + 3]) | ((LOBYTE(v11[v12 + 4]) | ((HIBYTE(v11[v12 + 4]) | ((LOBYTE(v11[v12 + 5]) | ((unsigned __int64)*(unsigned __int16 *)((char *)&v11[v12 + 5] + 1) << 8)) << 8)) << 8)) << 8);
              }
            }
            else
            {
              v52 = HIBYTE(v11[v12 + 3]) | ((LOBYTE(v11[v12 + 4]) | ((HIBYTE(v11[v12 + 4]) | ((LOBYTE(v11[v12 + 5]) | ((unsigned __int64)*(unsigned __int16 *)((char *)&v11[v12 + 5] + 1) << 8)) << 8)) << 8)) << 8);
            }
            goto LABEL_53;
          }
        }
        else if ( v13 != 193 )
        {
          v14 = v13 - 4;
          if ( v14 )
          {
            v15 = v14 - 1;
            if ( v15 )
            {
              v16 = v15 - 4;
              if ( v16 )
              {
                v17 = v16 - 1;
                if ( v17 )
                {
                  v18 = v17 - 173;
                  if ( v18 )
                  {
                    v19 = v18 - 1;
                    if ( v19 )
                    {
                      v20 = v19 - 3;
                      if ( v20 )
                      {
                        if ( v20 == 1 )
                        {
                          v47 = HIBYTE(v11[v12 + 3]) | ((LOBYTE(v11[v12 + 4]) | ((HIBYTE(v11[v12 + 4]) | ((LOBYTE(v11[v12 + 5]) | ((unsigned __int64)*(unsigned __int16 *)((char *)&v11[v12 + 5] + 1) << 8)) << 8)) << 8)) << 8);
                        }
                      }
                      else
                      {
                        v46 = HIBYTE(v11[v12 + 3]) | ((LOBYTE(v11[v12 + 4]) | ((HIBYTE(v11[v12 + 4]) | ((LOBYTE(v11[v12 + 5]) | ((unsigned __int64)*(unsigned __int16 *)((char *)&v11[v12 + 5] + 1) << 8)) << 8)) << 8)) << 8);
                      }
                    }
                    else
                    {
                      v45 = HIBYTE(v11[v12 + 3]) | ((LOBYTE(v11[v12 + 4]) | ((HIBYTE(v11[v12 + 4]) | ((LOBYTE(v11[v12 + 5]) | ((unsigned __int64)*(unsigned __int16 *)((char *)&v11[v12 + 5] + 1) << 8)) << 8)) << 8)) << 8);
                    }
                  }
                  else
                  {
                    v44 = HIBYTE(v11[v12 + 3]) | ((LOBYTE(v11[v12 + 4]) | ((HIBYTE(v11[v12 + 4]) | ((LOBYTE(v11[v12 + 5]) | ((unsigned __int64)*(unsigned __int16 *)((char *)&v11[v12 + 5] + 1) << 8)) << 8)) << 8)) << 8);
                  }
                }
                else
                {
                  v43 = HIBYTE(v11[v12 + 3]) | ((LOBYTE(v11[v12 + 4]) | ((HIBYTE(v11[v12 + 4]) | ((LOBYTE(v11[v12 + 5]) | ((unsigned __int64)*(unsigned __int16 *)((char *)&v11[v12 + 5] + 1) << 8)) << 8)) << 8)) << 8);
                }
              }
              else
              {
                v37 = *(_DWORD *)((char *)&v11[v12 + 3] + 1);
              }
            }
            else
            {
              v42 = HIBYTE(v11[v12 + 3]) | ((LOBYTE(v11[v12 + 4]) | ((HIBYTE(v11[v12 + 4]) | ((LOBYTE(v11[v12 + 5]) | ((unsigned __int64)*(unsigned __int16 *)((char *)&v11[v12 + 5] + 1) << 8)) << 8)) << 8)) << 8);
            }
          }
          else
          {
            v35 = *(_WORD *)((char *)&v11[v12 + 3] + 1);
          }
          goto LABEL_53;
        }
        v38 = *(_WORD *)((char *)&v11[v12 + 3] + 1);
LABEL_53:
        v12 += 6LL;
        if ( v12 >= 180 )
        {
          goto LABEL_54;
        }
      }
    }
  }
}
