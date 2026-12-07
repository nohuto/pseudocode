/*
 * XREFs of CmpRealignLogBuffers
 * Callers:
 *     CmpRmReDoPhase
 * Callees:
 *     <none>
 */

__int64 __fastcall CmpRealignLogBuffers(__int64 a1)
{
  int v2; // ecx
  __int64 result; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // rcx

  v2 = *(_DWORD *)(a1 + 12);
  switch ( v2 )
  {
    case 1:
    case 2:
      v7 = *(unsigned __int16 *)(a1 + 32);
      *(_QWORD *)(a1 + 40) = a1 + 64;
      *(_WORD *)(a1 + 34) = v7;
      *(_QWORD *)(a1 + 56) = v7 + a1 + 64;
      result = (unsigned int)(*(_DWORD *)(a1 + 4) - v7 - 64);
      *(_DWORD *)(a1 + 52) = result;
      break;
    case 3:
    case 4:
    case 5:
      *(_QWORD *)(a1 + 40) = a1 + 80;
      v5 = *(unsigned __int16 *)(a1 + 32);
      *(_WORD *)(a1 + 34) = v5;
      v6 = v5 + a1;
      *(_QWORD *)(a1 + 56) = v5 + a1 + 80;
      result = *(unsigned __int16 *)(a1 + 48);
      *(_WORD *)(a1 + 50) = result;
      if ( v2 != 5 )
      {
        *(_QWORD *)(a1 + 72) = v6 + result + 80;
      }
      break;
    case 6:
    case 7:
      *(_QWORD *)(a1 + 40) = a1 + 56;
      result = *(unsigned __int16 *)(a1 + 32);
      *(_WORD *)(a1 + 34) = result;
      break;
    default:
      result = (unsigned int)(v2 - 8);
      if ( v2 == 8 || v2 == 10 )
      {
        *(_QWORD *)(a1 + 40) = a1 + 64;
        v4 = *(unsigned __int16 *)(a1 + 32);
        *(_WORD *)(a1 + 34) = v4;
        result = a1 + v4 + 64;
        *(_QWORD *)(a1 + 56) = result;
      }
      break;
  }
  return result;
}
