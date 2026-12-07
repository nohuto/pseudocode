/*
 * XREFs of EmonOverflowHandlerInternalV1
 * Callers:
 *     EmonOverflowHandler
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EmonIsModifiedByBadActorInternal
 *     KeProfileInterruptWithSource
 *     KeQueryPerformanceCounter
 *     PoGetProcessorIdleAccounting
 */

void __fastcall EmonOverflowHandlerInternalV1(__int64 a1, __int64 a2)
{
  __int64 v2; // r11
  __int64 v4; // r15
  __int64 v5; // rsi
  unsigned __int64 v6; // r9
  __int64 v7; // r8
  unsigned int v8; // edi
  int v9; // edx
  __int64 v10; // rbx
  unsigned int v11; // ecx
  unsigned int v12; // rdx^4
  unsigned int v13; // eax
  unsigned __int64 v14; // r9
  int v15; // edx
  unsigned __int64 v16; // rbp
  __int64 v17; // rdi
  __int64 v18; // rbx
  unsigned int v19; // ecx
  __int64 v20; // r14
  int v21; // eax
  __int64 v22; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  unsigned int v27; // r13d
  LARGE_INTEGER v28; // rax
  __int64 v29; // r8
  __int64 v30; // r8
  __int64 v31; // rax
  unsigned __int64 v32; // [rsp+20h] [rbp-78h]
  __int64 v33; // [rsp+28h] [rbp-70h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 v35; // [rsp+38h] [rbp-60h]
  unsigned __int64 v36; // [rsp+40h] [rbp-58h]
  char v38; // [rsp+A8h] [rbp+10h] BYREF
  int v39; // [rsp+B0h] [rbp+18h]
  __int64 v40; // [rsp+B8h] [rbp+20h]

  v2 = a1;
  if ( (unsigned int)EmonCounterResolution < 0x40 )
  {
    v4 = (1LL << EmonCounterResolution) - 1;
  }
  else
  {
    v4 = -1LL;
  }
  if ( *(_DWORD *)(a2 + 4) )
  {
    v5 = 0LL;
    v6 = v4 & 0xFFFFFFFF80000001uLL;
    v36 = v4 & 0xFFFFFFFF80000001uLL;
    while ( 1 )
    {
      v7 = *(_QWORD *)(a2 + 16) + 48 * v5;
      if ( !*(_DWORD *)(v7 + 24) )
      {
        v8 = v5 + 193;
        if ( (__readmsr((int)v5 + 193) & v4) < v6
          && (unsigned int)v5 <= *(_DWORD *)(a2 + 8)
          && *(_DWORD *)(v7 + 28) != 3 )
        {
          break;
        }
      }
LABEL_46:
      v5 = (unsigned int)(v5 + 1);
      if ( (unsigned int)v5 >= *(_DWORD *)(a2 + 4) )
      {
        return;
      }
    }
    v9 = *(_DWORD *)a2;
    v38 = 0;
    if ( v9 == 1 )
    {
      v39 = v5 + 32;
      v11 = 911;
      v32 = ~(15LL << (4 * (unsigned __int8)v5)) & __readmsr(0x38Du);
      v14 = __readmsr(0x38Fu);
      _bittestandreset64((__int64 *)&v14, (unsigned int)(v5 + 32));
      v35 = v14;
      v12 = HIDWORD(v14);
      v13 = v14;
    }
    else
    {
      v10 = 0LL;
      v32 = 0LL;
      v40 = 0LL;
      v35 = 0LL;
      v39 = v5;
      if ( v9 )
      {
        goto LABEL_15;
      }
      v11 = v5 + 390;
      v39 = v5;
      v32 = __readmsr((int)v5 + 390);
      v12 = HIDWORD(v32);
      v13 = v32 & 0xFFAFFFFF;
    }
    v10 = v7;
    __writemsr(v11, __PAIR64__(v12, v13));
    v40 = v7;
LABEL_15:
    v15 = *(_DWORD *)(v10 + 36);
    if ( v15 )
    {
      KeProfileInterruptWithSource(v2, v15);
      LODWORD(v16) = *(_DWORD *)v10;
      goto LABEL_26;
    }
    LODWORD(v16) = 0;
    v33 = 0LL;
    PerformanceFrequency.QuadPart = 0LL;
    if ( HalpTimerProfilingCallback )
    {
      guard_dispatch_icall_no_overrides(v2);
    }
    else
    {
      KeProfileInterruptWithSource(v2, 0);
    }
    v17 = HalpProfileData;
    v18 = 296LL * KeGetPcr()->Prcb.Number;
    v19 = *(_DWORD *)(v18 + HalpProfileData + 24);
    if ( v19 )
    {
      LODWORD(v16) = *(_DWORD *)(v18 + HalpProfileData + 16);
      v20 = v18 + 16LL * *(unsigned int *)(v18 + HalpProfileData + 32);
      *(_DWORD *)(v18 + HalpProfileData + 32) = ((unsigned __int8)*(_DWORD *)(v18 + HalpProfileData + 32) + 1) & 0xF;
      v21 = *(_DWORD *)(v18 + v17 + 20);
      if ( v21 )
      {
        v26 = v21 - 1;
        *(_DWORD *)(v18 + v17 + 20) = v26;
        if ( v26 )
        {
          goto LABEL_25;
        }
        *(_DWORD *)(v18 + v17 + 20) = 0x2710 / v19;
        v27 = 0x2710 / v19;
        if ( !(0x2710 / v19) )
        {
          *(_DWORD *)(v18 + v17 + 20) = 1;
          v27 = 1;
        }
        PoGetProcessorIdleAccounting(&v33);
        v22 = v33;
        if ( v33 == *(_QWORD *)(v18 + v17 + 8) )
        {
          v28 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v29 = HalpProfileData;
          if ( v28.QuadPart != *(_QWORD *)(v18 + HalpProfileData) )
          {
            v16 = PerformanceFrequency.QuadPart
                * ((unsigned int)v16
                 * v27
                 * (unsigned __int64)*(unsigned int *)(v18 + HalpProfileData + 24)
                 / (v28.QuadPart - *(_QWORD *)(v18 + HalpProfileData)))
                / 0x989680;
            if ( v16 < 0x1000 || v16 > 0x7FFFFFFF )
            {
              LODWORD(v16) = *(_DWORD *)(v18 + HalpProfileData + 28);
            }
            *(_DWORD *)(v18 + HalpProfileData + 16) = v16;
            *(LARGE_INTEGER *)(v18 + v29) = v28;
          }
          *(_DWORD *)(v20 + v17 + 40) = v16;
          *(LARGE_INTEGER *)(v20 + v17 + 48) = v28;
          goto LABEL_25;
        }
      }
      else
      {
        *(_DWORD *)(v18 + v17 + 20) = 0x2710 / v19;
        if ( !(0x2710 / v19) )
        {
          *(_DWORD *)(v18 + v17 + 20) = 1;
        }
        PoGetProcessorIdleAccounting(&v33);
        v22 = v33;
      }
      *(_QWORD *)(v18 + v17 + 8) = v22;
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v24 = HalpProfileData;
      *(LARGE_INTEGER *)(v18 + HalpProfileData) = PerformanceCounter;
      *(_DWORD *)(v20 + v17 + 40) = v16;
      *(_QWORD *)(v20 + v17 + 48) = *(_QWORD *)(v18 + v24);
    }
LABEL_25:
    v10 = v40;
    v8 = v5 + 193;
LABEL_26:
    if ( *(_DWORD *)a2 )
    {
      if ( *(_DWORD *)a2 == 1 )
      {
        if ( (unsigned int)EmonFixedCounterResolution < 0x40 )
        {
          v25 = (1LL << EmonFixedCounterResolution) - 1;
        }
        else
        {
          v25 = -1LL;
        }
        __writemsr(v5 + 777, v25 & -(__int64)(unsigned int)v16);
        __writemsr(0x38Fu, v35 | (1LL << v39));
      }
      v30 = v32;
    }
    else
    {
      if ( (unsigned int)EmonCounterResolution < 0x40 )
      {
        v31 = (1LL << EmonCounterResolution) - 1;
      }
      else
      {
        v31 = -1LL;
      }
      __writemsr(v8, v31 & -(__int64)(unsigned int)v16);
      v30 = v32;
      __writemsr(v5 + 390, v32 | 0x500000);
    }
    EmonIsModifiedByBadActorInternal(v5, (int *)a2, v30, &v38);
    v6 = v36;
    v2 = a1;
    if ( v38 )
    {
      *(_BYTE *)(v10 + 40) = 1;
    }
    goto LABEL_46;
  }
}
