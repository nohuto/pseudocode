/*
 * XREFs of Amd64OverflowHandlerInternal
 * Callers:
 *     Amd64OverflowHandler
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     Amd64IsModifiedByBadActorInternal
 *     KeProfileInterruptWithSource
 *     KeQueryPerformanceCounter
 *     PoGetProcessorIdleAccounting
 */

unsigned __int64 __fastcall Amd64OverflowHandlerInternal(int a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v4; // r10
  unsigned __int64 v5; // r15
  unsigned int v6; // r13d
  unsigned __int64 result; // rax
  __int64 v8; // rbp
  __int64 v9; // rbx
  int v10; // r8d
  __int64 v11; // r8
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rax
  int v15; // eax
  int v16; // edx
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rax
  int v21; // eax
  unsigned __int64 v22; // rax
  int v23; // r9d
  unsigned int v24; // esi
  __int64 v25; // rdi
  __int64 v26; // rdi
  __int64 v27; // rbx
  unsigned int v28; // r8d
  __int64 v29; // rsi
  int v30; // eax
  LARGE_INTEGER v31; // rax
  __int64 v32; // rcx
  int v33; // eax
  unsigned int v34; // ebp
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v36; // rcx
  LARGE_INTEGER v37; // rax
  __int64 v38; // r8
  __int64 v39; // [rsp+20h] [rbp-78h]
  unsigned __int64 v40; // [rsp+28h] [rbp-70h]
  __int64 v41; // [rsp+30h] [rbp-68h] BYREF
  __int64 v42; // [rsp+38h] [rbp-60h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+40h] [rbp-58h] BYREF
  int v44; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v45; // [rsp+A8h] [rbp+10h]
  __int64 v46; // [rsp+B0h] [rbp+18h]
  unsigned int v47; // [rsp+B8h] [rbp+20h]

  v46 = a3;
  v44 = a1;
  v3 = a2;
  LOBYTE(v44) = 0;
  v4 = a3;
  LODWORD(v5) = 0x7FFFFFFF;
  v6 = 0;
  result = KiProcessorBlock[a2];
  v8 = *(_QWORD *)(result + 88);
  v42 = v8;
  v9 = *(_QWORD *)(v8 + 16);
  v39 = v9;
  if ( *(_DWORD *)(v8 + 4) )
  {
    while ( 1 )
    {
      result = v6;
      if ( !*(_DWORD *)(v9 + 48LL * v6 + 24) )
      {
        break;
      }
LABEL_59:
      if ( ++v6 >= *(_DWORD *)(v8 + 4) )
      {
        return result;
      }
    }
    v10 = 0;
    if ( *(_DWORD *)v8 != 1 )
    {
      if ( *(_DWORD *)v8 != 100 )
      {
        if ( *(_DWORD *)v8 != 101 )
        {
          goto LABEL_16;
        }
        v11 = *(_QWORD *)(KiProcessorBlock[v3] + 88);
        if ( v11 == -48 )
        {
          v10 = 0;
        }
        else
        {
          v10 = *(_DWORD *)(v11 + 52);
        }
      }
      v12 = *(_QWORD *)(KiProcessorBlock[v3] + 88);
      v13 = 0;
      if ( v12 != -24 )
      {
        v13 = *(_DWORD *)(v12 + 28);
      }
      v10 += v13;
    }
    v14 = *(_QWORD *)(KiProcessorBlock[v3] + 88);
    if ( v14 )
    {
      v15 = *(_DWORD *)(v14 + 4);
    }
    else
    {
      v15 = 0;
    }
    v10 += v15;
LABEL_16:
    v16 = 0;
    if ( *(_DWORD *)v8 != 1 )
    {
      if ( *(_DWORD *)v8 != 100 )
      {
        if ( *(_DWORD *)v8 != 101 )
        {
          goto LABEL_29;
        }
        v17 = *(_QWORD *)(KiProcessorBlock[v3] + 88);
        if ( v17 == -48 )
        {
          v16 = 0;
        }
        else
        {
          v16 = *(_DWORD *)(v17 + 52);
        }
      }
      v18 = *(_QWORD *)(KiProcessorBlock[v3] + 88);
      v19 = 0;
      if ( v18 != -24 )
      {
        v19 = *(_DWORD *)(v18 + 28);
      }
      v16 += v19;
    }
    v20 = *(_QWORD *)(KiProcessorBlock[v3] + 88);
    if ( v20 )
    {
      v21 = *(_DWORD *)(v20 + 4);
    }
    else
    {
      v21 = 0;
    }
    v16 += v21;
LABEL_29:
    v47 = *((_DWORD *)&Amd64PerfCounterRegisters + v16 + v6);
    v22 = __readmsr(v47);
    result = (((unsigned __int64)HIDWORD(v22) << 32) | (unsigned int)v22) & 0xFFFFFFFFFFFFLL;
    if ( result < 0xFFFF80000001LL )
    {
      v23 = *(_DWORD *)(v9 + 48LL * v6 + 36);
      v45 = *((_DWORD *)&Amd64EventSelectRegisters + v10 + v6);
      v24 = v45;
      v40 = __readmsr(v45);
      v25 = v40;
      __writemsr(v45, v40 & 0xFFFFFFFFFFAFFFFFuLL);
      if ( v23 )
      {
        KeProfileInterruptWithSource(v4, v23);
        LODWORD(v5) = *(_DWORD *)(v9 + 48LL * v6);
      }
      else
      {
        v41 = 0LL;
        PerformanceFrequency.QuadPart = 0LL;
        if ( HalpTimerProfilingCallback )
        {
          guard_dispatch_icall_no_overrides(v4, (v40 & 0xFFFFFFFFFFAFFFFFuLL) >> 32);
        }
        else
        {
          KeProfileInterruptWithSource(v4, 0);
        }
        v26 = HalpProfileData;
        v27 = 296LL * KeGetPcr()->Prcb.Number;
        v28 = *(_DWORD *)(v27 + HalpProfileData + 24);
        if ( v28 )
        {
          LODWORD(v5) = *(_DWORD *)(v27 + HalpProfileData + 16);
          v29 = v27 + 16LL * *(unsigned int *)(v27 + HalpProfileData + 32);
          *(_DWORD *)(v27 + HalpProfileData + 32) = ((unsigned __int8)*(_DWORD *)(v27 + HalpProfileData + 32) + 1) & 0xF;
          v30 = *(_DWORD *)(v27 + v26 + 20);
          if ( v30 )
          {
            v33 = v30 - 1;
            *(_DWORD *)(v27 + v26 + 20) = v33;
            if ( !v33 )
            {
              *(_DWORD *)(v27 + v26 + 20) = 0x2710 / v28;
              v34 = 0x2710 / v28;
              if ( !(0x2710 / v28) )
              {
                *(_DWORD *)(v27 + v26 + 20) = 1;
                v34 = 1;
              }
              PoGetProcessorIdleAccounting(&v41);
              if ( v41 == *(_QWORD *)(v27 + v26 + 8) )
              {
                v37 = KeQueryPerformanceCounter(&PerformanceFrequency);
                v38 = HalpProfileData;
                if ( v37.QuadPart != *(_QWORD *)(v27 + HalpProfileData) )
                {
                  v5 = PerformanceFrequency.QuadPart
                     * ((unsigned int)v5
                      * v34
                      * (unsigned __int64)*(unsigned int *)(v27 + HalpProfileData + 24)
                      / (v37.QuadPart - *(_QWORD *)(v27 + HalpProfileData)))
                     / 0x989680;
                  if ( v5 < 0x1000 || v5 > 0x7FFFFFFF )
                  {
                    LODWORD(v5) = *(_DWORD *)(v27 + HalpProfileData + 28);
                  }
                  *(_DWORD *)(v27 + HalpProfileData + 16) = v5;
                  *(LARGE_INTEGER *)(v27 + v38) = v37;
                }
                *(_DWORD *)(v29 + v26 + 40) = v5;
                *(LARGE_INTEGER *)(v29 + v26 + 48) = v37;
              }
              else
              {
                *(_QWORD *)(v27 + v26 + 8) = v41;
                PerformanceCounter = KeQueryPerformanceCounter(0LL);
                v36 = HalpProfileData;
                *(LARGE_INTEGER *)(v27 + HalpProfileData) = PerformanceCounter;
                *(_DWORD *)(v29 + v26 + 40) = v5;
                *(_QWORD *)(v29 + v26 + 48) = *(_QWORD *)(v27 + v36);
              }
              v8 = v42;
            }
          }
          else
          {
            *(_DWORD *)(v27 + v26 + 20) = 0x2710 / v28;
            if ( !(0x2710 / v28) )
            {
              *(_DWORD *)(v27 + v26 + 20) = 1;
            }
            PoGetProcessorIdleAccounting(&v41);
            *(_QWORD *)(v27 + v26 + 8) = v41;
            v31 = KeQueryPerformanceCounter(0LL);
            v32 = HalpProfileData;
            *(LARGE_INTEGER *)(v27 + HalpProfileData) = v31;
            *(_DWORD *)(v29 + v26 + 40) = v5;
            *(_QWORD *)(v29 + v26 + 48) = *(_QWORD *)(v27 + v32);
          }
          v24 = v45;
        }
        v25 = v40;
        v9 = v39;
      }
      if ( !*(_DWORD *)v8 && *(_BYTE *)(*(_QWORD *)(v9 + 48LL * v6 + 16) + 8LL) )
      {
        __writemsr(*((_DWORD *)&Amd64PerfCounterRegisters + v6 + 1), 0xFFFFuLL);
      }
      __writemsr(v47, -(__int64)(unsigned int)v5);
      __writemsr(v24, v25 | 0x500000);
      result = Amd64IsModifiedByBadActorInternal(v6, *(_DWORD *)v8, v25, (bool *)&v44);
      v4 = v46;
      if ( (_BYTE)v44 )
      {
        *(_BYTE *)(v9 + 48LL * v6 + 40) = 1;
      }
    }
    goto LABEL_59;
  }
  return result;
}
