/*
 * XREFs of RtlpIcEmulateLeaModRm
 * Callers:
 *     RtlpIcEmulateMap0Instruction
 * Callees:
 *     RtlpIcDecodeModRm
 *     RtlpIcDecodeModRmOperand
 *     RtlpIcWriteRegisterValue
 */

__int64 __fastcall RtlpIcEmulateLeaModRm(unsigned __int8 *a1, _QWORD *a2, int *a3)
{
  int v5; // r8d
  _DWORD *v6; // rax
  _BYTE v8[8]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v9; // [rsp+38h] [rbp-10h] BYREF
  char v10; // [rsp+68h] [rbp+20h] BYREF

  v5 = RtlpIcDecodeModRm(a1, (__int64)a2, a3);
  if ( v5 >= 0 )
  {
    if ( a2 )
    {
      v9 = 0LL;
      v8[0] = 0;
      v10 = 0;
      RtlpIcDecodeModRmOperand((__int64)a1, (__int64)a2, &v9, v8, &v10);
      if ( v10 )
      {
        v6 = (_DWORD *)*a2;
        v5 = -1073741795;
        *v6 = -1073741795;
        v6[6] = 0;
        return (unsigned int)v5;
      }
      RtlpIcWriteRegisterValue((__int64)a1, (__int64)a2, (a1[32] >> 3) & 7, (a1[25] & 4) != 0, (a1[26] & 0x40) != 0, v9);
    }
    return 0;
  }
  return (unsigned int)v5;
}
