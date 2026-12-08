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

__int64 __fastcall StorReset(__int64 a1, unsigned int a2, int a3, char a4, __int64 a5)
{
  __int64 v5; // rbx
  unsigned int v6; // r13d
  __int64 v7; // r14
  _BYTE *v8; // r15
  LARGE_INTEGER v9; // rdi
  int v11; // r12d
  signed int v12; // esi
  _DWORD *v13; // rcx
  __int64 RaidAdapter; // rax
  unsigned __int16 v15; // dx
  __int64 v16; // rax
  LARGE_INTEGER v17; // rax
  char *v18; // rcx
  char *Pool; // rax
  int v20; // eax
  _BYTE *v21; // rax
  __int64 i; // r12
  bool v23; // zf
  _DWORD *v24; // rax
  unsigned int v25; // r13d
  __int64 v26; // rcx
  int v27; // r15d
  LARGE_INTEGER PerformanceCounter; // rax
  signed int v29; // eax
  char *v30; // rbx
  signed int v31; // eax
  _DWORD *v32; // rcx
  LARGE_INTEGER v33; // rbx
  _DWORD *v34; // rax
  int v35; // eax
  int v36; // edx
  unsigned int *v37; // rcx
  unsigned int v38; // eax
  unsigned int v39; // eax
  __int64 v40; // rcx
  const wchar_t *v41; // r15
  __int64 v42; // r8
  unsigned __int64 v43; // r11
  unsigned __int64 v44; // rbx
  const wchar_t *v45; // rdx
  _BYTE v47[4]; // [rsp+68h] [rbp-31h] BYREF
  unsigned int v48; // [rsp+6Ch] [rbp-2Dh]
  int v49; // [rsp+70h] [rbp-29h]
  char v50; // [rsp+74h] [rbp-25h]
  char v51; // [rsp+75h] [rbp-24h]
  _BYTE *v52; // [rsp+78h] [rbp-21h]
  unsigned int v53; // [rsp+80h] [rbp-19h] BYREF
  __int64 v54; // [rsp+88h] [rbp-11h]
  __int64 v55; // [rsp+90h] [rbp-9h] BYREF
  __int128 v56; // [rsp+98h] [rbp-1h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+A8h] [rbp+Fh] BYREF
  __int128 v58; // [rsp+B0h] [rbp+17h] BYREF

  v5 = 0LL;
  v48 = a2;
  v6 = a2;
  v49 = a3;
  v7 = 0LL;
  PerformanceFrequency.QuadPart = 0LL;
  v8 = 0LL;
  v53 = 0;
  v51 = 0;
  v9.QuadPart = 0LL;
  v50 = 0;
  v11 = a3;
  if ( a2 >= 3 )
  {
    v12 = -1073741822;
    goto LABEL_65;
  }
  if ( (unsigned int)(a3 - 1) > 1
    || (v13 = *(_DWORD **)(a1 - 16), (v13[62] & 1) != 0)
    || (RaidAdapter = RaMiniportGetRaidAdapter(v13), (v7 = RaidAdapter) == 0) )
  {
    v12 = -1073741811;
    goto LABEL_65;
  }
  if ( v6 == 2 && *(_DWORD *)(RaidAdapter + 392) != 5 )
  {
    goto LABEL_9;
  }
  v16 = *(_QWORD *)(RaidAdapter + 5440);
  if ( !v16
    || !*(_QWORD *)(v16 + 8)
    || *(_WORD *)(v16 + 2) < v15
    || *(_WORD *)v16 < 0x50u
    || !*(_QWORD *)(v16 + 56)
    || !*(_QWORD *)(v16 + 64)
    || !*(_QWORD *)(v16 + 72) )
  {
    goto LABEL_9;
  }
  if ( !StorIsIoGatewayPaused(*(_QWORD *)(v7 + 1024)) )
  {
    v12 = -1073741808;
    goto LABEL_65;
  }
  if ( KeGetCurrentIrql() )
  {
    v12 = -1073741496;
    goto LABEL_65;
  }
  if ( _interlockedbittestandset((volatile signed __int32 *)(v7 + 128), 2u) )
  {
    v12 = -1073740682;
    goto LABEL_65;
  }
  v51 = 1;
  v54 = a4 & 1;
  if ( UseQPCTime )
  {
    v17 = KeQueryPerformanceCounter(&PerformanceFrequency);
  }
  else
  {
    v17.QuadPart = KeQueryUnbiasedInterruptTime();
  }
  v18 = *(char **)(v7 + 6208);
  v9 = v17;
  if ( !v18 )
  {
    Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x50uLL, 0x45526152u, *(void **)(v7 + 8));
    *(_QWORD *)(v7 + 6208) = Pool;
    v18 = Pool;
    if ( !Pool )
    {
      goto LABEL_28;
    }
  }
  if ( v6 == 1 )
  {
    if ( (*(_DWORD *)v18 & 1) == 0 )
    {
      KeInitializeEvent((PRKEVENT)(v18 + 32), SynchronizationEvent, 0);
      KeInitializeEvent((PRKEVENT)(*(_QWORD *)(v7 + 6208) + 56LL), SynchronizationEvent, 0);
      **(_DWORD **)(v7 + 6208) |= 1u;
      v18 = *(char **)(v7 + 6208);
    }
    if ( v11 == 1 )
    {
      ++*((_DWORD *)v18 + 6);
    }
    else if ( v11 == 2 )
    {
      ++*((_DWORD *)v18 + 5);
    }
    *(_DWORD *)(*(_QWORD *)(v7 + 6208) + 16LL) = 0;
    *(_DWORD *)(*(_QWORD *)(v7 + 6208) + 8LL) = 0;
    *(_DWORD *)(*(_QWORD *)(v7 + 6208) + 4LL) = 0;
    *(_DWORD *)(*(_QWORD *)(v7 + 6208) + 12LL) = 0;
    **(_DWORD **)(v7 + 6208) &= ~0x20u;
    **(_DWORD **)(v7 + 6208) &= ~0x80u;
  }
  v20 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, _QWORD))(*(_QWORD *)(v7 + 5440) + 56LL))(
          *(_QWORD *)(*(_QWORD *)(v7 + 5440) + 8LL),
          &v53,
          0LL);
  v12 = v20;
  if ( v20 != -1073741789 )
  {
    if ( v20 >= 0 )
    {
      v12 = -1073741823;
    }
    goto LABEL_65;
  }
  if ( v53 - 1 > 0xFFF )
  {
LABEL_9:
    v12 = -1073741637;
    goto LABEL_65;
  }
  v21 = RaidAllocatePool(POOL_FLAG_NON_PAGED, 24LL * v53, 0x45526152u, *(void **)(v7 + 8));
  v52 = v21;
  v8 = v21;
  if ( !v21 )
  {
LABEL_28:
    v12 = -1073741670;
    goto LABEL_65;
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, _BYTE *))(*(_QWORD *)(v7 + 5440) + 56LL))(
          *(_QWORD *)(*(_QWORD *)(v7 + 5440) + 8LL),
          &v53,
          v21);
  if ( v12 < 0 )
  {
    goto LABEL_65;
  }
  for ( i = 0LL; (unsigned int)i < v53; i = (unsigned int)(i + 1) )
  {
    if ( v6 == 2 )
    {
      v23 = RtlCompareMemory(&v8[24 * i], &GUID_BUS_TYPE_PCI, 0x10uLL) == 16;
    }
    else
    {
      if ( v6 == 1 )
      {
        goto LABEL_50;
      }
      v23 = v6 == 0;
    }
    if ( !v23 )
    {
      continue;
    }
LABEL_50:
    if ( v6 == 2 )
    {
      if ( (v8[24 * (unsigned int)i + 16] & 4) != 0 )
      {
        goto LABEL_52;
      }
    }
    else if ( !v6 )
    {
      if ( (v8[24 * (unsigned int)i + 16] & 1) != 0 )
      {
LABEL_52:
        v24 = (_DWORD *)(v7 + 6096);
        goto LABEL_60;
      }
      continue;
    }
    if ( v6 == 1 && (v8[24 * (unsigned int)i + 16] & 2) != 0 )
    {
      v24 = (_DWORD *)(v7 + 6100);
LABEL_60:
      v25 = 200 * *v24;
      v26 = *(_QWORD *)(v7 + 5440);
      v47[0] = 0;
      *(_QWORD *)&v56 = 0LL;
      v27 = 0;
      *(_QWORD *)&v58 = 0LL;
      v12 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, __int128 *, __int128 *))(v26 + 72))(
              *(_QWORD *)(v26 + 8),
              v47,
              &v56,
              &v58);
      if ( v12 >= 0 )
      {
        if ( v47[0] )
        {
          v12 = -1073741436;
          goto LABEL_63;
        }
        if ( !v48 )
        {
          v5 = 1LL;
          goto LABEL_69;
        }
        if ( v48 == 2 )
        {
          v5 = 4LL;
          goto LABEL_69;
        }
        if ( v48 != 1 )
        {
          goto LABEL_69;
        }
        v30 = &v52[24 * i];
        if ( RtlCompareMemory(v30, &GUID_BUS_TYPE_ACPI, 0x10uLL) != 16
          && RtlCompareMemory(v30, &GUID_BUS_TYPE_PCI, 0x10uLL) != 16 )
        {
          v12 = -1073741637;
          goto LABEL_63;
        }
        v5 = 2LL;
        if ( !(_BYTE)v54 )
        {
          v50 = 1;
          v31 = RaidRequestDIrpForAssociatedUnits(v7, 1);
          v12 = v31;
          if ( v31 == 259 )
          {
            KeWaitForSingleObject((PVOID)(*(_QWORD *)(v7 + 6208) + 32LL), Executive, 0, 0, 0LL);
            **(_DWORD **)(v7 + 6208) |= 0x20u;
          }
          else if ( v31 != -1073741823 && v31 != -1073741436 )
          {
            v32 = *(_DWORD **)(v7 + 6208);
            if ( v32[1] && (*v32 & 0x10) != 0 )
            {
              KeWaitForSingleObject(v32 + 8, Executive, 0, 0, 0LL);
              **(_DWORD **)(v7 + 6208) |= 0x80u;
            }
            goto LABEL_63;
          }
        }
        v12 = RaCallMiniportAdapterControlSafe(v7 + 376, 0x1Bu, 0LL);
        if ( v12 >= 0 )
        {
LABEL_69:
          v55 = 0LL;
          if ( !(_BYTE)v54 )
          {
            *(_BYTE *)(v7 + 111) |= 0x20u;
            v55 = 1LL;
          }
          v29 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, __int64, __int64 *, _QWORD))(*(_QWORD *)(v7 + 5440) + 64LL))(
                  *(_QWORD *)(*(_QWORD *)(v7 + 5440) + 8LL),
                  &v52[24 * i],
                  v5,
                  &v55,
                  0LL);
          v12 = v29;
          if ( v29 )
          {
            if ( v29 != 259 )
            {
              goto LABEL_63;
            }
            if ( (_BYTE)v54 )
            {
              v12 = 0;
              goto LABEL_63;
            }
            if ( !v25 )
            {
LABEL_78:
              v12 = -1073741643;
              goto LABEL_63;
            }
            while ( 1 )
            {
              v12 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, __int128 *, __int128 *))(*(_QWORD *)(v7 + 5440) + 72LL))(
                      *(_QWORD *)(*(_QWORD *)(v7 + 5440) + 8LL),
                      v47,
                      &v56,
                      &v58);
              if ( v12 < 0 || !v47[0] )
              {
                break;
              }
              StorDelayExecution(0x1388u);
              if ( ++v27 >= v25 )
              {
                goto LABEL_78;
              }
            }
          }
          if ( (*(_BYTE *)(v7 + 111) & 0x20) != 0 )
          {
            KeWaitForSingleObject((PVOID)(v7 + 6168), Executive, 0, 0, 0LL);
            v12 = *(_DWORD *)(v7 + 88) != 1 ? 0xC0000184 : 0;
          }
        }
      }
