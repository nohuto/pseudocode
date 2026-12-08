/*
 * XREFs of HalpTimerConfigureInterrupt
 * Callers:
 *     HalpTimerInitializeClock
 *     HalpTimerInitializeProfiling
 *     HalpTimerPrepareClockInterrupt
 *     HalpTimerTestHypervisorTimer
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalpAcquireHighLevelLock
 *     HalpInterruptApplyOverrides
 *     HalpInterruptGsiToLine
 *     HalpInterruptIsMsiSupported
 *     HalpInterruptLineToGsi
 *     HalpInterruptRemap
 *     HalpInterruptSetIdtEntry
 *     HalpInterruptSetLineState
 *     HalpReleaseHighLevelLock
 *     HalpTimerGetInternalData
 *     HalpTimerSetProblemEx
 *     HalpTimerUnmapInterrupt
 *     KeFindFirstSetRightGroupAffinity
 *     memset_0
 */

__int64 __fastcall HalpTimerConfigureInterrupt(
        __int64 a1,
        unsigned int a2,
        char a3,
        __int64 a4,
        __int64 a5,
        int a6,
        unsigned __int64 *a7,
        __int64 (__fastcall *a8)(struct _KINTERRUPT *a1, void *a2))
{
  __int128 v11; // xmm0
  __int64 v12; // r9
  int v13; // eax
  __int64 InternalData; // rax
  __int64 v15; // r9
  int v16; // ebx
  unsigned int *v17; // rcx
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rcx
  int v23; // eax
  int v24; // eax
  int v25; // edi
  unsigned int v26; // eax
  bool v27; // zf
  __int64 v28; // rax
  __int64 v29; // r8
  int v30; // eax
  unsigned __int8 v31; // bl
  __int64 v33; // [rsp+40h] [rbp-A9h] BYREF
  _DWORD v34[2]; // [rsp+48h] [rbp-A1h] BYREF
  __int64 v35; // [rsp+50h] [rbp-99h] BYREF
  int FirstSetRightGroupAffinity; // [rsp+58h] [rbp-91h]
  int v37; // [rsp+5Ch] [rbp-8Dh]
  __int128 *v38; // [rsp+60h] [rbp-89h]
  __int128 v39; // [rsp+68h] [rbp-81h] BYREF
  _DWORD v40[2]; // [rsp+80h] [rbp-69h] BYREF
  char v41; // [rsp+88h] [rbp-61h]
  int v42; // [rsp+8Ch] [rbp-5Dh] BYREF
  int v43; // [rsp+90h] [rbp-59h] BYREF
  __int128 v44; // [rsp+98h] [rbp-51h]
  int v45; // [rsp+A8h] [rbp-41h]
  int v46; // [rsp+ACh] [rbp-3Dh]
  int v47; // [rsp+B0h] [rbp-39h]
  unsigned int v48; // [rsp+B4h] [rbp-35h]
  _DWORD v49[10]; // [rsp+B8h] [rbp-31h] BYREF

  v35 = 6LL;
  v37 = 0;
  v33 = 0LL;
  v39 = 0LL;
  memset_0(v40, 0, 0x58uLL);
  v11 = *(_OWORD *)a7;
  v40[1] = a2;
  v41 = a3;
  v45 = a6 & 0x3FFFFFFF | 0x40000000;
  v44 = v11;
  FirstSetRightGroupAffinity = KeFindFirstSetRightGroupAffinity(a7);
  v38 = &v39;
  LODWORD(v39) = a6 & 0x3FFFFFFF;
  v13 = *(_DWORD *)(a1 + 224);
  if ( (v13 & 0x800) != 0 )
  {
    InternalData = HalpTimerGetInternalData(a1);
    guard_dispatch_icall_no_overrides(InternalData, a2);
    HalpInterruptSetIdtEntry(a2, a8, a3, v15, a5);
    return 0;
  }
  v16 = -1073741637;
  if ( (v13 & 0x400) == 0 || !HalpInterruptIsMsiSupported(1) || (*(_DWORD *)(a1 + 184) & 0x50) == 0x40 )
  {
    goto LABEL_11;
  }
  HalpInterruptSetIdtEntry(a2, a8, a3, v12, a5);
  if ( (*(_DWORD *)(a1 + 184) & 0x40) != 0 )
  {
    goto LABEL_9;
  }
  v17 = *(unsigned int **)(a1 + 288);
  v40[0] = 3;
  v43 = 1;
  v42 = 0;
  v16 = HalpInterruptRemap(*v17, v17[1], (__int64)(v17 + 2), 0, (__int64)v40, 1u);
  if ( v16 >= 0 )
  {
    v18 = v46;
    *(_DWORD *)(a1 + 184) |= 0x40u;
    *(_DWORD *)(a1 + 236) = v18;
    *(_DWORD *)(a1 + 232) = v47;
    *(_QWORD *)(a1 + 240) = v48;
LABEL_9:
    v19 = HalpTimerGetInternalData(a1);
    LOBYTE(v20) = 1;
    v21 = guard_dispatch_icall_no_overrides(v19, v20, *(_QWORD *)(a1 + 232), *(unsigned int *)(a1 + 240));
    v16 = v21;
    if ( v21 >= 0 )
    {
      *(_DWORD *)(a1 + 184) |= 0x10u;
      return 0;
    }
    HalpTimerSetProblemEx(a1, 24, v21, (__int64)"minkernel\\hals\\lib\\timers\\common\\timersup.c", 0x942u);
    HalpTimerUnmapInterrupt(v22, a2, a6, 1);
  }
LABEL_11:
  v23 = *(_DWORD *)(a1 + 224);
  if ( (v23 & 0x200) != 0 )
  {
    v24 = HalpInterruptGsiToLine(*(_DWORD *)(a1 + 88), &v33);
    v25 = v24;
    if ( v24 < 0 )
    {
      HalpTimerSetProblemEx(a1, 16, v24, (__int64)"minkernel\\hals\\lib\\timers\\common\\timersup.c", 0x181u);
      return (unsigned int)v25;
    }
  }
  else
  {
    if ( (v23 & 0x100) == 0 )
    {
      HalpTimerSetProblemEx(a1, 17, v16, (__int64)"minkernel\\hals\\lib\\timers\\common\\timersup.c", 0x190u);
      return (unsigned int)-1073741811;
    }
    v26 = *(_DWORD *)(a1 + 84);
    if ( v26 >= 8 )
    {
      LODWORD(v33) = 45057;
      v26 -= 8;
    }
    else
    {
      LODWORD(v33) = 45056;
    }
    v27 = *(_DWORD *)(a1 + 92) == 0;
    HIDWORD(v33) = v26;
    if ( v27 )
    {
      *(_DWORD *)(a1 + 92) = 1;
      *(_DWORD *)(a1 + 96) = 1;
    }
  }
  HalpInterruptSetIdtEntry(a2, a8, a3, v12, a5);
  if ( (*(_DWORD *)(a1 + 184) & 0x10) == 0 )
  {
    goto LABEL_26;
  }
  v28 = HalpTimerGetInternalData(a1);
  v30 = guard_dispatch_icall_no_overrides(v28, 0LL, v29, 0LL);
  v25 = v30;
  if ( v30 < 0 )
  {
    HalpTimerSetProblemEx(a1, 24, v30, (__int64)"minkernel\\hals\\lib\\timers\\common\\timersup.c", 0x1ABu);
    return (unsigned int)v25;
  }
  *(_DWORD *)(a1 + 184) &= ~0x10u;
  if ( (*(_DWORD *)(a1 + 184) & 0x10) == 0 )
  {
LABEL_26:
    if ( a2 == 209 )
    {
      HalpTimerCriticalClockSource[0] = v33;
      HalpTimerCriticalClockSourceCount = 1;
    }
  }
  v43 = *(_DWORD *)(a1 + 96);
  v42 = *(_DWORD *)(a1 + 92);
  v40[0] = 0;
  HalpInterruptApplyOverrides((__int64)&v33, &v42, &v43);
  v25 = HalpInterruptLineToGsi((int *)&v33, v49);
  if ( v25 >= 0 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0x40) == 0 )
    {
      v25 = HalpInterruptRemap(
              **(_DWORD **)(a1 + 288),
              *(_DWORD *)(*(_QWORD *)(a1 + 288) + 4LL),
              *(_QWORD *)(a1 + 288) + 8LL,
              0,
              (__int64)v40,
              1u);
      if ( v25 < 0 )
      {
        return (unsigned int)v25;
      }
      *(_DWORD *)(a1 + 184) |= 0x40u;
    }
    v34[0] = -1;
    v34[1] = 1;
    v31 = HalpAcquireHighLevelLock(&HalpInterruptLock);
    v25 = HalpInterruptSetLineState((unsigned __int64 *)&v33, a2, a3, v43, v42, (__int64)&v35, (__int64)v34);
    HalpReleaseHighLevelLock(&HalpInterruptLock, v31);
    if ( v25 >= 0 )
    {
      return 0;
    }
  }
  return (unsigned int)v25;
}
