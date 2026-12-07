/*
 * XREFs of RaUnitSurpriseRemovalIrp
 * Callers:
 *     RaUnitPnpIrp
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateK0zqjuuujsssztt_EtwWriteTransfer
 *     RaCallMiniportUnitControl
 *     RaidIsUnitControlSupported
 *     RaidUnitCancelPendingRequests
 *     RaidUnitConvertToZombieUnit
 *     RaidUnitUnRegisterInterfaces
 *     RaUnitDeregisterFromIdleDetection
 *     RaUnitWaitForRemoveLock
 *     StorpLogPerUnitStatistics
 */

__int64 __fastcall RaUnitSurpriseRemovalIrp(__int64 a1, __int64 a2)
{
  int v2; // esi
  __int32 v5; // eax
  void (__fastcall *v6)(_QWORD, __int64 *); // r8
  __int64 v7; // rcx
  char v8; // dl
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdi
  const wchar_t *v13; // r10
  unsigned __int64 v14; // r8
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  bool v17; // zf
  unsigned __int64 v18; // rcx
  __int64 v19; // rdx
  int *v20; // rax
  const EVENT_DESCRIPTOR *v21; // rdx
  __int64 v22; // rdx
  _BYTE *v23; // r9
  unsigned __int8 v24; // di
  char v25; // r10
  char v26; // bl
  char v27; // r11
  char v28; // r14
  char *v29; // r14
  unsigned int v30; // r13d
  unsigned __int64 v31; // r12
  __int64 v32; // r8
  int v33; // ecx
  char v34; // r12
  char v35; // cl
  char v36; // al
  char v37; // r8
  char *v38; // r11
  unsigned int v39; // eax
  __int64 v41; // [rsp+20h] [rbp-69h]
  __int64 v42; // [rsp+28h] [rbp-61h]
  __int64 v43; // [rsp+30h] [rbp-59h]
  __int64 v44; // [rsp+38h] [rbp-51h]
  __int64 v45; // [rsp+40h] [rbp-49h]
  __int64 v46; // [rsp+48h] [rbp-41h]
  char v47; // [rsp+80h] [rbp-9h]
  char v48; // [rsp+81h] [rbp-8h]
  __int32 v49; // [rsp+84h] [rbp-5h]
  unsigned int v50; // [rsp+84h] [rbp-5h]
  __int64 v51; // [rsp+88h] [rbp-1h] BYREF
  LARGE_INTEGER Interval; // [rsp+90h] [rbp+7h] BYREF
  GUID Guid; // [rsp+98h] [rbp+Fh] BYREF

  v2 = 0;
  v51 = 0LL;
  Interval.QuadPart = 0LL;
  v5 = _InterlockedExchange((volatile __int32 *)(a1 + 56), 5);
  v6 = *(void (__fastcall **)(_QWORD, __int64 *))(a1 + 3528);
  v49 = v5;
  if ( v6 )
  {
    v7 = *(_QWORD *)(a1 + 24);
    LODWORD(v51) = 8;
    v8 = *(_BYTE *)(v7 + 56);
    *(_WORD *)((char *)&v51 + 5) = *(_WORD *)(a1 + 104);
    HIBYTE(v51) = *(_BYTE *)(a1 + 106);
    BYTE4(v51) = v8;
    v6(0LL, &v51);
    v5 = v49;
    *(_QWORD *)(a1 + 3528) = 0LL;
  }
  if ( (unsigned int)(v5 - 6) > 1 )
  {
    RaidUnitUnRegisterInterfaces(a1);
  }
  RaidUnitCancelPendingRequests(a1);
  if ( RaidIsUnitControlSupported(a1, 10) )
  {
    v10 = *(_QWORD *)(a1 + 24);
    Guid = 0LL;
    LOWORD(Guid.Data1) = 1;
    HIWORD(Guid.Data1) = *(_WORD *)(v10 + 56);
    Guid.Data4[0] = *(_BYTE *)(a1 + 104);
    Guid.Data4[1] = *(_BYTE *)(a1 + 105);
    Guid.Data4[2] = *(_BYTE *)(a1 + 106);
    *(_DWORD *)&Guid.Data2 = 4;
    if ( *(_DWORD *)v10 == 1094997074 )
    {
      v11 = v10 + 376;
    }
    else if ( *(_DWORD *)v10 == 1314275652 )
    {
      v11 = v10 + 168;
    }
    else
    {
      v11 = 0LL;
    }
    RaCallMiniportUnitControl(v11, 10LL, (__int64)&Guid);
  }
  if ( (byte_1401784B5 & 8) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 24);
    v13 = (const wchar_t *)&unk_1401572D4;
    if ( *(_QWORD *)(v12 + 5144) )
    {
      v13 = *(const wchar_t **)(v12 + 5144);
    }
    McTemplateK0zqjuuujsssztt_EtwWriteTransfer(
      a1 + 177,
      a1 + 168,
      a1 + 2104,
      *(const wchar_t **)(v12 + 4784),
      *(_DWORD *)(v12 + 56),
      v12 + 5128,
      *(_BYTE *)(a1 + 104),
      *(_BYTE *)(a1 + 105),
      *(_BYTE *)(a1 + 106),
      a1 + 2104,
      (const char *)(a1 + 168),
      (const char *)(a1 + 177),
      (const char *)(a1 + 242),
      v13,
      (*(_BYTE *)(a1 + 506) & 0x40) != 0,
      *(_BYTE *)(a1 + 506) >> 7);
  }
  StorpLogPerUnitStatistics(a1, 52LL, v9);
  v14 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
  v15 = *(_DWORD *)(v14 + *(_QWORD *)(a1 + 40));
  while ( (v15 & 1) == 0 )
  {
    v16 = v15;
    v15 = _InterlockedCompareExchange((volatile signed __int32 *)(v14 + *(_QWORD *)(a1 + 40)), v15 - 2, v15);
    if ( v16 == v15 )
    {
      goto LABEL_22;
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1032), 0xFFFFFFFF) == 1 )
  {
    KeSetEvent((PRKEVENT)(a1 + 520), 0, 0);
  }
