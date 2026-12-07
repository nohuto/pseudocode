/*
 * XREFs of HalpInterruptDestinationToTarget
 * Callers:
 *     HalpInterruptEnableNmi
 *     HalpInterruptGenerateMessage
 *     HalpInterruptRemap
 *     HalpInterruptSetDestinationInternal
 *     HalpInterruptSetLineState
 *     HalpInterruptSetRemappedDestination
 * Callees:
 *     KeGetProcessorIndexFromNumber
 */

__int64 __fastcall HalpInterruptDestinationToTarget(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v3; // ebp
  __int64 *v5; // rax
  unsigned __int8 v6; // di
  __int64 v7; // rsi
  ULONG ProcessorIndexFromNumber; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // r9
  __int64 v14; // rax
  __int64 ProcNumber; // [rsp+50h] [rbp+8h] BYREF

  ProcNumber = a1;
  v3 = 0;
  *a3 = 0;
  switch ( *(_DWORD *)a2 )
  {
    case 1:
      v5 = *(__int64 **)(a2 + 8);
      v6 = 0;
      LODWORD(ProcNumber) = 0;
      v7 = *v5;
      LOWORD(ProcNumber) = *((_WORD *)v5 + 4);
      while ( 1 )
      {
        BYTE2(ProcNumber) = v6;
        if ( !v7 )
        {
          return v3;
        }
        if ( _bittest64(&v7, v6) )
        {
          v7 &= ~(1LL << v6);
          ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber((PPROCESSOR_NUMBER)&ProcNumber);
          v9 = HalpInterruptTargets;
          v10 = 3LL * ProcessorIndexFromNumber;
          v11 = *(_DWORD *)(HalpInterruptTargets + 24LL * ProcessorIndexFromNumber);
          switch ( v11 )
          {
            case 4:
              *a3 = 4;
LABEL_18:
              a3[2] = *(_DWORD *)(v9 + 8 * v10 + 8);
              break;
            case 5:
              if ( *a3 != 5 )
              {
                *a3 = 5;
                goto LABEL_18;
              }
              a3[2] |= *(_DWORD *)(HalpInterruptTargets + 8 * v10 + 8);
              break;
            case 6:
              v12 = HalpInterruptTargets + 8 * v10;
              if ( *a3 == 6 && a3[2] == *(_DWORD *)(v12 + 8) )
              {
                a3[3] |= *(_DWORD *)(HalpInterruptTargets + 8 * v10 + 12);
              }
              else
              {
                *a3 = 6;
                a3[2] = *(_DWORD *)(v12 + 8);
                a3[3] = *(_DWORD *)(v9 + 8 * v10 + 12);
              }
              break;
            default:
              *a3 = 3;
              break;
          }
        }
        ++v6;
      }
    case 3:
      *a3 = 1;
      break;
    case 4:
      *a3 = 2;
      break;
    case 5:
      *a3 = 3;
      break;
    case 6:
      v14 = HalpInterruptLocalIds;
      *a3 = 4;
      a3[2] = *(_DWORD *)(v14 + 4LL * *(unsigned int *)(a2 + 8));
      break;
    default:
      return (unsigned int)-1073741811;
  }
  return v3;
}
