/*
 * XREFs of RtlpIcEmulateMap0Instruction
 * Callers:
 *     RtlpIcEmulateEvexMap4Instruction
 *     RtlpIcEmulateInstruction
 * Callees:
 *     RtlpIcAccessMemory
 *     RtlpIcEmulateAccumulatorImmediate
 *     RtlpIcEmulateGroup0Instruction
 *     RtlpIcEmulateGroup11Instruction
 *     RtlpIcEmulateGroup1Instruction
 *     RtlpIcEmulateGroup2Instruction
 *     RtlpIcEmulateGroup3Instruction
 *     RtlpIcEmulateGroup5Instruction
 *     RtlpIcEmulateImul
 *     RtlpIcEmulateLeaModRm
 *     RtlpIcEmulateMov
 *     RtlpIcEmulateMovModRm
 *     RtlpIcEmulateMovRegImm
 *     RtlpIcEmulateMovWithExtension
 *     RtlpIcEmulatePopModRm
 *     RtlpIcEmulateRegisterPushPop
 *     RtlpIcEmulateTestModRm
 *     RtlpIcEmulateXchgModRm
 *     RtlpIcEvaluateConditionCode
 *     RtlpIcFetchImmediateOperand
 *     RtlpIcFetchInstructionBytes
 *     RtlpIcSetImmediateOperandSize
 *     RtlpIcUpdateKernelCetContext
 */

