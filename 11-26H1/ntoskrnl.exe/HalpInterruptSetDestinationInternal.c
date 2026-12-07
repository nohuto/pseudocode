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
  __int64 v6; // rbx
  __int64 *i; // rdi
  int v8; // ecx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rbp
  __int128 v14; // xmm6
  __int128 v15; // xmm7
  __int128 v16; // xmm8
  __int64 v17; // xmm9_8
  __int64 *v18; // r15
  int v19; // r8d
  __int64 v21; // rcx
  signed __int32 v22[8]; // [rsp+0h] [rbp-98h] BYREF
  __int64 v23; // [rsp+A0h] [rbp+8h] BYREF

  v23 = *a1;
  HalpInterruptApplyOverrides((__int64)&v23, 0LL, 0LL);
  v5 = HalpInterruptLookupController(v23);
  while ( 2 )
  {
    v6 = v5;
    if ( v5 )
    {
      if ( (*(_DWORD *)(v5 + 248) & 2) != 0 )
      {
        KeBugCheckEx(0x5Cu, 0x200uLL, HalpInterruptLastProblem, v5, 0x7931847uLL);
      }
      for ( i = *(__int64 **)(v5 + 264); ; i = (__int64 *)*i )
      {
        if ( i == (__int64 *)(v5 + 264) )
        {
          goto LABEL_16;
        }
        v8 = *((_DWORD *)i + 5);
        if ( v8 <= SHIDWORD(v23) && *((_DWORD *)i + 6) > SHIDWORD(v23) )
        {
          break;
        }
      }
      if ( !i )
      {
LABEL_16:
        HalpInterruptLastProblemController = v5;
        HalpInterruptLastProblemFile = (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c";
        HalpInterruptLastProblem = 18;
        HalpInterruptLastProblemLine = 1071;
        HalpInterruptLastProblemStatus = 0;
        *(_QWORD *)(v5 + 316) = 18LL;
        *(_QWORD *)(v5 + 328) = "minkernel\\hals\\lib\\interrupts\\common\\connect.c";
        *(_DWORD *)(v5 + 336) = 1071;
        return (unsigned int)-1073741275;
      }
      v9 = (unsigned int)(HIDWORD(v23) - v8);
      v10 = (unsigned int)v9;
      v11 = 2 * v9;
      if ( *(_BYTE *)(i[6] + 8 * v11) )
      {
        HalpInterruptSetProblemEx(v5, 19, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x43Cu);
        return (unsigned int)-1073741811;
      }
      else
      {
        v12 = 56 * v10;
        v13 = 56 * v10 + i[5];
        v14 = *(_OWORD *)v13;
        v15 = *(_OWORD *)(v13 + 16);
        v16 = *(_OWORD *)(v13 + 32);
        v17 = *(_QWORD *)(v13 + 48);
        HalpInterruptDestinationToTarget(v11, a2, (_DWORD *)(v13 + 24));
        v18 = (__int64 *)(v13 + 16);
        HalpInterruptFindBestRouting((int *)&v23, *(_QWORD *)a3, v13 + 16);
        _InterlockedOr(v22, 0);
        v19 = HalpInterruptSetLineStateInternal(v6, (__int64)&v23, v13);
        if ( v19 < 0 )
        {
          HalpInterruptSetProblemEx(v6, 7, v19, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x463u);
          v21 = i[5];
          *(_OWORD *)(v12 + v21) = v14;
          *(_OWORD *)(v12 + v21 + 16) = v15;
          *(_OWORD *)(v12 + v21 + 32) = v16;
          *(_QWORD *)(v12 + v21 + 48) = v17;
        }
        else if ( *(_DWORD *)(v13 + 20) != *(_DWORD *)(a3 + 4) || *(_DWORD *)v18 != *(_DWORD *)a3 )
        {
          v23 = *v18;
          v5 = HalpInterruptLookupController(v23);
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
    return (unsigned int)v19;
  }
}
