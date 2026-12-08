/*
 * XREFs of HalpInterruptSetDestinationInternal
 * Callers:
 *     HalpInterruptSetDestination
 * Callees:
 *     HalpInterruptApplyOverrides
 *     HalpInterruptDestinationToTarget
 *     HalpInterruptFindBestRouting
 *     HalpInterruptLookupController
 *     HalpInterruptSetLineStateInternal
 *     HalpInterruptSetProblemEx
 */

__int64 __fastcall HalpInterruptSetDestinationInternal(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 *i; // rdi
  int v9; // ecx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rbp
  __int128 v15; // xmm6
  __int128 v16; // xmm7
  __int128 v17; // xmm8
  __int64 v18; // xmm9_8
  __int64 *v19; // r15
  int v20; // r8d
  __int64 v22; // rcx
  signed __int32 v23[8]; // [rsp+0h] [rbp-98h] BYREF
  __int64 v24; // [rsp+A0h] [rbp+8h] BYREF

  v24 = *a1;
  HalpInterruptApplyOverrides((__int64)&v24, 0LL, 0LL);
  LODWORD(v5) = v24;
  while ( 2 )
  {
    v6 = HalpInterruptLookupController(v5);
    v7 = v6;
    if ( v6 )
    {
      if ( (*(_DWORD *)(v6 + 248) & 2) != 0 )
      {
        KeBugCheckEx(0x5Cu, 0x200uLL, HalpInterruptLastProblem, v6, 0x7931847uLL);
      }
      for ( i = *(__int64 **)(v6 + 264); ; i = (__int64 *)*i )
      {
        if ( i == (__int64 *)(v6 + 264) )
        {
          goto LABEL_16;
        }
        v9 = *((_DWORD *)i + 5);
        if ( v9 <= SHIDWORD(v24) && *((_DWORD *)i + 6) > SHIDWORD(v24) )
        {
          break;
        }
      }
      if ( !i )
      {
LABEL_16:
        HalpInterruptLastProblemController = v6;
        HalpInterruptLastProblemFile = (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c";
        HalpInterruptLastProblem = 18;
        HalpInterruptLastProblemLine = 1071;
        HalpInterruptLastProblemStatus = 0;
        *(_QWORD *)(v6 + 316) = 18LL;
        *(_QWORD *)(v6 + 328) = "minkernel\\hals\\lib\\interrupts\\common\\connect.c";
        *(_DWORD *)(v6 + 336) = 1071;
        return (unsigned int)-1073741275;
      }
      v10 = (unsigned int)(HIDWORD(v24) - v9);
      v11 = (unsigned int)v10;
      v12 = 2 * v10;
      if ( *(_BYTE *)(i[6] + 8 * v12) )
      {
        HalpInterruptSetProblemEx(v6, 19, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x43Cu);
        return (unsigned int)-1073741811;
      }
      else
      {
        v13 = 56 * v11;
        v14 = 56 * v11 + i[5];
        v15 = *(_OWORD *)v14;
        v16 = *(_OWORD *)(v14 + 16);
        v17 = *(_OWORD *)(v14 + 32);
        v18 = *(_QWORD *)(v14 + 48);
        HalpInterruptDestinationToTarget(v12, a2, (_DWORD *)(v14 + 24));
        v19 = (__int64 *)(v14 + 16);
        HalpInterruptFindBestRouting((int *)&v24, *(_QWORD *)a3, v14 + 16);
        _InterlockedOr(v23, 0);
        v20 = HalpInterruptSetLineStateInternal(v7, (__int64)&v24, v14);
        if ( v20 < 0 )
        {
          HalpInterruptSetProblemEx(v7, 7, v20, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x463u);
          v22 = i[5];
          *(_OWORD *)(v13 + v22) = v15;
          *(_OWORD *)(v13 + v22 + 16) = v16;
          *(_OWORD *)(v13 + v22 + 32) = v17;
          *(_QWORD *)(v13 + v22 + 48) = v18;
        }
        else if ( *(_DWORD *)(v14 + 20) != *(_DWORD *)(a3 + 4) || *(_DWORD *)v19 != *(_DWORD *)a3 )
        {
          v5 = *v19;
          v24 = *v19;
          continue;
        }
      }
    }
    else
    {
      HalpInterruptLastProblemController = 0LL;
      HalpInterruptLastProblemFile = (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c";
      HalpInterruptLastProblem = 17;
      HalpInterruptLastProblemStatus = 0;
      HalpInterruptLastProblemLine = 1047;
      return (unsigned int)-1073741275;
    }
    return (unsigned int)v20;
  }
}