__int64 __fastcall RtlpIcEmulateMap0Instruction(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned __int8 a3,
        int *a4,
        _BYTE *a5)
{
  int *v5; // r11
  unsigned int v9; // eax
  bool v10; // zf
  int InstructionBytes; // r10d
  char v12; // r9
  volatile void *v13; // rdi
  int v14; // eax
  int v15; // r8d
  int v16; // r8d
  int v17; // r8d
  int v18; // r8d
  int v19; // r8d
  int v20; // r8d
  int v21; // r8d
  __int64 v22; // rbp
  char v23; // r9
  char v24; // r8
  char v25; // dl
  __int64 v26; // rdx
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  char v29; // r9
  __int64 v30; // rdx
  unsigned __int8 v31; // r8
  __int64 v32; // rcx
  char v33; // bp
  int v34; // edx
  int v35; // eax
  bool v36; // zf
  bool v37; // zf
  unsigned __int8 v39; // [rsp+28h] [rbp-50h]
  _QWORD v40[7]; // [rsp+40h] [rbp-38h] BYREF

  v5 = a4;
  v40[0] = 0LL;
  *a5 = 0;
  if ( (a3 & 0xF0) == 0x50 )
  {
    return (unsigned int)RtlpIcEmulateRegisterPushPop(a1, a2, a3);
  }
  if ( (a3 & 0xF0) == 0xB0 )
  {
    return (unsigned int)RtlpIcEmulateMovRegImm((__int64)a1, a2, a3, a4);
  }
  if ( (a3 & 0xC4) == 0 )
  {
    return (unsigned int)RtlpIcEmulateGroup0Instruction(a1, a2, a3, a4);
  }
  if ( (a3 & 0xC6) == 4 || (a3 & 0xFE) == 0xA8 )
  {
    return (unsigned int)RtlpIcEmulateAccumulatorImmediate((__int64)a1, a2, a3, a4);
  }
  if ( a3 > 0x90u )
  {
    if ( a3 <= 0xCFu )
    {
      if ( a3 == 0xCF )
      {
        return (unsigned int)-1073741637;
      }
      if ( a3 > 0xC0u )
      {
        if ( a3 != 193 )
        {
          if ( a3 == 194 )
          {
            InstructionBytes = RtlpIcFetchInstructionBytes((__int64)a1, a1 + 40, 2, a4);
            if ( InstructionBytes < 0 )
            {
              return (unsigned int)InstructionBytes;
            }
          }
          else if ( a3 != 195 )
          {
            if ( (unsigned int)a3 - 198 < 2 )
            {
              if ( !a2 )
              {
                if ( (a3 & 1) == 0 )
                {
                  a1[1] = 8;
                }
                RtlpIcSetImmediateOperandSize((__int64)a1, 16, 32, 32);
              }
              return (unsigned int)RtlpIcEmulateGroup11Instruction((__int64)a1, a2, v5);
            }
            return (unsigned int)-1073741637;
          }
          if ( !a2 )
          {
            v9 = 0;
            if ( a1[1] == 16 )
            {
              return (unsigned int)-1073741637;
            }
            return v9;
          }
          InstructionBytes = RtlpIcAccessMemory(
                               a2,
                               v40,
                               *(volatile void **)(*(_QWORD *)(a2 + 8) + 152LL),
                               *(_BYTE *)(a2 + 16),
                               0,
                               8u,
                               0);
          if ( InstructionBytes >= 0 )
          {
            *(_QWORD *)(*(_QWORD *)(a2 + 8) + 248LL) = v40[0];
            *(_QWORD *)(*(_QWORD *)(a2 + 8) + 152LL) += *((_QWORD *)a1 + 5) + 8LL;
            RtlpIcUpdateKernelCetContext(a2, 1);
            *a5 = 1;
          }
          return (unsigned int)InstructionBytes;
        }
      }
      else if ( a3 != 0xC0 )
      {
        if ( a3 != 156 )
        {
          if ( a3 == 157 )
          {
            if ( a1[1] != 16 )
            {
              if ( !a2 )
              {
                return 0;
              }
              a1[1] = 64;
              InstructionBytes = RtlpIcAccessMemory(
                                   a2,
                                   v40,
                                   *(volatile void **)(*(_QWORD *)(a2 + 8) + 152LL),
                                   *(_BYTE *)(a2 + 16),
                                   0,
                                   8u,
                                   0);
              if ( InstructionBytes >= 0 )
              {
                *(_QWORD *)(*(_QWORD *)(a2 + 8) + 152LL) += 8LL;
                *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) = v40[0] & 0xFCFFFD | 2;
              }
              return (unsigned int)InstructionBytes;
            }
          }
          else
          {
            if ( a3 == 158 || a3 == 159 )
            {
              if ( a2 )
              {
                v26 = *(_QWORD *)(a2 + 8);
                v27 = *(_QWORD *)(v26 + 120);
                if ( a3 == 0x9E )
                {
                  *(_DWORD *)(v26 + 68) &= 0xFFFFFF2A;
                  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) |= (v27 >> 8) & 0xD5;
                  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) |= 2u;
                }
                else
                {
                  *(_QWORD *)(v26 + 120) = v27 & 0xFFFFFFFFFFFF00FFuLL | ((unsigned __int64)*(unsigned __int8 *)(v26 + 68) << 8);
                }
              }
              return 0;
            }
            if ( a3 == 160 || a3 == 161 || (unsigned int)a3 - 162 <= 1 )
            {
              return (unsigned int)RtlpIcEmulateMov(a1, a2, a3, a4);
            }
          }
          return (unsigned int)-1073741637;
        }
        if ( a1[1] == 16 )
        {
          return (unsigned int)-1073741637;
        }
        if ( !a2 )
        {
          return 0;
        }
        a1[1] = 64;
        v28 = *(_QWORD *)(a2 + 8);
        v29 = *(_BYTE *)(a2 + 16);
        v40[0] = *(_DWORD *)(v28 + 68) & 0xFCFFFF;
        v13 = (volatile void *)(*(_QWORD *)(v28 + 152) - 8LL);
        v14 = RtlpIcAccessMemory(a2, v40, v13, v29, 0, 8u, 1);
        goto LABEL_34;
      }
      return (unsigned int)RtlpIcEmulateGroup2Instruction((__int64)a1, a2, a3, a4);
    }
    if ( a3 > 0xFDu )
    {
      return (unsigned int)RtlpIcEmulateGroup5Instruction((__int64)a1, a2, a3, a4, a5);
    }
    if ( a3 > 0xE1u )
    {
      if ( a3 != 226 && a3 != 227 )
      {
        if ( a3 != 232 )
        {
          if ( a3 == 233 || a3 == 235 )
          {
            if ( !a2 )
            {
              v33 = 8;
              if ( a3 != 0xEB )
              {
                v33 = 32;
              }
              a1[23] = v33;
            }
            InstructionBytes = RtlpIcFetchImmediateOperand((__int64)a1, a2, a4);
            if ( InstructionBytes >= 0 )
            {
              if ( !a2 )
              {
                return 0;
              }
              if ( a3 == 0xEB )
              {
                v34 = (char)a1[40];
              }
              else
              {
                v34 = *((_DWORD *)a1 + 10);
              }
              *(_QWORD *)(*(_QWORD *)(a2 + 8) + 248LL) += v34 + a1[24];
              goto LABEL_52;
            }
            return (unsigned int)InstructionBytes;
          }
          if ( (unsigned int)a3 - 246 <= 1 )
          {
            return (unsigned int)RtlpIcEmulateGroup3Instruction((__int64)a1, (_QWORD *)a2, a3, a4);
          }
        }
        return (unsigned int)-1073741637;
      }
    }
    else if ( a3 != 0xE1 )
    {
      if ( a3 == 208 || a3 == 209 || a3 == 210 || a3 == 211 )
      {
        return (unsigned int)RtlpIcEmulateGroup2Instruction((__int64)a1, a2, a3, a4);
      }
      if ( a3 != 224 )
      {
        return (unsigned int)-1073741637;
      }
    }
    if ( !a2 )
    {
      a1[23] = 8;
    }
    InstructionBytes = RtlpIcFetchImmediateOperand((__int64)a1, a2, a4);
    if ( InstructionBytes < 0 )
    {
      return (unsigned int)InstructionBytes;
    }
    if ( !a2 )
    {
      return 0;
    }
    v30 = *(_QWORD *)(a2 + 8);
    v31 = *a1;
    v32 = *(_QWORD *)(v30 + 128) - 1LL;
    if ( a3 == 0xE3 )
    {
      v32 = *(_QWORD *)(v30 + 128);
    }
    if ( v31 == 32 )
    {
      v32 = (unsigned int)v32;
    }
    else if ( v31 == 16 )
    {
      v32 = (unsigned __int16)v32;
    }
    if ( a3 == 0xE3 )
    {
      v36 = v32 == 0;
    }
    else
    {
      *(_QWORD *)(v30 + 128) = v32;
      v30 = *(_QWORD *)(a2 + 8);
      v35 = *(_DWORD *)(v30 + 68);
      if ( a3 != 0xE0 )
      {
        if ( a3 == 0xE1 )
        {
          if ( !v32 )
          {
            return 0;
          }
          v37 = (v35 & 0x40) == 0;
        }
        else
        {
          v37 = v32 == 0;
        }
        if ( v37 )
        {
          return 0;
        }
        goto LABEL_173;
      }
      if ( !v32 )
      {
        return 0;
      }
      v36 = (v35 & 0x40) == 0;
    }
    if ( !v36 )
    {
      return 0;
    }
