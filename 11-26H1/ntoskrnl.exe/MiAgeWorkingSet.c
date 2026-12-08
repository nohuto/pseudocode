/*
 * XREFs of MiAgeWorkingSet
 * Callers:
 *     MiAgeTargetedWorkingSet
 * Callees:
 *     __security_check_cookie
 *     KeQueryPerformanceCounter
 *     memset_0
 *     MiComputeAgingAmount
 *     MiComputeHardAgingPercent
 *     MiIsStoreProcess
 *     MiLockWorkingSetCoreExclusive
 *     MiLogWsAging
 *     MiUnlockWorkingSetCoreExclusive
 *     MiWalkPageTables
 */

int __fastcall MiAgeWorkingSet(__int64 a1, char a2, int a3, __int64 a4)
{
  unsigned int v7; // r15d
  unsigned __int64 QuadPart; // rax
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // r14
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rcx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdi
  unsigned __int64 v18; // rdi
  __int64 v19; // rbx
  __int64 v20; // rcx
  _QWORD *v21; // r14
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // ecx
  _BOOL8 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rax
  int v29; // edi
  LARGE_INTEGER v30; // rbx
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // r9
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // r8
  unsigned __int64 v35; // rcx
  __int64 v36; // rcx
  int v37; // eax
  LARGE_INTEGER PerformanceFrequency; // [rsp+28h] [rbp-3A0h] BYREF
  int v41; // [rsp+30h] [rbp-398h]
  __int64 v42; // [rsp+38h] [rbp-390h]
  _DWORD v43[2]; // [rsp+40h] [rbp-388h] BYREF
  char v44; // [rsp+49h] [rbp-37Fh]
  __int64 v45; // [rsp+60h] [rbp-368h]
  __int64 v46; // [rsp+70h] [rbp-358h]
  __int64 v47; // [rsp+80h] [rbp-348h]
  __int64 (__fastcall *v48)(__int64, unsigned __int64, int); // [rsp+E8h] [rbp-2E0h]
  __int64 (__fastcall *v49)(__int64, __int64); // [rsp+F0h] [rbp-2D8h]
  int *v50; // [rsp+F8h] [rbp-2D0h]
  int v51; // [rsp+100h] [rbp-2C8h] BYREF
  char v52; // [rsp+104h] [rbp-2C4h]
  char v53; // [rsp+105h] [rbp-2C3h]
  int v54; // [rsp+108h] [rbp-2C0h]
  unsigned int v55; // [rsp+10Ch] [rbp-2BCh]
  __int64 v56; // [rsp+128h] [rbp-2A0h]
  unsigned __int64 v57; // [rsp+130h] [rbp-298h]
  __int64 v58; // [rsp+148h] [rbp-280h]

  memset_0(&v51, 0, 0x280uLL);
  memset_0(v43, 0, 0xC0uLL);
  v7 = *(_DWORD *)(a4 + 24);
  v42 = *(_QWORD *)(a1 + 16);
  QuadPart = *(_QWORD *)(v42 + 32);
  v9 = *(_QWORD *)(a1 + 152);
  if ( v9 > QuadPart )
  {
    v10 = v9 - QuadPart;
    v11 = *(_QWORD *)(a1 + 16);
    v41 = 0;
    if ( !v7 )
    {
      v7 = 10;
    }
    PerformanceFrequency.LowPart = a3 & 2;
    MiLockWorkingSetCoreExclusive(a1);
    v12 = 24LL;
    if ( (a3 & 2) == 0 )
    {
      v12 = 28LL;
    }
    v13 = *(unsigned int *)(v11 + v12);
    MiUnlockWorkingSetCoreExclusive(a1);
    v14 = 0LL;
    if ( v13 + v10 >= v10 )
    {
      v14 = (unsigned int)v13;
    }
    v15 = v7 * (v10 + v14);
    LODWORD(QuadPart) = 446676599 * v15;
    v16 = v15 / 0x3E8;
    if ( v16 <= v10 )
    {
      v18 = v16;
    }
    else
    {
      v17 = v10 * v7;
      LODWORD(QuadPart) = 446676599 * v17;
      v18 = v17 / 0x3E8;
    }
    if ( (a3 & 1) != 0 && !*(_BYTE *)(a4 + 30) )
    {
      LODWORD(QuadPart) = *(_DWORD *)(a1 + 184);
      if ( (QuadPart & 0x10) != 0 )
      {
        LODWORD(QuadPart) = MiComputeHardAgingPercent(a1, 4);
        if ( v7 < (unsigned int)QuadPart )
        {
          v41 = 1;
          v7 = QuadPart;
          QuadPart = MiComputeAgingAmount(a1, v10, a3, QuadPart);
          v18 = QuadPart;
        }
      }
    }
    if ( v18 )
    {
      v19 = *(_QWORD *)(a1 + 16);
      MiLockWorkingSetCoreExclusive(a1);
      if ( PerformanceFrequency.LowPart )
      {
        *(_DWORD *)(v19 + 24) = (v10 + *(unsigned int *)(v19 + 24)) % v7;
      }
      else
      {
        *(_DWORD *)(v19 + 28) = (v10 + *(unsigned int *)(v19 + 28)) % v7;
      }
      MiUnlockWorkingSetCoreExclusive(a1);
      v20 = *(unsigned __int16 *)(a1 + 174);
      v55 = v7;
      v21 = (_QWORD *)*((_QWORD *)qword_140E2EF88 + v20);
      if ( v41 )
      {
        goto LABEL_27;
      }
      v22 = v21[426] + v21[410];
      v23 = (unsigned __int64)(v21 + 456);
      if ( v21 + 456 < v21 + 511 )
      {
        do
        {
          v24 = *(_QWORD *)(v23 + 16);
          v23 += 88LL;
          v22 += v24;
        }
        while ( v23 < (unsigned __int64)(v21 + 511) );
      }
      if ( v22 + v21[513] < v21[2329] )
      {
        if ( (unsigned __int8)BYTE2(*(_DWORD *)(a1 + 184)) != 2 )
        {
          v37 = 3;
          if ( v22 >= v21[2328] )
          {
            v37 = 5;
          }
          v54 = v37;
        }
        if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 || !MiIsStoreProcess(a1 - 1024) )
        {
          v52 = *(_BYTE *)(a4 + 28);
          v53 = *(_BYTE *)(a4 + 29);
        }
      }
      v25 = *(_DWORD *)(a1 + 184);
      if ( (v25 & 0xF) != 0 )
      {
        if ( (MiFlags & 0x4000000000LL) == 0 || (v25 & 0x40) == 0 )
        {
          goto LABEL_27;
        }
      }
      else if ( !*(_QWORD *)(a1 + 624) && (*(_QWORD *)(a1 - 656) & 0xFFFFFFFFFFFFFFFCuLL) == 0 )
      {
        goto LABEL_27;
      }
      v58 = 1LL;
LABEL_27:
      v44 = a2;
      v50 = &v51;
      v48 = MiAgePte;
      v49 = MiAgeWorkingSetTail;
      v57 = v18;
      v26 = PerformanceFrequency.LowPart != 0;
      v45 = a1;
      v51 = a3;
      v43[0] = 6;
      PerformanceFrequency.QuadPart = 0LL;
      v27 = *(_QWORD *)(v42 + 8 * v26 + 8);
      v28 = v46;
      v29 = KdDebuggerEnteredCount;
      if ( !v27 )
      {
        v28 = -1LL;
      }
      v47 = v27;
      v46 = v28;
      v30 = KeQueryPerformanceCounter(&PerformanceFrequency);
      if ( PerformanceFrequency.QuadPart != 10000000 )
      {
        v30.QuadPart = 10000000 * v30.QuadPart / PerformanceFrequency.QuadPart;
      }
      MiWalkPageTables((__int64)v43);
      PerformanceFrequency.QuadPart = 0LL;
      QuadPart = KeQueryPerformanceCounter(&PerformanceFrequency).QuadPart;
      if ( PerformanceFrequency.QuadPart != 10000000 )
      {
        QuadPart = (__int64)(10000000 * QuadPart) / PerformanceFrequency.QuadPart;
      }
      v31 = QuadPart - v30.QuadPart;
      if ( QuadPart <= v30.QuadPart )
      {
        v31 = 0LL;
      }
      if ( *(_DWORD *)a4 == 1 )
      {
        QuadPart = (unsigned __int64)KeGetCurrentThread();
        if ( QuadPart == v21[2288] )
        {
          LODWORD(QuadPart) = KdDebuggerEnteredCount;
          if ( v29 == KdDebuggerEnteredCount )
          {
            QuadPart = v21[2332];
            v32 = QuadPart + v31;
            if ( QuadPart + v31 >= QuadPart )
            {
              v33 = v21[2331];
              v34 = v33 + v56;
              if ( v33 + v56 >= v33 )
              {
                v21[2331] = v34;
                v21[2332] = v32;
                if ( v34 )
                {
                  QuadPart = v32 / v34;
                  v35 = v32 / v34;
                  if ( v32 / v34 )
                  {
                    QuadPart = 0x989680 / v35;
                    v21[2333] = 0x989680 / v35;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if ( *(_QWORD *)&qword_140E369A0 )
  {
    if ( **(_DWORD **)&qword_140E369A0 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)&qword_140E369A0 + 16LL) & 1) != 0 )
      {
        v36 = *(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL);
        LODWORD(QuadPart) = v36 & 1;
        if ( (v36 & 1) == v36 )
        {
          LODWORD(QuadPart) = MiLogWsAging(v36, a1, (__int64)&v51, a3);
        }
      }
    }
  }
  return QuadPart;
}