LABEL_22:
  if ( (*(_DWORD *)(a1 + 512) & 0x80u) == 0 )
  {
    RaUnitWaitForRemoveLock(a1);
  }
  else
  {
    Interval.QuadPart = -10000000LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  RaUnitDeregisterFromIdleDetection(a1);
  RaidUnitConvertToZombieUnit(a1);
  v17 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = 0;
  if ( !v17 )
  {
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    v19 = *(_QWORD *)(a2 + 184);
    if ( *(_BYTE *)v19 == 14 )
    {
      if ( (byte_1401784B2 & 8) == 0 )
      {
        goto LABEL_91;
      }
      v21 = &EventNonReadWriteRequestComplete;
      goto LABEL_90;
    }
    if ( *(_BYTE *)v19 != 15 )
    {
      if ( *(_BYTE *)v19 != 27 )
      {
        goto LABEL_91;
      }
      if ( *(_BYTE *)(v19 + 1) == 7 && !*(_DWORD *)(v19 + 8) )
      {
        if ( (byte_1401784B2 & 0x40) != 0 )
        {
          v20 = *(int **)(a2 + 56);
          if ( v20 )
          {
            v2 = *v20;
          }
          LODWORD(v42) = *(_DWORD *)(a2 + 48);
          LODWORD(v41) = v2;
          McTemplateK0pqd_EtwWriteTransfer(v18, v19, &Guid, a2, v41, v42);
        }
        goto LABEL_91;
      }
      if ( (byte_1401784B2 & 0x20) == 0 )
      {
        goto LABEL_91;
      }
      v21 = &EventPnpRequestComplete;
LABEL_90:
      LODWORD(v41) = *(_DWORD *)(a2 + 48);
      McTemplateK0pd_EtwWriteTransfer(v18, v21, &Guid, a2, v41);
      goto LABEL_91;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_91;
    }
    v22 = *(_QWORD *)(v19 + 8);
    v23 = 0LL;
    v47 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    if ( *(_BYTE *)(v22 + 2) != 40 )
    {
      v35 = *(_BYTE *)(v22 + 72);
      v23 = *(_BYTE **)(v22 + 32);
      v24 = *(_BYTE *)(v22 + 11);
      v34 = *(_BYTE *)(v22 + 4);
      if ( *(_BYTE *)(v22 + 2) )
      {
        goto LABEL_91;
      }
LABEL_65:
      LOBYTE(v18) = v35 - 8;
      if ( (v18 & 0x5D) != 0 )
      {
        goto LABEL_91;
      }
      if ( *(_BYTE *)(v22 + 3) == 1 || !v23 || !v24 )
      {
        goto LABEL_84;
      }
      v36 = *v23 & 0x7F;
      if ( v36 == 114 || v36 == 115 )
      {
        v18 = (unsigned __int64)&v23[v24];
        v37 = 0;
        if ( (unsigned __int64)(v23 + 8) > v18 )
        {
          goto LABEL_82;
        }
        v26 = v23[2];
        v25 = v23[1] & 0xF;
        v27 = v23[3];
      }
      else
      {
        v18 = (unsigned __int64)&v23[v24];
        v37 = 0;
        if ( (unsigned __int64)(v23 + 8) > v18 )
        {
          goto LABEL_82;
        }
        v38 = v23 + 13;
        v25 = v23[2] & 0xF;
        v39 = v24;
        if ( (unsigned int)(unsigned __int8)v23[7] + 8 <= v24 )
        {
          v39 = (unsigned __int8)v23[7] + 8;
        }
        v18 = (unsigned __int64)&v23[v39];
        if ( (unsigned __int64)v38 <= v18 )
        {
          v26 = v23[12];
        }
        if ( (unsigned __int64)(v23 + 14) > v18 )
        {
          v27 = 0;
        }
        else
        {
          v27 = *v38;
        }
      }
      v37 = 1;
LABEL_82:
      if ( v37 )
      {
        v28 = 1;
      }
LABEL_84:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v28 )
        {
          v27 = 0;
          v26 = 0;
          v25 = 0;
        }
        LOBYTE(v46) = v27;
        LOBYTE(v45) = v26;
        LOBYTE(v44) = v25;
        LOBYTE(v43) = v34;
        LOBYTE(v42) = *(_BYTE *)(v22 + 3);
        LODWORD(v41) = *(_DWORD *)(a2 + 48);
        McTemplateK0pduuuuup_EtwWriteTransfer(v18, v22, &Guid, a2, v41, v42, v43, v44, v45, v46, a2);
      }
      goto LABEL_91;
    }
    v29 = 0LL;
    v48 = 0;
    if ( !*(_DWORD *)(v22 + 20) )
    {
      v30 = 0;
      v50 = *(_DWORD *)(v22 + 56);
      if ( v50 )
      {
        do
        {
          v18 = *(unsigned int *)(v22 + 4LL * v30 + 120);
          if ( (unsigned int)v18 >= 0x80 )
          {
            v31 = *(unsigned int *)(v22 + 16);
            if ( (unsigned int)v18 < (unsigned int)v31 )
            {
              v32 = (unsigned int)v18;
              v33 = *(_DWORD *)(v18 + v22) - 64;
              if ( v33 )
              {
                v18 = (unsigned int)(v33 - 1);
                if ( (_DWORD)v18 )
                {
                  if ( (_DWORD)v18 == 1 )
                  {
                    v18 = v32 + 40;
                    if ( v32 + 40 <= v31 )
                    {
                      if ( *(_DWORD *)(v32 + v22 + 12) )
                      {
                        v29 = (char *)(v32 + v22 + 32);
                      }
                      v23 = *(_BYTE **)(v32 + v22 + 24);
LABEL_50:
                      v34 = *(_BYTE *)(v32 + v22 + 8);
                      v24 = *(_BYTE *)(v32 + v22 + 9);
                      goto LABEL_59;
                    }
                  }
                }
                else
                {
                  v18 = v32 + 56;
                  if ( v32 + 56 <= v31 )
                  {
                    v48 = 1;
                    if ( *(_BYTE *)(v32 + v22 + 10) )
                    {
                      v29 = (char *)(v32 + v22 + 24);
                    }
                    v23 = *(_BYTE **)(v32 + v22 + 16);
                    v24 = *(_BYTE *)(v32 + v22 + 9);
                    v47 = *(_BYTE *)(v32 + v22 + 8);
                  }
                }
              }
              else
              {
                v18 = v32 + 40;
                if ( v32 + 40 <= v31 )
                {
                  if ( *(_BYTE *)(v32 + v22 + 10) )
                  {
                    v29 = (char *)(v32 + v22 + 24);
                  }
                  v23 = *(_BYTE **)(v32 + v22 + 16);
                  goto LABEL_50;
                }
              }
              if ( v48 )
              {
                break;
              }
            }
          }
          ++v30;
        }
        while ( v30 < v50 );
        v34 = v47;
LABEL_59:
        if ( v29 )
        {
          v35 = *v29;
          v28 = 0;
          goto LABEL_65;
        }
      }
    }
  }
LABEL_91:
  IofCompleteRequest((PIRP)a2, 0);
  return 0LL;
}
