/*
 * XREFs of RtlpIcEmulateBitScan
 * Callers:
 *     RtlpIcEmulateMap1Instruction
 * Callees:
 *     RtlpIcDecodeModRm
 *     RtlpIcDecodeModRmOperand
 *     RtlpIcReadOperandValue
 *     RtlpIcWriteRegisterValue
 */

__int64 __fastcall RtlpIcEmulateBitScan(unsigned __int8 *a1, __int64 a2, int a3, int *a4)
{
  __int64 result; // rax
  unsigned __int8 v8; // r14
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 v11; // r10
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rcx
  char v15; // al
  char v16; // al
  __int64 v17; // r8
  char v18; // [rsp+30h] [rbp-20h] BYREF
  char v19[7]; // [rsp+31h] [rbp-1Fh] BYREF
  unsigned __int64 v20; // [rsp+38h] [rbp-18h] BYREF
  volatile void *v21; // [rsp+40h] [rbp-10h] BYREF

  result = RtlpIcDecodeModRm(a1, a2, a4);
  if ( (int)result >= 0 )
  {
    if ( a2 )
    {
      v8 = a1[4];
      v20 = 0LL;
      v21 = 0LL;
      v19[0] = 0;
      v18 = 0;
      RtlpIcDecodeModRmOperand((__int64)a1, a2, (__int64 *)&v21, v19, &v18);
      result = RtlpIcReadOperandValue((__int64)a1, a2, v21, v19[0], v18, &v20);
      if ( (int)result < 0 )
      {
        return result;
      }
      v9 = a1[1];
      if ( (unsigned __int8)v9 >= 0x40u )
      {
        v10 = v20;
      }
      else
      {
        v10 = v20 & ((1LL << v9) - 1);
      }
      if ( a3 == 184 )
      {
        v11 = 0LL;
        if ( v10 )
        {
          do
          {
            v12 = v10;
            v13 = v10 & 1;
            v10 >>= 1;
            v11 += v13;
          }
          while ( v12 >= 2 );
        }
        *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) &= 0xFFFFF72A;
LABEL_31:
        if ( !v11 )
        {
          *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) |= 0x40u;
        }
LABEL_36:
        RtlpIcWriteRegisterValue((__int64)a1, a2, (a1[32] >> 3) & 7, (a1[25] & 4) != 0, (a1[26] & 0x40) != 0, v11);
        return 0LL;
      }
      if ( a3 == 188 )
      {
        if ( v8 == 0xF3 )
        {
          if ( v10 )
          {
            v11 = 0LL;
            v14 = v10;
            if ( (v10 & 1) == 0 )
            {
              do
              {
                v15 = v14;
                ++v11;
                v14 >>= 1;
              }
              while ( (v15 & 2) == 0 );
            }
          }
          else
          {
            v11 = a1[1];
          }
LABEL_29:
          *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) &= 0xFFFFF72A;
          if ( !v10 )
          {
            *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) |= 1u;
          }
          goto LABEL_31;
        }
        *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) &= ~0x40u;
        if ( v10 )
        {
          v11 = 0LL;
          if ( (v10 & 1) == 0 )
          {
            do
            {
              v16 = v10;
              ++v11;
              v10 >>= 1;
            }
            while ( (v16 & 2) == 0 );
          }
          goto LABEL_36;
        }
      }
      else
      {
        if ( v8 == 0xF3 )
        {
          if ( v10 )
          {
            v11 = 0LL;
            v17 = v9 - 1;
            if ( (_BYTE)v9 )
            {
              do
              {
                if ( ((v10 >> v17) & 1) != 0 )
                {
                  break;
                }
                ++v11;
                --v17;
              }
              while ( v17 >= 0 );
            }
          }
          else
          {
            v11 = a1[1];
          }
          goto LABEL_29;
        }
        *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) &= ~0x40u;
        if ( v10 )
        {
          v11 = a1[1];
          do
          {
            --v11;
          }
          while ( ((v10 >> v11) & 1) == 0 );
          goto LABEL_36;
        }
      }
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) |= 0x40u;
    }
    return 0LL;
  }
  return result;
}
