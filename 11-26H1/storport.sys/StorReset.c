/*
 * XREFs of StorReset
 * Callers:
 *     RaidAdapterDeviceReset
 *     StorPortExtendedFunction
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0qjzztqdqx_EtwWriteTransfer
 *     RaCallMiniportAdapterControlSafe
 *     RaidAllocatePool
 *     RaidDriverGetName
 *     RaidRequestDIrpForAssociatedUnits
 *     RaMiniportGetRaidAdapter
 *     StorDelayExecution
 *     StorIsIoGatewayPaused
 */

__int64 __fastcall StorReset(__int64 a1, unsigned int a2, int a3, char a4)
{
  __int64 v4; // rbx
  unsigned int v5; // r13d
  __int64 v6; // r14
  _BYTE *v7; // r15
  LARGE_INTEGER v8; // rdi
  int v10; // r12d
  signed int v11; // esi
  _DWORD *v12; // rcx
  __int64 RaidAdapter; // rax
  unsigned __int16 v14; // dx
  __int64 v15; // rax
  LARGE_INTEGER v16; // rax
  char *v17; // rcx
  char *Pool; // rax
  int v19; // eax
  _BYTE *v20; // rax
  __int64 i; // r12
  bool v22; // zf
  _DWORD *v23; // rax
  unsigned int v24; // r13d
  __int64 v25; // rcx
  int v26; // r15d
  LARGE_INTEGER PerformanceCounter; // rax
  signed int v28; // eax
  char *v29; // rbx
  signed int v30; // eax
  _DWORD *v31; // rcx
  LARGE_INTEGER v32; // rbx
  _DWORD *v33; // rax
  int v34; // eax
  int v35; // edx
  unsigned int *v36; // rcx
  unsigned int v37; // eax
  unsigned int v38; // eax
  __int64 v39; // rcx
  const wchar_t *v40; // r15
  __int64 v41; // r8
  unsigned __int64 v42; // r11
  unsigned __int64 v43; // rbx
  const wchar_t *v44; // rdx
  _BYTE v46[4]; // [rsp+68h] [rbp-31h] BYREF
  unsigned int v47; // [rsp+6Ch] [rbp-2Dh]
  int v48; // [rsp+70h] [rbp-29h]
  char v49; // [rsp+74h] [rbp-25h]
  char v50; // [rsp+75h] [rbp-24h]
  _BYTE *v51; // [rsp+78h] [rbp-21h]
  unsigned int v52; // [rsp+80h] [rbp-19h] BYREF
  __int64 v53; // [rsp+88h] [rbp-11h]
  __int64 v54; // [rsp+90h] [rbp-9h] BYREF
  __int128 v55; // [rsp+98h] [rbp-1h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+A8h] [rbp+Fh] BYREF
  __int128 v57; // [rsp+B0h] [rbp+17h] BYREF

  v4 = 0LL;
  v47 = a2;
  v5 = a2;
  v48 = a3;
  v6 = 0LL;
  PerformanceFrequency.QuadPart = 0LL;
  v7 = 0LL;
  v52 = 0;
  v50 = 0;
  v8.QuadPart = 0LL;
  v49 = 0;
  v10 = a3;
  if ( a2 >= 3 )
  {
    v11 = -1073741822;
    goto LABEL_65;
  }
  if ( (unsigned int)(a3 - 1) > 1
    || (v12 = *(_DWORD **)(a1 - 16), (v12[62] & 1) != 0)
    || (RaidAdapter = RaMiniportGetRaidAdapter(v12), (v6 = RaidAdapter) == 0) )
  {
    v11 = -1073741811;
    goto LABEL_65;
  }
  if ( v5 == 2 && *(_DWORD *)(RaidAdapter + 392) != 5 )
  {
    goto LABEL_9;
  }
  v15 = *(_QWORD *)(RaidAdapter + 5440);
  if ( !v15
    || !*(_QWORD *)(v15 + 8)
    || *(_WORD *)(v15 + 2) < v14
    || *(_WORD *)v15 < 0x50u
    || !*(_QWORD *)(v15 + 56)
    || !*(_QWORD *)(v15 + 64)
    || !*(_QWORD *)(v15 + 72) )
  {
    goto LABEL_9;
  }
  if ( !StorIsIoGatewayPaused(*(_QWORD *)(v6 + 1024)) )
  {
    v11 = -1073741808;
    goto LABEL_65;
  }
  if ( KeGetCurrentIrql() )
  {
    v11 = -1073741496;
    goto LABEL_65;
  }
  if ( _interlockedbittestandset((volatile signed __int32 *)(v6 + 128), 2u) )
  {
    v11 = -1073740682;
    goto LABEL_65;
  }
  v50 = 1;
  v53 = a4 & 1;
  if ( UseQPCTime )
  {
    v16 = KeQueryPerformanceCounter(&PerformanceFrequency);
  }
  else
  {
    v16.QuadPart = KeQueryUnbiasedInterruptTime();
  }
  v17 = *(char **)(v6 + 6208);
  v8 = v16;
  if ( !v17 )
  {
    Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x50uLL, 0x45526152u, *(void **)(v6 + 8));
    *(_QWORD *)(v6 + 6208) = Pool;
    v17 = Pool;
    if ( !Pool )
    {
      goto LABEL_28;
    }
  }
  if ( v5 == 1 )
  {
    if ( (*(_DWORD *)v17 & 1) == 0 )
    {
      KeInitializeEvent((PRKEVENT)(v17 + 32), SynchronizationEvent, 0);
      KeInitializeEvent((PRKEVENT)(*(_QWORD *)(v6 + 6208) + 56LL), SynchronizationEvent, 0);
      **(_DWORD **)(v6 + 6208) |= 1u;
      v17 = *(char **)(v6 + 6208);
    }
    if ( v10 == 1 )
    {
      ++*((_DWORD *)v17 + 6);
    }
    else if ( v10 == 2 )
    {
      ++*((_DWORD *)v17 + 5);
    }
    *(_DWORD *)(*(_QWORD *)(v6 + 6208) + 16LL) = 0;
    *(_DWORD *)(*(_QWORD *)(v6 + 6208) + 8LL) = 0;
    *(_DWORD *)(*(_QWORD *)(v6 + 6208) + 4LL) = 0;
    *(_DWORD *)(*(_QWORD *)(v6 + 6208) + 12LL) = 0;
    **(_DWORD **)(v6 + 6208) &= ~0x20u;
    **(_DWORD **)(v6 + 6208) &= ~0x80u;
  }
  v19 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, _QWORD))(*(_QWORD *)(v6 + 5440) + 56LL))(
          *(_QWORD *)(*(_QWORD *)(v6 + 5440) + 8LL),
          &v52,
          0LL);
  v11 = v19;
  if ( v19 != -1073741789 )
  {
    if ( v19 >= 0 )
    {
      v11 = -1073741823;
    }
    goto LABEL_65;
  }
  if ( v52 - 1 > 0xFFF )
  {
LABEL_9:
    v11 = -1073741637;
    goto LABEL_65;
  }
  v20 = RaidAllocatePool(POOL_FLAG_NON_PAGED, 24LL * v52, 0x45526152u, *(void **)(v6 + 8));
  v51 = v20;
  v7 = v20;
  if ( !v20 )
  {
LABEL_28:
    v11 = -1073741670;
    goto LABEL_65;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, _BYTE *))(*(_QWORD *)(v6 + 5440) + 56LL))(
          *(_QWORD *)(*(_QWORD *)(v6 + 5440) + 8LL),
          &v52,
          v20);
  if ( v11 < 0 )
  {
    goto LABEL_65;
  }
  for ( i = 0LL; (unsigned int)i < v52; i = (unsigned int)(i + 1) )
  {
    if ( v5 == 2 )
    {
      v22 = RtlCompareMemory(&v7[24 * i], &GUID_BUS_TYPE_PCI, 0x10uLL) == 16;
    }
    else
    {
      if ( v5 == 1 )
      {
        goto LABEL_50;
      }
      v22 = v5 == 0;
    }
    if ( !v22 )
    {
      continue;
    }
LABEL_50:
    if ( v5 == 2 )
    {
      if ( (v7[24 * (unsigned int)i + 16] & 4) != 0 )
      {
        goto LABEL_52;
      }
    }
    else if ( !v5 )
    {
      if ( (v7[24 * (unsigned int)i + 16] & 1) != 0 )
      {
LABEL_52:
        v23 = (_DWORD *)(v6 + 6096);
        goto LABEL_60;
      }
      continue;
    }
    if ( v5 == 1 && (v7[24 * (unsigned int)i + 16] & 2) != 0 )
    {
      v23 = (_DWORD *)(v6 + 6100);
LABEL_60:
      v24 = 200 * *v23;
      v25 = *(_QWORD *)(v6 + 5440);
      v46[0] = 0;
      *(_QWORD *)&v55 = 0LL;
      v26 = 0;
      *(_QWORD *)&v57 = 0LL;
      v11 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, __int128 *, __int128 *))(v25 + 72))(
              *(_QWORD *)(v25 + 8),
              v46,
              &v55,
              &v57);
      if ( v11 >= 0 )
      {
        if ( v46[0] )
        {
          v11 = -1073741436;
          goto LABEL_63;
        }
        if ( !v47 )
        {
          v4 = 1LL;
          goto LABEL_69;
        }
        if ( v47 == 2 )
        {
          v4 = 4LL;
          goto LABEL_69;
        }
        if ( v47 != 1 )
        {
          goto LABEL_69;
        }
        v29 = &v51[24 * i];
        if ( RtlCompareMemory(v29, &GUID_BUS_TYPE_ACPI, 0x10uLL) != 16
          && RtlCompareMemory(v29, &GUID_BUS_TYPE_PCI, 0x10uLL) != 16 )
        {
          v11 = -1073741637;
          goto LABEL_63;
        }
        v4 = 2LL;
        if ( !(_BYTE)v53 )
        {
          v49 = 1;
          v30 = RaidRequestDIrpForAssociatedUnits(v6, 1);
          v11 = v30;
          if ( v30 == 259 )
          {
            KeWaitForSingleObject((PVOID)(*(_QWORD *)(v6 + 6208) + 32LL), Executive, 0, 0, 0LL);
            **(_DWORD **)(v6 + 6208) |= 0x20u;
          }
          else if ( v30 != -1073741823 && v30 != -1073741436 )
          {
            v31 = *(_DWORD **)(v6 + 6208);
            if ( v31[1] && (*v31 & 0x10) != 0 )
            {
              KeWaitForSingleObject(v31 + 8, Executive, 0, 0, 0LL);
              **(_DWORD **)(v6 + 6208) |= 0x80u;
            }
            goto LABEL_63;
          }
        }
        v11 = RaCallMiniportAdapterControlSafe(v6 + 376, 0x1Bu, 0LL);
        if ( v11 >= 0 )
        {
LABEL_69:
          v54 = 0LL;
          if ( !(_BYTE)v53 )
          {
            *(_BYTE *)(v6 + 111) |= 0x20u;
            v54 = 1LL;
          }
          v28 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, __int64, __int64 *, _QWORD))(*(_QWORD *)(v6 + 5440) + 64LL))(
                  *(_QWORD *)(*(_QWORD *)(v6 + 5440) + 8LL),
                  &v51[24 * i],
                  v4,
                  &v54,
                  0LL);
          v11 = v28;
          if ( v28 )
          {
            if ( v28 != 259 )
            {
              goto LABEL_63;
            }
            if ( (_BYTE)v53 )
            {
              v11 = 0;
              goto LABEL_63;
            }
            if ( !v24 )
            {
LABEL_78:
              v11 = -1073741643;
              goto LABEL_63;
            }
            while ( 1 )
            {
              v11 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, __int128 *, __int128 *))(*(_QWORD *)(v6 + 5440) + 72LL))(
                      *(_QWORD *)(*(_QWORD *)(v6 + 5440) + 8LL),
                      v46,
                      &v55,
                      &v57);
              if ( v11 < 0 || !v46[0] )
              {
                break;
              }
              StorDelayExecution(0x1388u);
              if ( ++v26 >= v24 )
              {
                goto LABEL_78;
              }
            }
          }
          if ( (*(_BYTE *)(v6 + 111) & 0x20) != 0 )
          {
            KeWaitForSingleObject((PVOID)(v6 + 6168), Executive, 0, 0, 0LL);
            v11 = *(_DWORD *)(v6 + 88) != 1 ? 0xC0000184 : 0;
          }
        }
      }