LABEL_173:
    *(_QWORD *)(v30 + 248) += (char)a1[40] + a1[24];
LABEL_52:
    RtlpIcUpdateKernelCetContext(a2, 0);
    *a5 = 1;
    return 0;
  }
  if ( a3 == 0x90 )
  {
    return (a1[25] & 1) != 0 ? 0xC00000BB : 0;
  }
  if ( a3 > 0x7Cu )
  {
    if ( a3 > 0x85u )
    {
      switch ( a3 )
      {
        case 0x86u:
        case 0x87u:
          return (unsigned int)RtlpIcEmulateXchgModRm(a1, a2, a3, a4);
        case 0x88u:
        case 0x89u:
        case 0x8Au:
        case 0x8Bu:
          return (unsigned int)RtlpIcEmulateMovModRm(a1, a2, a3, a4);
        case 0x8Du:
          return (unsigned int)RtlpIcEmulateLeaModRm(a1, (_QWORD *)a2, a4);
        case 0x8Fu:
          return (unsigned int)RtlpIcEmulatePopModRm(a1, a2, a4);
      }
      return (unsigned int)-1073741637;
    }
    if ( a3 != 0x85 )
    {
      switch ( a3 )
      {
        case 0x7Du:
        case 0x7Eu:
        case 0x7Fu:
          goto LABEL_46;
        case 0x80u:
        case 0x81u:
          goto LABEL_64;
        case 0x82u:
          return (unsigned int)-1073741637;
        case 0x83u:
LABEL_64:
          if ( !a2 )
          {
            if ( (a3 & 1) == 0 )
            {
              a1[1] = 8;
            }
            if ( a3 == 0x83 )
            {
              v23 = 8;
              v24 = 8;
              v25 = 8;
            }
            else
            {
              v25 = 16;
              v23 = 32;
              v24 = 32;
            }
            RtlpIcSetImmediateOperandSize((__int64)a1, v25, v24, v23);
          }
          return (unsigned int)RtlpIcEmulateGroup1Instruction((__int64)a1, a2, v5);
      }
      if ( a3 != 132 )
      {
        return (unsigned int)-1073741637;
      }
    }
    return (unsigned int)RtlpIcEmulateTestModRm(a1, a2, a3, a4);
  }
  if ( a3 == 124 )
  {
    goto LABEL_46;
  }
  if ( a3 <= 0x73u )
  {
    if ( a3 == 115 )
    {
      goto LABEL_46;
    }
    if ( a3 == 99 )
    {
      return (unsigned int)RtlpIcEmulateMovWithExtension((__int64)a1, a2, 0x20u, 1, a4);
    }
    if ( a3 != 104 )
    {
      if ( a3 == 105 )
      {
        return (unsigned int)RtlpIcEmulateImul((__int64)a1, a2, a3, a4);
      }
      if ( a3 != 106 )
      {
        if ( a3 != 107 )
        {
          if ( a3 != 112 && a3 != 113 )
          {
            v10 = a3 == 114;
            goto LABEL_45;
          }
          goto LABEL_46;
        }
        return (unsigned int)RtlpIcEmulateImul((__int64)a1, a2, a3, a4);
      }
    }
    if ( !a2 )
    {
      if ( a1[1] != 16 )
      {
        a1[1] = 64;
      }
      if ( a3 == 106 )
      {
        a1[23] = 8;
      }
      else
      {
        RtlpIcSetImmediateOperandSize((__int64)a1, 16, 32, 32);
      }
    }
    InstructionBytes = RtlpIcFetchImmediateOperand((__int64)a1, a2, v5);
    if ( InstructionBytes < 0 )
    {
      return (unsigned int)InstructionBytes;
    }
    if ( !a2 )
    {
      return 0;
    }
    v12 = *(_BYTE *)(a2 + 16);
    v40[0] = *((_QWORD *)a1 + 5);
    v39 = a1[1] >> 3;
    v13 = (volatile void *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 152LL) - v39);
    v14 = RtlpIcAccessMemory(a2, v40, v13, v12, 0, v39, 1);
