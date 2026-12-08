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
  int v7; // eax
  char *v8; // rcx
  bool v9; // cf
  _WORD *v10; // r14
  __int64 v11; // rdx
  unsigned int v12; // ecx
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
  __int64 v27; // rax
  __int64 v28; // rdx
  const char *v29; // rbx
  int v30; // [rsp+70h] [rbp-B0h]
  int v31; // [rsp+88h] [rbp-98h]
  char *v32; // [rsp+A0h] [rbp-80h] BYREF
  char *v33; // [rsp+A8h] [rbp-78h]
  __int16 v34; // [rsp+B0h] [rbp-70h]
  __int16 v35; // [rsp+B2h] [rbp-6Eh]
  int v36; // [rsp+B4h] [rbp-6Ch]
  __int16 v37; // [rsp+B8h] [rbp-68h]
  char v38; // [rsp+BAh] [rbp-66h]
  int v39; // [rsp+BBh] [rbp-65h]
  char v40; // [rsp+BFh] [rbp-61h]
  unsigned __int64 v41; // [rsp+C0h] [rbp-60h]
  unsigned __int64 v42; // [rsp+C8h] [rbp-58h]
  unsigned __int64 v43; // [rsp+D0h] [rbp-50h]
  unsigned __int64 v44; // [rsp+D8h] [rbp-48h]
  unsigned __int64 v45; // [rsp+E0h] [rbp-40h]
  unsigned __int64 v46; // [rsp+E8h] [rbp-38h]
  unsigned __int64 v47; // [rsp+F0h] [rbp-30h]
  unsigned __int64 v48; // [rsp+F8h] [rbp-28h]
  unsigned __int64 v49; // [rsp+100h] [rbp-20h]
  unsigned __int64 v50; // [rsp+108h] [rbp-18h]
  unsigned __int64 v51; // [rsp+110h] [rbp-10h]
  unsigned __int64 v52; // [rsp+118h] [rbp-8h]

  v1 = 0LL;
  v33 = 0LL;
  v35 = 0;
  v39 = 0;
  v40 = 0;
  if ( (*(_DWORD *)(a1 + 2120) & 2) == 0 && !KeGetCurrentIrql() )
  {
    Pool = RaidAllocatePool(POOL_FLAG_PAGED, 0x22CuLL, 0x65546152u, *(void **)(a1 + 8));
    v4 = Pool;
    if ( Pool )
    {
      v36 = -1;
      v34 = -1;
      v37 = -1;
      v38 = -1;
      v41 = -1LL;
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
        v7 = *(_DWORD *)(a1 + 2120);
        if ( (v7 & 1) == 0 )
        {
          *(_DWORD *)(a1 + 2120) = v7 | 2;
        }
        goto LABEL_14;
      }
      v8 = (char *)v4 + (unsigned int)*v4;
      v9 = *(_DWORD *)((char *)v4 + v6) < 0x200u;
      v32 = v8;
      v10 = v8 + 16;
      v33 = v8 + 16;
      if ( v9 )
      {
        goto LABEL_12;
      }
      if ( v8 == (char *)-16LL )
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
          StorpTelemetryLogUnitSmartAttributesCriticalData(a1, (__int64)&v32);
        }
        else
        {
LABEL_65:
          StorpTelemetryLogUnitSmartAttributesMeasures(a1, (__int64)&v32);
        }
        v27 = *(_QWORD *)(a1 + 160);
        if ( v27 )
        {
          v1 = (const char *)(v27 + 90);
        }
        else
        {
          v28 = *(_QWORD *)(a1 + 152);
          if ( v28 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 608LL) + 184LL) & 0x40) != 0 )
          {
            v1 = (const char *)(v28 + 41);
          }
        }
        if ( (byte_1401784B4 & 0x40) != 0 )
        {
          v29 = (const char *)&dword_14015881C;
          if ( v1 )
          {
            v29 = v1;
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
            v29,
            v30,
            *v10,
            (*(_DWORD *)(a1 + 2120) & 0x20) != 0,
            v31,
            (__int64)v10);
        }
        goto LABEL_14;
      }
      v11 = 0LL;
      while ( 1 )
      {
        v12 = LOBYTE(v10[v11 + 1]);
        if ( v12 > 0xC1 )
        {
          v20 = v12 - 194;
          if ( !v20 )
          {
            v38 = HIBYTE(v10[v11 + 3]);
            goto LABEL_53;
          }
          v21 = v20 - 2;
          if ( !v21 )
          {
            v47 = HIBYTE(v10[v11 + 3]) | ((LOBYTE(v10[v11 + 4]) | ((HIBYTE(v10[v11 + 4]) | ((LOBYTE(v10[v11 + 5]) | ((unsigned __int64)*(unsigned __int16 *)((char *)&v10[v11 + 5] + 1) << 8)) << 8)) << 8)) << 8);
            goto LABEL_53;
          }
          v22 = v21 - 1;
          if ( !v22 )
          {
            v48 = HIBYTE(v10[v11 + 3]) | ((LOBYTE(v10[v11 + 4]) | ((HIBYTE(v10[v11 + 4]) | ((LOBYTE(v10[v11 + 5]) | ((unsigned __int64)*(unsigned __int16 *)((char *)&v10[v11 + 5] + 1) << 8)) << 8)) << 8)) << 8);
            goto LABEL_53;
          }
          v23 = v22 - 1;
          if ( !v23 )
          {
            v49 = HIBYTE(v10[v11 + 3]) | ((LOBYTE(v10[v11 + 4]) | ((HIBYTE(v10[v11 + 4]) | ((LOBYTE(v10[v11 + 5]) | ((unsigned __int64)*(unsigned __int16 *)((char *)&v10[v11 + 5] + 1) << 8)) << 8)) << 8)) << 8);
            goto LABEL_53;
          }
          v24 = v23 - 3;
          if ( !v24 )
          {
            v50 = HIBYTE(v10[v11 + 3]) | ((LOBYTE(v10[v11 + 4]) | ((HIBYTE(v10[v11 + 4]) | ((LOBYTE(v10[v11 + 5]) | ((unsigned __int64)*(unsigned __int16 *)((char *)&v10[v11 + 5] + 1) << 8)) << 8)) << 8)) << 8);
            goto LABEL_53;
          }
          v25 = v24 - 24;
          if ( v25 )
          {
            v26 = v25 - 5;
            if ( v26 )
            {
              if ( v26 == 3 )
              {
                v52 = HIBYTE(v10[v11 + 3]) | ((LOBYTE(v10[v11 + 4]) | ((HIBYTE(v10[v11 + 4]) | ((LOBYTE(v10[v11 + 5]) | ((unsigned __int64)*(unsigned __int16 *)((char *)&v10[v11 + 5] + 1) << 8)) << 8)) << 8)) << 8);
              }
            }
            else
            {
              v51 = HIBYTE(v10[v11 + 3]) | ((LOBYTE(v10[v11 + 4]) | ((HIBYTE(v10[v11 + 4]) | ((LOBYTE(v10[v11 + 5]) | ((unsigned __int64)*(unsigned __int16 *)((char *)&v10[v11 + 5] + 1) << 8)) << 8)) << 8)) << 8);
            }
            goto LABEL_53;
          }
        }
        else if ( v12 != 193 )
        {
          v13 = v12 - 4;
          if ( v13 )
          {
            v14 = v13 - 1;
            if ( v14 )
            {
              v15 = v14 - 4;
              if ( v15 )
              {
                v16 = v15 - 1;
                if ( v16 )
                {
                  v17 = v16 - 173;
                  if ( v17 )
                  {
                    v18 = v17 - 1;
                    if ( v18 )
                    {
                      v19 = v18 - 3;
                      if ( v19 )
                      {
                        if ( v19 == 1 )
                        {
                          v46 = HIBYTE(v10[v11 + 3]) | ((LOBYTE(v10[v11 + 4]) | ((HIBYTE(v10[v11 + 4]) | ((LOBYTE(v10[v11 + 5]) | ((unsigned __int64)*(unsigned __int16 *)((char *)&v10[v11 + 5] + 1) << 8)) << 8)) << 8)) << 8);
                        }
                      }
                      else
                      {
                        v45 = HIBYTE(v10[v11 + 3]) | ((LOBYTE(v10[v11 + 4]) | ((HIBYTE(v10[v11 + 4]) | ((LOBYTE(v10[v11 + 5]) | ((unsigned __int64)*(unsigned __int16 *)((char *)&v10[v11 + 5] + 1) << 8)) << 8)) << 8)) << 8);
                      }
                    }
                    else
                    {
                      v44 = HIBYTE(v10[v11 + 3]) | ((LOBYTE(v10[v11 + 4]) | ((HIBYTE(v10[v11 + 4]) | ((LOBYTE(v10[v11 + 5]) | ((unsigned __int64)*(unsigned __int16 *)((char *)&v10[v11 + 5] + 1) << 8)) << 8)) << 8)) << 8);
                    }
                  }
                  else
                  {
                    v43 = HIBYTE(v10[v11 + 3]) | ((LOBYTE(v10[v11 + 4]) | ((HIBYTE(v10[v11 + 4]) | ((LOBYTE(v10[v11 + 5]) | ((unsigned __int64)*(unsigned __int16 *)((char *)&v10[v11 + 5] + 1) << 8)) << 8)) << 8)) << 8);
                  }
                }
                else
                {
                  v42 = HIBYTE(v10[v11 + 3]) | ((LOBYTE(v10[v11 + 4]) | ((HIBYTE(v10[v11 + 4]) | ((LOBYTE(v10[v11 + 5]) | ((unsigned __int64)*(unsigned __int16 *)((char *)&v10[v11 + 5] + 1) << 8)) << 8)) << 8)) << 8);
                }
              }
              else
              {
                v36 = *(_DWORD *)((char *)&v10[v11 + 3] + 1);
              }
            }
            else
            {
              v41 = HIBYTE(v10[v11 + 3]) | ((LOBYTE(v10[v11 + 4]) | ((HIBYTE(v10[v11 + 4]) | ((LOBYTE(v10[v11 + 5]) | ((unsigned __int64)*(unsigned __int16 *)((char *)&v10[v11 + 5] + 1) << 8)) << 8)) << 8)) << 8);
            }
          }
          else
          {
            v34 = *(_WORD *)((char *)&v10[v11 + 3] + 1);
          }
          goto LABEL_53;
        }
        v37 = *(_WORD *)((char *)&v10[v11 + 3] + 1);
LABEL_53:
        v11 += 6LL;
        if ( v11 >= 180 )
        {
          goto LABEL_54;
        }
      }
    }
  }
}
