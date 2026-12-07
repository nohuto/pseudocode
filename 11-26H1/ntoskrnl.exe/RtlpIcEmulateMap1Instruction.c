/*
 * XREFs of RtlpIcEmulateMap1Instruction
 * Callers:
 *     RtlpIcEmulateInstruction
 * Callees:
 *     RtlpIcEmulateBitScan
 *     RtlpIcEmulateBitTest
 *     RtlpIcEmulateCmovcc
 *     RtlpIcEmulateImul
 *     RtlpIcEmulateMovWithExtension
 *     RtlpIcEmulateSetcc
 *     RtlpIcEmulateShiftDouble
 *     RtlpIcEmulateSseLogical
 *     RtlpIcEvaluateConditionCode
 *     RtlpIcFetchImmediateOperand
 *     RtlpIcUpdateKernelCetContext
 */

__int64 __fastcall RtlpIcEmulateMap1Instruction(__int64 a1, __int64 a2, unsigned __int8 a3, int *a4, _BYTE *a5)
{
  bool v8; // zf
  int v9; // ecx
  int v10; // ecx
  __int64 result; // rax
  int v12; // r8d
  bool v13; // zf
  int v14; // r8d
  int v15; // r8d
  int v16; // r8d
  int v17; // ecx
  __int64 v18; // rbp
  bool v19; // zf
  int v20; // ecx
  int v21; // ecx

  *a5 = 0;
  if ( a3 > 0x80u )
  {
    if ( a3 <= 0x99u )
    {
      if ( a3 == 0x99 )
      {
        return RtlpIcEmulateSetcc(a1, a2, a3, a4);
      }
      if ( a3 <= 0x8Du )
      {
        if ( a3 != 0x8D )
        {
          if ( a3 > 0x87u )
          {
            v14 = a3 - 136;
            v13 = v14 == 0;
          }
          else
          {
            if ( a3 == 0x87 )
            {
              goto LABEL_42;
            }
            v12 = a3 - 129;
            if ( !v12 )
            {
              goto LABEL_42;
            }
            v14 = v12 - 1;
            v13 = v14 == 0;
          }
          if ( !v13 )
          {
            v15 = v14 - 1;
            if ( v15 )
            {
              v16 = v15 - 1;
              if ( v16 )
              {
                if ( (unsigned int)(v16 - 1) >= 2 )
                {
                  return 3221225659LL;
                }
              }
            }
          }
        }
LABEL_42:
        if ( !a2 )
        {
          *(_BYTE *)(a1 + 23) = 32;
        }
        result = RtlpIcFetchImmediateOperand(a1, a2, a4);
        if ( (int)result >= 0 )
        {
          if ( a2 )
          {
            v18 = *(_QWORD *)(a2 + 8);
            if ( RtlpIcEvaluateConditionCode(a3 & 0xF, *(_DWORD *)(v18 + 68)) )
            {
              *(_QWORD *)(v18 + 248) += *(_DWORD *)(a1 + 40) + *(unsigned __int8 *)(a1 + 24);
              RtlpIcUpdateKernelCetContext(a2, 0);
              *a5 = 1;
            }
          }
          return 0LL;
        }
        return result;
      }
      if ( a3 <= 0x93u )
      {
        if ( a3 != 0x93 )
        {
          if ( a3 == 142 )
          {
            goto LABEL_42;
          }
          v17 = a3 - 143;
          if ( a3 == 143 )
          {
            goto LABEL_42;
          }
          goto LABEL_52;
        }
        return RtlpIcEmulateSetcc(a1, a2, a3, a4);
      }
      v19 = a3 == 148;
      v20 = a3 - 148;
LABEL_50:
      if ( !v19 )
      {
        v17 = v20 - 1;
        if ( v17 )
        {
LABEL_52:
          v21 = v17 - 1;
          if ( v21 && (unsigned int)(v21 - 1) > 1 )
          {
            return 3221225659LL;
          }
        }
      }
      return RtlpIcEmulateSetcc(a1, a2, a3, a4);
    }
    if ( a3 <= 0xADu )
    {
      if ( a3 == 0xAD )
      {
        return RtlpIcEmulateShiftDouble(a1, a2, a3, a4);
      }
      if ( a3 <= 0x9Fu )
      {
        if ( a3 == 0x9F )
        {
          return RtlpIcEmulateSetcc(a1, a2, a3, a4);
        }
        v19 = a3 == 154;
        v20 = a3 - 154;
        goto LABEL_50;
      }
      if ( a3 != 163 )
      {
        if ( a3 == 164 || a3 == 165 )
        {
          return RtlpIcEmulateShiftDouble(a1, a2, a3, a4);
        }
        if ( a3 != 171 )
        {
          if ( a3 == 172 )
          {
            return RtlpIcEmulateShiftDouble(a1, a2, a3, a4);
          }
          return 3221225659LL;
        }
      }
      return RtlpIcEmulateBitTest(a1, a2, a3, a4);
    }
    if ( a3 > 0xBAu )
    {
      if ( a3 == 187 )
      {
        return RtlpIcEmulateBitTest(a1, a2, a3, a4);
      }
      if ( a3 != 188 && a3 != 189 )
      {
        if ( (unsigned int)a3 - 190 <= 1 )
        {
          return RtlpIcEmulateMovWithExtension(a1, a2, 8 * (a3 & 1u) + 8, 1, a4);
        }
        return 3221225659LL;
      }
    }
    else
    {
      switch ( a3 )
      {
        case 0xBA:
          return RtlpIcEmulateBitTest(a1, a2, a3, a4);
        case 0xAFu:
          return RtlpIcEmulateImul(a1, a2, 175, a4);
        case 0xB3u:
          return RtlpIcEmulateBitTest(a1, a2, a3, a4);
        case 0xB6u:
        case 0xB7u:
          return RtlpIcEmulateMovWithExtension(a1, a2, 8 * (a3 & 1u) + 8, 0, a4);
      }
      if ( a3 != 184 || a3 == 0xB8 && *(_BYTE *)(a1 + 4) != 0xF3 )
      {
        return 3221225659LL;
      }
    }
    return RtlpIcEmulateBitScan((unsigned __int8 *)a1, a2, a3, a4);
  }
  if ( a3 == 0x80 )
  {
    goto LABEL_42;
  }
  if ( a3 <= 0x4Au )
  {
    if ( a3 != 74 )
    {
      if ( a3 > 0x45u )
      {
        v8 = a3 == 70;
        v9 = a3 - 70;
        goto LABEL_9;
      }
      if ( a3 != 69 && a3 != 64 )
      {
        v9 = a3 - 65;
        v8 = a3 == 65;
LABEL_9:
        if ( !v8 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            if ( (unsigned int)(v10 - 1) >= 2 )
            {
              return 3221225659LL;
            }
          }
        }
      }
    }
    return RtlpIcEmulateCmovcc(a1, a2, a3, a4);
  }
  if ( a3 == 75 || a3 == 76 || a3 == 77 || a3 == 78 || a3 == 79 )
  {
    return RtlpIcEmulateCmovcc(a1, a2, a3, a4);
  }
  if ( a3 != 84 && a3 != 85 && (unsigned int)a3 - 86 > 1 )
  {
    return 3221225659LL;
  }
  return RtlpIcEmulateSseLogical((unsigned __int8 *)a1, a2, a3, a4);
}