LABEL_34:
    InstructionBytes = v14;
    if ( v14 >= 0 )
    {
      *(_QWORD *)(*(_QWORD *)(a2 + 8) + 152LL) = v13;
    }
    return (unsigned int)InstructionBytes;
  }
  v15 = a3 - 116;
  if ( v15 )
  {
    v16 = v15 - 1;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( v18 )
        {
          v19 = v18 - 1;
          if ( v19 )
          {
            v20 = v19 - 1;
            if ( v20 )
            {
              v21 = v20 - 1;
              if ( v21 )
              {
                v10 = v21 == 1;
LABEL_45:
                if ( v10 )
                {
                  goto LABEL_46;
                }
                return (unsigned int)-1073741637;
              }
            }
          }
        }
      }
    }
  }
LABEL_46:
  if ( !a2 )
  {
    a1[23] = 8;
  }
  InstructionBytes = RtlpIcFetchImmediateOperand((__int64)a1, a2, a4);
  if ( InstructionBytes >= 0 )
  {
    if ( !a2 )
    {
      return 0;
    }
    v22 = *(_QWORD *)(a2 + 8);
    if ( !RtlpIcEvaluateConditionCode(a3 & 0xF, *(_DWORD *)(v22 + 68)) )
    {
      return 0;
    }
    *(_QWORD *)(v22 + 248) += (char)a1[40] + a1[24];
    goto LABEL_52;
  }
  return (unsigned int)InstructionBytes;
}
