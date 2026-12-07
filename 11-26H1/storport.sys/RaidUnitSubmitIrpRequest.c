/*
 * XREFs of RaidUnitSubmitIrpRequest
 * Callers:
 *     RaAcquirePowerRefWorkRoutine
 *     RaidUnitCompleteIrpRequest
 *     RaUnitIoIrp
 *     StorPortNotification
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DbgLogRequest
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 *     RaidIsUnitControlSupported
 *     RaidUnitCompleteIrpRequest
 *     RaUnitAttributedIoQueued
 *     RaUnitFillIrpData
 *     StorEtwIORequestDispatch
 */

void __fastcall RaidUnitSubmitIrpRequest(__int64 a1, __int64 a2, char a3)
{
  int v3; // ebx
  __int64 v4; // r14
  __int64 v7; // rax
  bool v8; // zf
  LARGE_INTEGER PerformanceCounter; // rax
  ULONG64 v10; // rax
  unsigned __int8 *v11; // rcx
  unsigned int v12; // r8d
  __int64 *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  void (__fastcall *v16)(__int64, _QWORD, _QWORD); // rax
  _DWORD *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 (__fastcall *v20)(__int64, __int64, __int64 *); // rax
  unsigned int v21; // ecx
  __int64 *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  void (__fastcall *v25)(__int64, _QWORD, __int64); // rax
  _DWORD *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 (__fastcall *v29)(__int64, __int64, __int64 *); // rax
  int v30; // esi
  int v31; // esi
  int v32; // r15d
  int v33; // esi
  KIRQL v34; // al
  __int64 v35; // rdx
  KIRQL v36; // r12
  int v37; // eax
  __int64 v38; // rcx
  __int64 *v39; // rdi
  __int64 v40; // rax
  __int64 **v41; // rcx
  unsigned __int64 QpcTimeStamp; // [rsp+40h] [rbp-69h] BYREF
  PVOID IoAttributionHandle; // [rsp+48h] [rbp-61h] BYREF
  __int64 v44[2]; // [rsp+50h] [rbp-59h] BYREF
  __int128 v45; // [rsp+60h] [rbp-49h]
  __int128 v46; // [rsp+70h] [rbp-39h]
  __int128 v47; // [rsp+80h] [rbp-29h]
  __int128 v48; // [rsp+90h] [rbp-19h] BYREF
  IO_ATTRIBUTION_INFORMATION AttributionInformation; // [rsp+A0h] [rbp-9h] BYREF

  v3 = *(_DWORD *)(a2 + 48);
  v4 = *(_QWORD *)(a2 + 184);
  v44[1] = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  QpcTimeStamp = 0LL;
  IoAttributionHandle = 0LL;
  v48 = 0LL;
  if ( v3 >= 0 || a3 )
  {
LABEL_2:
    DWORD1(v48) = 4;
    v44[0] = (__int64)&v48;
    LOWORD(v48) = 1;
    RaUnitFillIrpData(a2, v44);
    v7 = *((_QWORD *)&v45 + 1);
    **((_OWORD **)&v45 + 1) = 0LL;
    *(_OWORD *)(v7 + 16) = 0LL;
    if ( *(_QWORD *)(a2 + 56) )
    {
      goto LABEL_16;
    }
    if ( IoGetIoAttributionHandle((PIRP)a2, &IoAttributionHandle) >= 0 )
    {
      v10 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
      v11 = *(unsigned __int8 **)(a2 + 184);
      memset(&AttributionInformation.Flags, 0, 20);
      QpcTimeStamp = v10;
      AttributionInformation.Version = 1;
      v12 = *v11 | _mm_cvtsi128_si32((__m128i)0LL) & 0xFFFFFF00 | 0x100;
      AttributionInformation.CurrentTime = v10;
      AttributionInformation.Flags.AllFlags = v12;
      IoRecordIoAttribution(IoAttributionHandle, &AttributionInformation);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 32) + 12LL));
      PerformanceCounter.QuadPart = QpcTimeStamp;
