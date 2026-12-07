/*
 * XREFs of RtlpIcEmulateRegisterPushPop
 * Callers:
 *     RtlpIcEmulateMap0Instruction
 * Callees:
 *     RtlpIcAccessMemory
 *     RtlpIcGetRegisterAddressByIndex
 */

__int64 __fastcall RtlpIcEmulateRegisterPushPop(_BYTE *a1, __int64 a2, char a3)
{
  int v6; // r8d
  _BYTE *RegisterAddressByIndex; // rdx
  char v8; // r9
  unsigned __int8 v9; // di
  volatile void *v10; // rsi

  if ( a2 )
  {
    RegisterAddressByIndex = (_BYTE *)RtlpIcGetRegisterAddressByIndex(
                                        (__int64)a1,
                                        a2,
                                        a3 & 7,
                                        a1[25] & 1,
                                        (a1[26] & 0x10) != 0,
                                        1);
    v8 = *(_BYTE *)(a2 + 16);
    v9 = a1[1] >> 3;
    if ( (a3 & 8) != 0 )
    {
      v6 = RtlpIcAccessMemory(
             a2,
             RegisterAddressByIndex,
             *(volatile void **)(*(_QWORD *)(a2 + 8) + 152LL),
             v8,
             0,
             v9,
             0);
      if ( v6 >= 0 )
      {
        *(_QWORD *)(*(_QWORD *)(a2 + 8) + 152LL) += v9;
      }
    }
    else
    {
      v10 = (volatile void *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 152LL) - v9);
      v6 = RtlpIcAccessMemory(a2, RegisterAddressByIndex, v10, v8, 0, v9, 1);
      if ( v6 >= 0 )
      {
        *(_QWORD *)(*(_QWORD *)(a2 + 8) + 152LL) = v10;
      }
    }
  }
  else
  {
    if ( a1[1] != 16 )
    {
      a1[1] = 64;
    }
    return 0;
  }
  return (unsigned int)v6;
}
