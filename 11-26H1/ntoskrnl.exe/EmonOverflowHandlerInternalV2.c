/*
 * XREFs of EmonOverflowHandlerInternalV2
 * Callers:
 *     EmonOverflowHandler
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EmonIsModifiedByBadActorInternal
 *     EmonPebsOverflowHandler
 *     KeProfileInterruptWithSource
 *     KeQueryPerformanceCounter
 *     PoGetProcessorIdleAccounting
 */

unsigned __int64 __fastcall EmonOverflowHandlerInternalV2(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbp
  unsigned __int64 v4; // rax
  __int64 v5; // rbx
  unsigned __int64 v6; // r14
  __int64 *v7; // rbx
  __int64 v8; // rdx
  bool v9; // zf
  unsigned __int64 result; // rax
  int v11; // ecx
  __int64 v12; // rsi
  int v13; // ecx
  __int64 v14; // r8
  int v15; // edx
  __int64 v16; // rbx
  int v17; // edx
  unsigned __int64 v18; // r15
  __int64 v19; // rax
  __int64 v20; // r8
  unsigned int v21; // ecx
  unsigned int v22; // rdx^4
  unsigned int v23; // eax
  int v24; // ecx
  __int64 v25; // rdi
  __int64 v26; // rbx
  unsigned int v27; // r8d
  __int64 v28; // r12
  int v29; // eax
  int v30; // eax
  unsigned int v31; // r13d
  _PROC_IDLE_ACCOUNTING *IdleAccounting; // rcx
  __int64 TotalTransitions; // rax
  LARGE_INTEGER v34; // rax
  __int64 v35; // r8
  __int64 v36; // rsi
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  unsigned __int64 v40; // rdi
  unsigned __int64 v41; // r9
  __int64 v42; // [rsp+20h] [rbp-78h]
  unsigned __int64 v43; // [rsp+28h] [rbp-70h]
  __int64 v44; // [rsp+30h] [rbp-68h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int64 v46; // [rsp+40h] [rbp-58h]
  __int64 v47; // [rsp+48h] [rbp-50h]
  unsigned __int64 v48; // [rsp+50h] [rbp-48h]
  int v50; // [rsp+B0h] [rbp+18h] BYREF
  int v51; // [rsp+B8h] [rbp+20h]

  v2 = a1;
  v3 = a2;
  v50 = 0;
  v4 = __readmsr(0x38Eu);
  v5 = EmonOverflowMask & v4;
  v48 = EmonOverflowMask & v4;
  if ( (EmonOverflowMask & v4 & 0x4000000000000000LL) != 0 )
  {
    EmonPebsOverflowHandler(910LL);
    v6 = v5 & 0xBFFFFFFFFFFFFFFFuLL;
  }
  else
  {
    v6 = EmonOverflowMask & v4;
  }
  v7 = (__int64 *)EmonReservedResourcesList;
  if ( (__int64 *)EmonReservedResourcesList != &EmonReservedResourcesList )
  {
    v36 = 10 * v3;
    do
    {
      v40 = v7[v36 + 4] & v6;
      if ( v40 && v7[2] )
      {
        guard_dispatch_icall_no_overrides(v7[v36 + 4] & v6, v7);
      }
      v7 = (__int64 *)*v7;
      v6 &= ~v40;
    }
    while ( v7 != &EmonReservedResourcesList );
    v2 = a1;
  }
  v8 = v3;
  v9 = !_BitScanForward64((unsigned __int64 *)&v3, v6);
  v47 = v8;
  while ( !v9 )
  {
    v11 = 0;
    v6 &= ~(1LL << v3);
    if ( (unsigned int)v3 >= 0x20 )
    {
      v3 = (unsigned int)(v3 - 32);
      v11 = 1;
    }
    v12 = *(_QWORD *)(KiProcessorBlock[v8] + 88);
    if ( v11 )
    {
      v13 = v11 - 1;
      if ( v13 )
      {
        v24 = v13 - 99;
        if ( v24 )
        {
          if ( v24 == 1 )
          {
            v12 += 72LL;
          }
          else
          {
            v12 = 0LL;
          }
        }
        else
        {
          v12 += 48LL;
        }
      }
      else
      {
        v12 += 24LL;
      }
    }
    v14 = *(_QWORD *)(v12 + 16) + 48 * v3;
    if ( *(_DWORD *)(v14 + 24) || (unsigned int)v3 > *(_DWORD *)(v12 + 8) || *(_DWORD *)(v14 + 28) == 3 )
    {
      goto LABEL_24;
    }
    v15 = *(_DWORD *)v12;
    LOBYTE(v50) = 0;
    if ( v15 == 1 )
    {
      v51 = v3 + 32;
      v21 = 911;
      v43 = ~(15LL << (4 * (unsigned __int8)v3)) & __readmsr(0x38Du);
      v41 = __readmsr(0x38Fu);
      _bittestandreset64((__int64 *)&v41, (unsigned int)(v3 + 32));
      v46 = v41;
      v22 = HIDWORD(v41);
      v23 = v41;
    }
    else
    {
      v16 = 0LL;
      v43 = 0LL;
      v42 = 0LL;
      v46 = 0LL;
      v51 = v3;
      if ( v15 )
      {
        goto LABEL_16;
      }
      v21 = v3 + 390;
      v51 = v3;
      v43 = __readmsr((int)v3 + 390);
      v22 = HIDWORD(v43);
      v23 = v43 & 0xFFAFFFFF;
    }
    v16 = v14;
    __writemsr(v21, __PAIR64__(v22, v23));
    v42 = v14;
LABEL_16:
    v17 = *(_DWORD *)(v16 + 36);
    if ( !v17 )
    {
      LODWORD(v18) = 0;
      v44 = 0LL;
      PerformanceFrequency.QuadPart = 0LL;
      if ( HalpTimerProfilingCallback )
      {
        guard_dispatch_icall_no_overrides(v2);
      }
      else
      {
        KeProfileInterruptWithSource(v2, 0);
      }
      v25 = HalpProfileData;
      v26 = 296LL * KeGetPcr()->Prcb.Number;
      v27 = *(_DWORD *)(v26 + HalpProfileData + 24);
      if ( v27 )
      {
        LODWORD(v18) = *(_DWORD *)(v26 + HalpProfileData + 16);
        v28 = v26 + 16LL * *(unsigned int *)(v26 + HalpProfileData + 32);
        *(_DWORD *)(v26 + HalpProfileData + 32) = ((unsigned __int8)*(_DWORD *)(v26 + HalpProfileData + 32) + 1) & 0xF;
        v29 = *(_DWORD *)(v26 + v25 + 20);
        if ( !v29 )
        {
          *(_DWORD *)(v26 + v25 + 20) = 0x2710 / v27;
          if ( !(0x2710 / v27) )
          {
            *(_DWORD *)(v26 + v25 + 20) = 1;
          }
          PoGetProcessorIdleAccounting(&v44);
          TotalTransitions = v44;
          goto LABEL_57;
        }
        v30 = v29 - 1;
        *(_DWORD *)(v26 + v25 + 20) = v30;
        if ( !v30 )
        {
          *(_DWORD *)(v26 + v25 + 20) = 0x2710 / v27;
          v31 = 0x2710 / v27;
          if ( !(0x2710 / v27) )
          {
            *(_DWORD *)(v26 + v25 + 20) = 1;
            v31 = 1;
          }
          IdleAccounting = KeGetCurrentPrcb()->PowerState.IdleAccounting;
          if ( IdleAccounting )
          {
            TotalTransitions = IdleAccounting->TotalTransitions;
          }
          else
          {
            TotalTransitions = 0LL;
          }
          if ( TotalTransitions == *(_QWORD *)(v26 + v25 + 8) )
          {
            v34 = KeQueryPerformanceCounter(&PerformanceFrequency);
            v35 = HalpProfileData;
            if ( v34.QuadPart != *(_QWORD *)(v26 + HalpProfileData) )
            {
              v18 = PerformanceFrequency.QuadPart
                  * ((unsigned int)v18
                   * v31
                   * (unsigned __int64)*(unsigned int *)(v26 + HalpProfileData + 24)
                   / (v34.QuadPart - *(_QWORD *)(v26 + HalpProfileData)))
                  / 0x989680;
              if ( v18 < 0x1000 || v18 > 0x7FFFFFFF )
              {
                LODWORD(v18) = *(_DWORD *)(v26 + HalpProfileData + 28);
              }
              *(_DWORD *)(v26 + HalpProfileData + 16) = v18;
              *(LARGE_INTEGER *)(v26 + v35) = v34;
            }
            *(_DWORD *)(v28 + v25 + 40) = v18;
            *(LARGE_INTEGER *)(v28 + v25 + 48) = v34;
            goto LABEL_45;
          }
LABEL_57:
          *(_QWORD *)(v26 + v25 + 8) = TotalTransitions;
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
          v38 = HalpProfileData;
          *(LARGE_INTEGER *)(v26 + HalpProfileData) = PerformanceCounter;
          *(_DWORD *)(v28 + v25 + 40) = v18;
          *(_QWORD *)(v28 + v25 + 48) = *(_QWORD *)(v26 + v38);
        }
      }
LABEL_45:
      v2 = a1;
      v16 = v42;
      goto LABEL_18;
    }
    KeProfileInterruptWithSource(v2, v17);
    LODWORD(v18) = *(_DWORD *)v16;
LABEL_18:
    if ( *(_DWORD *)v12 )
    {
      if ( *(_DWORD *)v12 == 1 )
      {
        if ( (unsigned int)EmonFixedCounterResolution < 0x40 )
        {
          v39 = (1LL << EmonFixedCounterResolution) - 1;
        }
        else
        {
          v39 = -1LL;
        }
        __writemsr(v3 + 777, v39 & -(__int64)(unsigned int)v18);
        __writemsr(0x38Fu, v46 | (1LL << v51));
      }
      v20 = v43;
    }
    else
    {
      if ( (unsigned int)EmonCounterResolution >= 0x40 )
      {
        v19 = -1LL;
      }
      else
      {
        v19 = (1LL << EmonCounterResolution) - 1;
      }
      __writemsr(v3 + 193, v19 & -(__int64)(unsigned int)v18);
      v20 = v43;
      __writemsr(v3 + 390, v43 | 0x500000);
    }
    EmonIsModifiedByBadActorInternal(v3, (int *)v12, v20, &v50);
    v8 = v47;
    if ( (_BYTE)v50 )
    {
      *(_BYTE *)(v16 + 40) = 1;
    }
LABEL_24:
    v9 = !_BitScanForward64((unsigned __int64 *)&v3, v6);
  }
  result = v48;
  __writemsr(0x390u, v48);
  return result;
}