LABEL_63:
      v8 = v52;
      v6 = v48;
      goto LABEL_64;
    }
  }
  v12 = -1073741637;
LABEL_64:
  v11 = v49;
LABEL_65:
  if ( UseQPCTime )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  }
  else
  {
    PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
  }
  v33 = PerformanceCounter;
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'ERaR');
  }
  if ( v7 )
  {
    if ( v6 == 1 )
    {
      if ( v50 )
      {
        v34 = *(_DWORD **)(v7 + 6208);
        if ( v34 )
        {
          if ( ((*v34 & 0x20) != 0 || (*v34 & 0x80u) != 0) && v11 == 1 )
          {
            v35 = RaidRequestDIrpForAssociatedUnits(v7, 0);
            v36 = v35;
            if ( v35 == 259 )
            {
              KeWaitForSingleObject((PVOID)(*(_QWORD *)(v7 + 6208) + 56LL), Executive, 0, 0, 0LL);
              v36 = 0;
            }
            else if ( v12 >= 0 && v35 < 0 )
            {
              v12 = -1073741436;
            }
            v37 = *(unsigned int **)(v7 + 6208);
            v38 = *v37;
            if ( v36 < 0 )
            {
              v39 = v38 | 0x40;
LABEL_120:
              *v37 = v39;
            }
            else
            {
              if ( (v38 & 0x20) != 0 )
              {
                v39 = v38 & 0xFFFFFFDF;
                goto LABEL_120;
              }
              if ( (v38 & 0x80u) != 0 )
              {
                v39 = v38 & 0xFFFFFF7F;
                goto LABEL_120;
              }
            }
          }
        }
      }
    }
    if ( StorEtwLoggingEnabled )
    {
      v40 = *(_QWORD *)(v7 + 16);
      v41 = *(const wchar_t **)(v7 + 5144);
      v58 = *(_OWORD *)(v7 + 5128);
      v56 = 0LL;
      RaidDriverGetName(v40, (__int64)&v56);
      if ( v9.QuadPart && v33.QuadPart )
      {
        if ( v33.QuadPart <= 0 || v33.QuadPart >= v9.QuadPart )
        {
          v44 = v33.QuadPart - v9.QuadPart;
        }
        else
        {
          v44 = v33.QuadPart - v9.QuadPart - 1;
        }
        if ( UseQPCTime == (_BYTE)v43 )
        {
          LOBYTE(v43) = v44;
        }
        else if ( PerformanceFrequency.QuadPart && v44 )
        {
          v42 = 1000 * (v44 % PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart
              + 1000 * (v44 / PerformanceFrequency.QuadPart);
          v43 = 10000
              * (1000 * (v44 % PerformanceFrequency.QuadPart) % PerformanceFrequency.QuadPart)
              / PerformanceFrequency.QuadPart
              + 10000 * v42;
        }
      }
      if ( (byte_1401784B6 & 8) != 0 )
      {
        v45 = (const wchar_t *)&unk_1401572D4;
        if ( v41 )
        {
          v45 = v41;
        }
        McTemplateK0qjzztqdqx_EtwWriteTransfer(
          *(unsigned __int8 *)(v7 + 104) >> 7,
          (__int64)v45,
          v42,
          *(_DWORD *)(v7 + 56),
          (__int64)&v58,
          *((const wchar_t **)&v56 + 1),
          v45,
          *(_BYTE *)(v7 + 104) >> 7,
          v6,
          v12,
          *(_DWORD *)(v7 + 5844),
          v43);
      }
    }
    *(_BYTE *)(v7 + 111) &= ~0x20u;
    if ( v51 )
    {
      *(_DWORD *)(v7 + 128) &= ~4u;
    }
  }
  return (unsigned int)v12;
}
