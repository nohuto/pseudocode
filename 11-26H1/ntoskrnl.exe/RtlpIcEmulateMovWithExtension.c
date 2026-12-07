/*
 * XREFs of RtlpIcEmulateMovWithExtension
 * Callers:
 *     RtlpIcEmulateMap0Instruction
 *     RtlpIcEmulateMap1Instruction
 * Callees:
 *     RtlpIcAccessMemory
 *     RtlpIcDecodeModRm
 *     RtlpIcDecodeModRmOperand
 *     RtlpIcWriteRegisterValue
 */

__int64 __fastcall RtlpIcEmulateMovWithExtension(__int64 a1, __int64 a2, unsigned __int8 a3, char a4, int *a5)
{
  __int64 result; // rax
  __int64 v10; // rcx
  unsigned int v11; // r8d
  unsigned int v12; // eax
  unsigned int v13; // r8d
  unsigned int v14; // eax
  char v15; // r9
  char v16; // [rsp+40h] [rbp-20h] BYREF
  char v17[7]; // [rsp+41h] [rbp-1Fh] BYREF
  __int64 v18; // [rsp+48h] [rbp-18h] BYREF
  volatile void *v19; // [rsp+50h] [rbp-10h] BYREF

  result = RtlpIcDecodeModRm((unsigned __int8 *)a1, a2, a5);
  if ( (int)result >= 0 )
  {
    if ( a2 )
    {
      v18 = 0LL;
      v19 = 0LL;
      v17[0] = 0;
      v16 = 0;
      RtlpIcDecodeModRmOperand(a1, a2, (__int64 *)&v19, v17, &v16);
      result = RtlpIcAccessMemory(a2, &v18, v19, v17[0], v16, a3 >> 3, 0);
      if ( (int)result < 0 )
      {
        return result;
      }
      if ( a4 )
      {
        if ( a3 == 8 )
        {
          v10 = (char)v18;
        }
        else if ( a3 == 16 )
        {
          v10 = (__int16)v18;
        }
        else
        {
          v10 = (int)v18;
        }
      }
      else
      {
        v10 = v18;
      }
      v11 = *(_DWORD *)(a1 + 28);
      a3 = *(_BYTE *)(a1 + 1);
      *(_BYTE *)(a1 + 1) = *(_BYTE *)(a1 + 2);
      if ( (v11 & 0x400) != 0 )
      {
        v12 = v11;
        v13 = (unsigned __int8)v11 >> 4;
        v14 = v12 >> 3;
        v15 = 0;
      }
      else
      {
        v15 = (*(_BYTE *)(a1 + 25) & 4) != 0;
        LOBYTE(v14) = *(_BYTE *)(a1 + 26) >> 6;
        v13 = (*(unsigned __int8 *)(a1 + 32) >> 3) & 7;
      }
      RtlpIcWriteRegisterValue(a1, a2, v13, v15, v14 & 1, v10);
    }
    else
    {
      *(_BYTE *)(a1 + 2) = *(_BYTE *)(a1 + 1);
    }
    result = 0LL;
    *(_BYTE *)(a1 + 1) = a3;
  }
  return result;
}