LABEL_13:
      *(_DWORD *)(a2 + 168) = PerformanceCounter.LowPart;
      v8 = StorEtwLoggingEnabled == 0;
      *(_DWORD *)(a2 + 172) = PerformanceCounter.HighPart;
      if ( !v8
        && ((byte_1401784B1 & 8) != 0
         || (byte_1401784B1 & 0x10) != 0
         || (byte_1401784B1 & 2) != 0
         || (byte_1401784B1 & 4) != 0)
        && (*(_BYTE *)v4 == 3 || *(_BYTE *)v4 == 4) )
      {
        StorEtwIORequestDispatch((_IRP *)a2);
      }
      if ( (qword_140177448 & 0x2000) != 0 )
      {
        DbgLogRequest(
          *(_QWORD *)(a1 + 24),
          49,
          a2,
          (unsigned __int8)BYTE2(*(_DWORD *)(a1 + 104)) | ((((unsigned __int64)(unsigned __int8)*(_DWORD *)(a1 + 104) << 8) | (unsigned __int8)BYTE1(*(_DWORD *)(a1 + 104))) << 8),
          0LL,
          0LL,
          QpcTimeStamp);
      }
LABEL_16:
      if ( (*(_BYTE *)(a1 + 506) & 2) != 0 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2232));
        v21 = -1073740534;
        goto LABEL_50;
      }
      if ( RaidIsUnitControlSupported(a1, 30) )
      {
        if ( *(_BYTE *)v4 == 3 )
        {
          v22 = (__int64 *)(*(_QWORD *)(a1 + 24) + 896LL);
          if ( *(_QWORD *)(a2 + 8) )
          {
            if ( *(_QWORD *)(a1 + 24) != -896LL )
            {
              v23 = *v22;
              if ( *v22 )
              {
                v24 = *(_QWORD *)(v23 + 8);
                if ( v24 )
                {
                  if ( *(int *)(*(_QWORD *)(a1 + 24) + 924LL) >= 3
                    && (v25 = *(void (__fastcall **)(__int64, _QWORD, __int64))(v24 + 240)) != 0LL )
                  {
                    v25(v23, *(_QWORD *)(a2 + 8), 1LL);
                  }
                  else
                  {
                    KeFlushIoBuffers(*(PMDL *)(a2 + 8), 1u, 1u);
                  }
                }
              }
            }
          }
          v26 = *(_DWORD **)(a1 + 24);
          if ( *v26 == 1094997074 )
          {
            v27 = (__int64)(v26 + 154);
            v28 = (__int64)(v26 + 152);
          }
          else if ( *v26 == 1314275652 )
          {
            v27 = (__int64)(v26 + 102);
            v28 = (__int64)(v26 + 100);
          }
          else
          {
            v27 = 240LL;
            v28 = 232LL;
          }
          v29 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v28 + 200LL);
          if ( !v29 )
          {
            goto LABEL_48;
          }
          v30 = v29(*(_QWORD *)v27 + 16LL, 30LL, v44);
          if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
          {
            if ( !v30 )
            {
              goto LABEL_53;
            }
            v31 = v30 - 1;
            if ( v31 )
            {
              if ( v31 != 1 )
              {
LABEL_91:
                v21 = -1073741595;
                goto LABEL_31;
              }
LABEL_48:
              v21 = -1073741637;
              goto LABEL_31;
            }
LABEL_92:
            v21 = -1073741823;
LABEL_31:
            if ( !v21 )
            {
              return;
            }
LABEL_50:
            *(_DWORD *)(a2 + 48) = v21;
            *(_QWORD *)(a2 + 56) = 0LL;
            RaidUnitCompleteIrpRequest((PIRP)a2);
            return;
          }
LABEL_59:
          v21 = v30 != 0 ? 0xC0000001 : 0;
          goto LABEL_31;
        }
        if ( *(_BYTE *)v4 == 4 )
        {
          v13 = (__int64 *)(*(_QWORD *)(a1 + 24) + 896LL);
          if ( *(_QWORD *)(a2 + 8) )
          {
            if ( *(_QWORD *)(a1 + 24) != -896LL )
            {
              v14 = *v13;
              if ( *v13 )
              {
                v15 = *(_QWORD *)(v14 + 8);
                if ( v15 )
                {
                  if ( *(int *)(*(_QWORD *)(a1 + 24) + 924LL) >= 3
                    && (v16 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(v15 + 240)) != 0LL )
                  {
                    v16(v14, *(_QWORD *)(a2 + 8), 0LL);
                  }
                  else
                  {
                    KeFlushIoBuffers(*(PMDL *)(a2 + 8), 0, 1u);
                  }
                }
              }
            }
          }
          v17 = *(_DWORD **)(a1 + 24);
          if ( *v17 == 1094997074 )
          {
            v18 = (__int64)(v17 + 154);
            v19 = (__int64)(v17 + 152);
          }
          else if ( *v17 == 1314275652 )
          {
            v18 = (__int64)(v17 + 102);
            v19 = (__int64)(v17 + 100);
          }
          else
          {
            v18 = 240LL;
            v19 = 232LL;
          }
          v20 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v19 + 200LL);
          if ( !v20 )
          {
            v21 = -1073741637;
            goto LABEL_31;
          }
          v30 = v20(*(_QWORD *)v18 + 16LL, 30LL, v44);
          if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
          {
            if ( !v30 )
            {
LABEL_53:
              v21 = 0;
              goto LABEL_31;
            }
            v33 = v30 - 1;
            if ( v33 )
            {
              if ( v33 != 1 )
              {
                goto LABEL_91;
              }
              goto LABEL_48;
            }
            goto LABEL_92;
          }
          goto LABEL_59;
        }
      }
      v21 = -1073741637;
      goto LABEL_50;
    }
    if ( StorEtwLoggingEnabled )
    {
      v8 = UseQPCTime == 0;
    }
    else
    {
      if ( !g_StorpTraceLoggingPerformanceEnabled )
      {
        PerformanceCounter.QuadPart = 0LL;
        goto LABEL_12;
      }
      if ( !UseQPCTime )
      {
        goto LABEL_11;
      }
      v8 = g_StorpTraceLoggingPerformanceHighResolutionTimer == 0;
    }
    if ( !v8 )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
