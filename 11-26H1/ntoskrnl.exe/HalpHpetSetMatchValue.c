/*
 * XREFs of HalpHpetSetMatchValue
 * Callers:
 *     HalpHpetAcknowledgeInterrupt
 *     HalpHpetArmTimer
 * Callees:
 *     HalSetTimerProblem
 */

__int64 __fastcall HalpHpetSetMatchValue(int *a1, int a2, char a3)
{
  __int64 v3; // r12
  unsigned int v4; // r13d
  __int64 v6; // rbp
  unsigned int v7; // ebx
  unsigned int v8; // esi
  unsigned int *v9; // r14
  int v10; // r15d
  __int64 result; // rax
  unsigned int v12; // ecx
  unsigned int v13; // ebx
  signed __int32 v14[22]; // [rsp+0h] [rbp-58h] BYREF
  unsigned int v15; // [rsp+60h] [rbp+8h]
  char v16; // [rsp+70h] [rbp+18h]

  v16 = a3;
  v3 = HalpHpetBaseAddress;
  v4 = a1[4];
  v6 = 32LL * *a1;
  v7 = 0;
  v15 = 0;
  v8 = 10;
  v9 = (unsigned int *)(HalpHpetBaseAddress + 32 * (*a1 + 8LL));
  do
  {
    v10 = a2 + v4;
    if ( !a3 )
    {
      v12 = *v9 & 0xFFFFFEB1 | 0x14C;
      if ( a1[2] != 2 )
      {
        v12 = *v9 & 0xFFFFFEB1 | 0x104;
      }
      v13 = v12 & 0xFFFF81FF | ((a1[1] & 0x1F) << 9);
      *v9 = v13;
      _InterlockedOr(v14, 0);
      v7 = v13 & 0xFFFFFFBF;
    }
    *(_DWORD *)(v3 + v6 + 264) = v10;
    _InterlockedOr(v14, 0);
    if ( !a3 )
    {
      if ( a1[2] == 2 )
      {
        if ( !*((_BYTE *)a1 + 12) )
        {
          HalSetTimerProblem((__int64)a1, 2, 0);
          a3 = v16;
        }
        v7 |= 8u;
        *v9 = v7;
        _InterlockedOr(v14, 0);
        *(_DWORD *)(v3 + v6 + 264) = a1[4];
        _InterlockedOr(v14, 0);
        *v9 = v7;
        _InterlockedOr(v14, 0);
        *(_DWORD *)(v3 + v6 + 264) = a1[4];
        _InterlockedOr(v14, 0);
        *(_DWORD *)(v3 + v6 + 264) = a1[4];
      }
      else
      {
        *v9 = v7;
      }
      _InterlockedOr(v14, 0);
      a1[8] = v7;
    }
    a2 = *(_DWORD *)(HalpHpetBaseAddress + 240);
    if ( v10 - a2 <= v4
      && v10 - a2 >= (unsigned int)HalpHpetComparatorLatchDelay
      && *(_DWORD *)(v3 + v6 + 264) != 2 * v10 )
    {
      break;
    }
    v4 = 1 << v8++;
  }
  while ( v8 < 0x1F );
  if ( v8 != 10 )
  {
    if ( v8 == 31 )
    {
      HalSetTimerProblem((__int64)a1, 6, 0);
      v15 = -1073741823;
    }
    ++HalpHpetDebugTimerArm[v8 - 10];
  }
  result = v15;
  a1[5] = v10;
  return result;
}
