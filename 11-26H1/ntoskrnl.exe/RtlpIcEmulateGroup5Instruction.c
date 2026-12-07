/*
 * XREFs of RtlpIcEmulateGroup5Instruction
 * Callers:
 *     RtlpIcEmulateMap0Instruction
 * Callees:
 *     RtlpIcAccessMemory
 *     RtlpIcDecodeModRm
 *     RtlpIcDecodeModRmOperand
 *     RtlpIcReadOperandValue
 *     RtlpIcSetFlagsAdd
 *     RtlpIcSetFlagsSub
 *     RtlpIcWriteBackResult
 */

__int64 __fastcall RtlpIcEmulateGroup5Instruction(__int64 a1, __int64 a2, char a3, int *a4, _BYTE *a5)
{
  int v7; // ecx
  volatile void *v8; // rbx
  char v9; // r14
  __int64 v10; // r9
  char v11; // r8
  __int64 v12; // rdx
  bool v13; // zf
  int v14; // esi
  unsigned __int8 v16; // [rsp+28h] [rbp-28h]
  __int64 v17; // [rsp+40h] [rbp-10h] BYREF
  volatile void *v18; // [rsp+48h] [rbp-8h] BYREF
  char v19; // [rsp+78h] [rbp+28h] BYREF

  *a5 = 0;
  if ( !a2 && (a3 & 1) == 0 )
  {
    *(_BYTE *)(a1 + 1) = 8;
  }
  v7 = RtlpIcDecodeModRm((unsigned __int8 *)a1, a2, a4);
  if ( v7 >= 0 )
  {
    if ( a2 )
    {
      v18 = 0LL;
      LOBYTE(a5) = 0;
      v19 = 0;
      v17 = 0LL;
      RtlpIcDecodeModRmOperand(a1, a2, (__int64 *)&v18, &a5, &v19);
      if ( ((*(unsigned __int8 *)(a1 + 32) >> 3) & 7u) < 2 )
      {
        v9 = v19;
        v7 = RtlpIcReadOperandValue(a1, a2, v18, (char)a5, v19, &v17);
        if ( v7 >= 0 )
        {
          v10 = v17;
          v11 = *(_BYTE *)(a1 + 32) & 0x38;
          v12 = (-(__int64)(v11 != 0) & 0xFFFFFFFFFFFFFFFEuLL) + v17 + 1;
          v13 = (*(_DWORD *)(a1 + 28) & 0x800) == 0;
          v17 = v12;
          if ( v13 )
          {
            v14 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL);
            if ( v11 )
            {
              RtlpIcSetFlagsSub(a1, a2, v12, v10, 1LL);
            }
            else
            {
              RtlpIcSetFlagsAdd(a1, a2, v12, v10, 1LL);
            }
            *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) ^= ((unsigned __int8)*(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) ^ (unsigned __int8)v14) & 1;
            v12 = v17;
          }
          return (unsigned int)RtlpIcWriteBackResult(a1, a2, v18, (char)a5, v9, 0, v12);
        }
      }
      else if ( ((*(unsigned __int8 *)(a1 + 32) >> 3) & 7) == 6 )
      {
        if ( *(_BYTE *)(a1 + 1) != 16 )
        {
          *(_BYTE *)(a1 + 1) = 64;
        }
        v7 = RtlpIcReadOperandValue(a1, a2, v18, (char)a5, v19, &v17);
        if ( v7 >= 0 )
        {
          v16 = *(_BYTE *)(a1 + 1) >> 3;
          v8 = (volatile void *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 152LL) - v16);
          v7 = RtlpIcAccessMemory(a2, &v17, v8, *(_BYTE *)(a2 + 16), 0, v16, 1);
          if ( v7 >= 0 )
          {
            *(_QWORD *)(*(_QWORD *)(a2 + 8) + 152LL) = v8;
          }
        }
      }
      else
      {
        return (unsigned int)-1073741637;
      }
    }
    else
    {
      if ( (*(_BYTE *)(a1 + 32) & 0x38) == 0x30 && *(_BYTE *)(a1 + 1) != 16 )
      {
        *(_BYTE *)(a1 + 1) = 64;
      }
      return 0;
    }
  }
  return (unsigned int)v7;
}
