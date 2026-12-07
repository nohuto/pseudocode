/*
 * XREFs of HalpInterruptGenerateMessage
 * Callers:
 *     HalpIommuConfigureInterrupt
 *     HalpPopulateMsiMessages
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalGetProcessorIdByNtNumber
 *     HalpInterruptDestinationToTarget
 *     HalpInterruptSetProblemEx
 */

__int64 __fastcall HalpInterruptGenerateMessage(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  char v5; // r15
  int v6; // edx
  int v10; // edx
  int v11; // edx
  unsigned int v12; // r8d
  unsigned int v13; // ecx
  int ProcessorIdByNtNumber; // eax
  __int64 v15; // rbx
  int v16; // eax
  _DWORD *v17; // rcx
  int v18; // r8d
  int v19; // eax
  __int128 v21; // [rsp+30h] [rbp-40h] BYREF
  __int128 v22; // [rsp+40h] [rbp-30h] BYREF
  __int128 v23; // [rsp+50h] [rbp-20h] BYREF
  __int64 v24; // [rsp+60h] [rbp-10h]

  *a3 = 0LL;
  *a4 = 0LL;
  v5 = 0;
  v6 = *(_DWORD *)a1;
  v24 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v10 = v6 - 1;
  if ( v10 )
  {
    v11 = v10 - 2;
    if ( v11 )
    {
      if ( v11 != 3 )
      {
        return (unsigned int)-1073741637;
      }
      v13 = *(_DWORD *)(a1 + 8);
      v5 = 1;
      DWORD2(v22) = 4;
      ProcessorIdByNtNumber = HalGetProcessorIdByNtNumber(v13, (__int64)&v23);
      if ( ProcessorIdByNtNumber < 0 )
      {
        HalpInterruptSetProblemEx(
          0LL,
          21,
          ProcessorIdByNtNumber,
          (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c",
          0x7B3u);
        return (unsigned int)-1073741811;
      }
    }
    else
    {
      DWORD2(v22) = 1;
    }
  }
  else
  {
    v19 = HalpInterruptDestinationToTarget(a1, a1, (_DWORD *)&v22 + 2);
    if ( v19 < 0 )
    {
      HalpInterruptSetProblemEx(0LL, 21, v19, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x7C3u);
      return (unsigned int)-1073741811;
    }
  }
  v15 = HalpInterruptController;
  v16 = 16;
  LODWORD(v21) = 2;
  DWORD2(v21) = 1;
  *(_QWORD *)&v22 = 0x1FFFFFFFFLL;
  if ( !v5 )
  {
    v16 = 18;
  }
  HIDWORD(v21) = v16;
  LODWORD(v24) = *(_DWORD *)(a2 + 4);
  if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x100) != 0 )
  {
    v17 = *(_DWORD **)(a1 + 16);
    if ( (*v17 & 0x3FFFFFFF) != 0x3FFFFFFE )
    {
      DWORD2(v22) = 7;
      LODWORD(v23) = *v17 & 0x3FFFFFFF;
    }
  }
  v18 = -1073741637;
  if ( *(_QWORD *)(HalpInterruptController + 136)
    && (v18 = guard_dispatch_icall_no_overrides(*(_QWORD *)(HalpInterruptController + 16), &v21, a3, a4), v18 >= 0) )
  {
    v12 = -1073740768;
    if ( (((-(__int64)(HalpApicGuestX2Mode != 0) & 0xFF00000100000000uLL) - 0x100000000LL) & *a3) == 0 )
    {
      return (*a4 & 0xFFFFFFFFFFFF0000uLL) != 0 ? 0xC0000420 : 0;
    }
  }
  else
  {
    HalpInterruptSetProblemEx(v15, 8, v18, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x801u);
  }
  return v12;
}