LABEL_63:
      v7 = v51;
      v5 = v47;
      goto LABEL_64;
    }
  }
  v11 = -1073741637;
LABEL_64:
  v10 = v48;
LABEL_65:
  if ( UseQPCTime )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  }
  else
  {
    PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
  }
  v32 = PerformanceCounter;
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'ERaR');
  }
  if ( v6 )
  {
    if ( v5 == 1 )
    {
      if ( v49 )
      {
        v33 = *(_DWORD **)(v6 + 6208);
        if ( v33 )
        {
          if ( ((*v33 & 0x20) != 0 || (*v33 & 0x80u) != 0) && v10 == 1 )
          {
            v34 = RaidRequestDIrpForAssociatedUnits(v6, 0);
            v35 = v34;
            if ( v34 == 259 )
            {
              KeWaitForSingleObject((PVOID)(*(_QWORD *)(v6 + 6208) + 56LL), Executive, 0, 0, 0LL);
              v35 = 0;
            }
            else if ( v11 >= 0 && v34 < 0 )
            {
              v11 = -1073741436;
            }
            v36 = *(unsigned int **)(v6 + 6208);
            v37 = *v36;
            if ( v35 < 0 )
            {
              v38 = v37 | 0x40;
LABEL_120:
              *v36 = v38;
            }
            else
            {
              if ( (v37 & 0x20) != 0 )
              {
                v38 = v37 & 0xFFFFFFDF;
                goto LABEL_120;
              }
              if ( (v37 & 0x80u) != 0 )
              {
                v38 = v37 & 0xFFFFFF7F;
                goto LABEL_120;
              }
            }
          }
        }
      }
    }
    if ( StorEtwLoggingEnabled )
    {
      v39 = *(_QWORD *)(v6 + 16);
      v40 = *(const wchar_t **)(v6 + 5144);
      v57 = *(_OWORD *)(v6 + 5128);
      v55 = 0LL;
      RaidDriverGetName(v39, (__int64)&v55);
      if ( v8.QuadPart && v32.QuadPart )
      {
        if ( v32.QuadPart <= 0 || v32.QuadPart >= v8.QuadPart )
        {
          v43 = v32.QuadPart - v8.QuadPart;
        }
        else
        {
          v43 = v32.QuadPart - v8.QuadPart - 1;
        }
        if ( UseQPCTime == (_BYTE)v42 )
        {
          LOBYTE(v42) = v43;
        }
        else if ( PerformanceFrequency.QuadPart && v43 )
        {
          v41 = 1000 * (v43 % PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart
              + 1000 * (v43 / PerformanceFrequency.QuadPart);
          v42 = 10000
              * (1000 * (v43 % PerformanceFrequency.QuadPart) % PerformanceFrequency.QuadPart)
              / PerformanceFrequency.QuadPart
              + 10000 * v41;
        }
      }
      if ( (byte_1401784B6 & 8) != 0 )
      {
        v44 = (const wchar_t *)&unk_1401572D4;
        if ( v40 )
        {
          v44 = v40;
        }
        McTemplateK0qjzztqdqx_EtwWriteTransfer(
          *(unsigned __int8 *)(v6 + 104) >> 7,
          (__int64)v44,
          v41,
          *(_DWORD *)(v6 + 56),
          (__int64)&v57,
          *((const wchar_t **)&v55 + 1),
          v44,
          *(_BYTE *)(v6 + 104) >> 7,
          v5,
          v11,
          *(_DWORD *)(v6 + 5844),
          v42);
      }
    }
    *(_BYTE *)(v6 + 111) &= ~0x20u;
    if ( v50 )
    {
      *(_DWORD *)(v6 + 128) &= ~4u;
    }
  }
  return (unsigned int)v11;
}
