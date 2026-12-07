/*
 * XREFs of RtlpIcEmulateBitTest
 * Callers:
 *     RtlpIcEmulateMap1Instruction
 * Callees:
 *     RtlpIcAccessMemory
 *     RtlpIcDecodeModRm
 *     RtlpIcDecodeModRmOperand
 *     RtlpIcFetchImmediateOperand
 *     RtlpIcGetRegisterAddressByIndex
 *     RtlpIcReadOperandValue
 *     RtlpIcSignExtendOperandValue
 */

__int64 __fastcall RtlpIcEmulateBitTest(__int64 a1, __int64 a2, int a3, int *a4)
{
  int ImmediateOperand; // r9d
  unsigned int v9; // ebx
  __int64 v10; // r12
  int v11; // ebx
  __int64 *RegisterAddressByIndex; // rax
  char v13; // r15
  __int64 v14; // rdx
  __int64 v15; // rcx
  volatile void *v16; // r14
  unsigned __int64 v17; // rdx
  __int64 v18; // rax
  char v20; // [rsp+40h] [rbp-20h] BYREF
  char v21[7]; // [rsp+41h] [rbp-1Fh] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h] BYREF
  __int64 v23[2]; // [rsp+50h] [rbp-10h] BYREF

  v23[0] = 0LL;
  v20 = 0;
  v21[0] = 0;
  v22 = 0LL;
  ImmediateOperand = RtlpIcDecodeModRm((unsigned __int8 *)a1, a2, a4);
  if ( ImmediateOperand < 0 )
  {
    return (unsigned int)ImmediateOperand;
  }
  if ( a3 == 186 )
  {
    v9 = *(unsigned __int8 *)(a1 + 32);
    if ( (v9 & 0x20) == 0 )
    {
      return (unsigned int)-1073741637;
    }
    if ( !a2 )
    {
      *(_BYTE *)(a1 + 23) = 8;
    }
    ImmediateOperand = RtlpIcFetchImmediateOperand(a1, a2, a4);
    if ( ImmediateOperand < 0 )
    {
      return (unsigned int)ImmediateOperand;
    }
    if ( !a2 )
    {
      return 0;
    }
    v10 = *(_QWORD *)(a1 + 40);
    v11 = (v9 >> 3) & 7;
  }
  else
  {
    if ( !a2 )
    {
      return 0;
    }
    switch ( a3 )
    {
      case 163:
        v11 = 4;
        break;
      case 171:
        v11 = 5;
        break;
      case 179:
        v11 = 6;
        break;
      default:
        v11 = 7;
        break;
    }
    RegisterAddressByIndex = (__int64 *)RtlpIcGetRegisterAddressByIndex(
                                          a1,
                                          a2,
                                          (*(unsigned __int8 *)(a1 + 32) >> 3) & 7,
                                          (*(_BYTE *)(a1 + 25) & 4) != 0,
                                          (*(_BYTE *)(a1 + 26) & 0x40) != 0,
                                          1);
    v10 = RtlpIcSignExtendOperandValue(a1, *RegisterAddressByIndex);
  }
  RtlpIcDecodeModRmOperand(a1, a2, v23, &v20, v21);
  v13 = v21[0];
  if ( v21[0] || a3 == 186 )
  {
    v16 = (volatile void *)v23[0];
  }
  else
  {
    v14 = v10 % *(unsigned __int8 *)(a1 + 1);
    v15 = v10 / *(unsigned __int8 *)(a1 + 1) - 1;
    if ( v14 >= 0 )
    {
      v15 = v10 / *(unsigned __int8 *)(a1 + 1);
    }
    v10 = *(unsigned __int8 *)(a1 + 1) + v14;
    v16 = (volatile void *)(((unsigned __int64)*(unsigned __int8 *)(a1 + 1) >> 3) * v15 + v23[0]);
    if ( v14 >= 0 )
    {
      v10 = v14;
    }
  }
  ImmediateOperand = RtlpIcReadOperandValue(a1, a2, v16, v20, v21[0], &v22);
  if ( ImmediateOperand >= 0 )
  {
    v17 = v10 & (*(unsigned __int8 *)(a1 + 1) - 1LL);
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) &= ~1u;
    v18 = v22;
    if ( _bittest64(&v18, v17) )
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) |= 1u;
      v18 = v22;
    }
    switch ( v11 )
    {
      case 5:
        v18 |= 1LL << v17;
        break;
      case 6:
        v18 &= ~(1LL << v17);
        break;
      case 7:
        v18 ^= 1LL << v17;
        break;
      case 4:
        return (unsigned int)ImmediateOperand;
      default:
LABEL_40:
        v23[0] = v18;
        return (unsigned int)RtlpIcAccessMemory(a2, v23, v16, v20, v13, *(_BYTE *)(a1 + 1) >> 3, 1);
    }
    v22 = v18;
    goto LABEL_40;
  }
  return (unsigned int)ImmediateOperand;
}