LABEL_12:
      QpcTimeStamp = PerformanceCounter.QuadPart;
      goto LABEL_13;
    }
LABEL_11:
    PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
    goto LABEL_12;
  }
  v32 = 0;
  if ( *(_BYTE *)v4 == 3 || *(_BYTE *)v4 == 4 )
  {
    v32 = *(_DWORD *)(v4 + 8);
  }
  v34 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 32) + 24LL));
  v35 = *(_QWORD *)(a1 + 32);
  v36 = v34;
  if ( *(_QWORD *)(v35 + 48) == v35 + 48 )
  {
    v37 = *(_DWORD *)(v35 + 4);
    if ( v37 < 8 && *(int *)(v35 + 8) < 0x40000 )
    {
      *(_DWORD *)(v35 + 4) = v37 + 1;
      *(_DWORD *)(*(_QWORD *)(a1 + 32) + 8LL) += v32;
      KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 32) + 24LL), v36);
      goto LABEL_2;
    }
  }
  if ( IoGetIoAttributionHandle((PIRP)a2, &IoAttributionHandle) >= 0 )
  {
    RaUnitAttributedIoQueued(v38, a2, IoAttributionHandle);
  }
  v39 = (__int64 *)(a2 + 168);
  v40 = *(_QWORD *)(a1 + 32) + 48LL;
  v41 = *(__int64 ***)(*(_QWORD *)(a1 + 32) + 56LL);
  if ( *v41 != (__int64 *)v40 )
  {
    __fastfail(3u);
  }
  v39[1] = (__int64)v41;
  *v39 = v40;
  *v41 = v39;
  *(_QWORD *)(v40 + 8) = v39;
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 32) + 24LL), v36);
}
