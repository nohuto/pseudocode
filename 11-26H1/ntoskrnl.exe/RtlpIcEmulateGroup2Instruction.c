/*
 * XREFs of RtlpIcEmulateGroup2Instruction
 * Callers:
 *     RtlpIcEmulateMap0Instruction
 * Callees:
 *     RtlpIcDecodeModRm
 *     RtlpIcDecodeModRmOperand
 *     RtlpIcFetchImmediateOperand
 *     RtlpIcReadOperandValue
 *     RtlpIcSetFlagsZeroSignParity
 *     RtlpIcWriteBackResult
 *     RtlpIcWriteRegisterValue
 */

__int64 __fastcall RtlpIcEmulateGroup2Instruction(__int64 a1, __int64 a2, int a3, int *a4)
{
  __int64 result; // rax
  char v9; // r12
  char v10; // al
  unsigned int v11; // edx
  char v12; // r9
  unsigned __int8 v13; // r9
  __int64 v14; // r10
  char v15; // r14
  unsigned __int64 v16; // r8
  char v17; // r11
  __int64 i; // rdi
  __int64 v19; // r10
  int v20; // edx
  __int64 v21; // r8
  __int64 v22; // rdx
  unsigned __int8 v23; // r8
  unsigned int v24; // edx
  unsigned __int8 v25; // r9
  __int64 v26; // r15
  unsigned int v27; // edx
  unsigned __int8 v28; // r8
  __int64 v29; // r10
  int v30; // r11d
  char v31; // dl
  unsigned int v32; // edx
  unsigned int v33; // edx
  char v34[8]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v35; // [rsp+48h] [rbp-20h] BYREF
  volatile void *v36; // [rsp+50h] [rbp-18h] BYREF
  char v37; // [rsp+B8h] [rbp+50h] BYREF

  if ( !a2 && (a3 & 1) == 0 )
  {
    *(_BYTE *)(a1 + 1) = 8;
  }
  result = RtlpIcDecodeModRm((unsigned __int8 *)a1, a2, a4);
  if ( (int)result >= 0 )
  {
    if ( (unsigned int)(a3 - 192) > 1 )
    {
      goto LABEL_9;
    }
    if ( !a2 )
    {
      *(_BYTE *)(a1 + 23) = 8;
    }
    result = RtlpIcFetchImmediateOperand(a1, a2, a4);
    if ( (int)result >= 0 )
    {
LABEL_9:
      if ( !a2 )
      {
        return 0LL;
      }
      v35 = 0LL;
      v36 = 0LL;
      v37 = 0;
      v34[0] = 0;
      RtlpIcDecodeModRmOperand(a1, a2, (__int64 *)&v36, &v37, v34);
      v9 = v34[0];
      result = RtlpIcReadOperandValue(a1, a2, v36, v37, v34[0], &v35);
      if ( (int)result >= 0 )
      {
        if ( (unsigned int)(a3 - 208) <= 1 )
        {
          v10 = 1;
        }
        else if ( (unsigned int)(a3 - 210) <= 1 )
        {
          v10 = *(_BYTE *)(*(_QWORD *)(a2 + 8) + 128LL);
        }
        else
        {
          v10 = *(_BYTE *)(a1 + 40);
        }
        v11 = *(unsigned __int8 *)(a1 + 1);
        v12 = 63;
        if ( (_BYTE)v11 != 64 )
        {
          v12 = 31;
        }
        v13 = v10 & v12;
        if ( !v13 )
        {
          if ( (*(_DWORD *)(a1 + 28) & 0x400) != 0 )
          {
            RtlpIcWriteRegisterValue(
              a1,
              a2,
              (unsigned __int8)*(_DWORD *)(a1 + 28) >> 4,
              0,
              (*(_DWORD *)(a1 + 28) & 8) != 0,
              v35);
          }
          return 0LL;
        }
        v14 = v35;
        v15 = v11 - 1;
        if ( (unsigned __int8)v11 >= 0x40u )
        {
          v16 = v35;
        }
        else
        {
          v16 = v35 & ((1LL << v11) - 1);
        }
        v17 = *(_BYTE *)(a1 + 1);
        switch ( (*(unsigned __int8 *)(a1 + 32) >> 3) & 7 )
        {
          case 0:
            v33 = v13 % v11;
            i = v16;
            if ( (_BYTE)v33 )
            {
              i = (v16 << v33) | (v16 >> (v17 - (unsigned __int8)v33));
            }
            if ( (*(_DWORD *)(a1 + 28) & 0x800) == 0 )
            {
              *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) &= ~1u;
              *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) |= i & 1;
              if ( v13 == 1 )
              {
                *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) &= ~0x800u;
                *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) |= ((i & 1 ^ (unsigned int)(i >> v15)) & 1) << 11;
              }
            }
            return RtlpIcWriteBackResult(a1, a2, v36, v37, v9, 0, i);
          case 1:
            v32 = v13 % v11;
            i = v16;
            if ( (_BYTE)v32 )
            {
              i = (v16 >> v32) | (v16 << (v17 - (unsigned __int8)v32));
            }
            if ( (*(_DWORD *)(a1 + 28) & 0x800) != 0 )
            {
              return RtlpIcWriteBackResult(a1, a2, v36, v37, v9, 0, i);
            }
            *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) &= ~1u;
            *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) |= (i >> v15) & 1;
            if ( v13 != 1 )
            {
              return RtlpIcWriteBackResult(a1, a2, v36, v37, v9, 0, i);
            }
            *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) &= ~0x800u;
            v31 = (i >> v15) ^ (i >> (v15 - 1));
            break;
          case 2:
            v26 = *(_QWORD *)(a2 + 8);
            v27 = v13 % (v11 + 1);
            i = v35;
            if ( (_BYTE)v27 )
            {
              v28 = *(_BYTE *)(v26 + 68) & 1;
              do
              {
                v29 = i >> v15;
                i = v28 | (unsigned __int64)(2 * i);
                v28 = v29 & 1;
                LOBYTE(v27) = v27 - 1;
              }
              while ( (_BYTE)v27 );
            }
            else
            {
              LOBYTE(v29) = *(_BYTE *)(v26 + 68);
            }
            if ( (*(_DWORD *)(a1 + 28) & 0x800) != 0 )
            {
              return RtlpIcWriteBackResult(a1, a2, v36, v37, v9, 0, i);
            }
            *(_DWORD *)(v26 + 68) &= ~1u;
            v30 = v29 & 1;
            *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) |= v30;
            if ( v13 != 1 )
            {
              return RtlpIcWriteBackResult(a1, a2, v36, v37, v9, 0, i);
            }
            *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) &= ~0x800u;
            v31 = v30 ^ (i >> v15);
            break;
          default:
            switch ( (*(unsigned __int8 *)(a1 + 32) >> 3) & 7 )
            {
              case 3:
                v22 = *(_QWORD *)(a2 + 8);
                v23 = *(_BYTE *)(v22 + 68) & 1;
                if ( (*(_DWORD *)(a1 + 28) & 0x800) == 0 && v13 == 1 )
                {
                  *(_DWORD *)(v22 + 68) &= ~0x800u;
                  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) |= ((v23 ^ (unsigned __int8)(v14 >> v15)) & 1) << 11;
                  v14 = v35;
                }
                v24 = v13 % ((unsigned int)*(unsigned __int8 *)(a1 + 1) + 1);
                for ( i = v14; (_BYTE)v24; LOBYTE(v24) = v24 - 1 )
                {
                  v25 = i & 1;
                  i = ((unsigned __int64)i >> 1) | ((unsigned __int64)v23 << v15);
                  v23 = v25;
                }
                if ( (*(_DWORD *)(a1 + 28) & 0x800) == 0 )
                {
                  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) &= ~1u;
                  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) |= v23;
                }
                return RtlpIcWriteBackResult(a1, a2, v36, v37, v9, 0, i);
              case 4:
                goto LABEL_38;
              case 5:
                i = v16 >> v13;
                if ( (*(_DWORD *)(a1 + 28) & 0x800) == 0 )
                {
                  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) &= ~1u;
                  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) |= (v16 >> (v13 - 1)) & 1;
                  if ( v13 == 1 )
                  {
                    v20 = (v35 >> v15) & 1;
                    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) &= ~0x800u;
                    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) |= v20 << 11;
                  }
                }
                break;
              case 6:
LABEL_38:
                if ( v13 > (unsigned __int8)v11 )
                {
                  LODWORD(v21) = 0;
                }
                else
                {
                  v21 = (v35 >> ((unsigned __int8)v11 - v13)) & 1;
                }
                i = v35 << v13;
                if ( (*(_DWORD *)(a1 + 28) & 0x800) == 0 )
                {
                  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) &= ~1u;
                  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) |= v21;
                  if ( v13 == 1 )
                  {
                    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) &= ~0x800u;
                    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) |= (((unsigned int)v21 ^ (unsigned int)(i >> v15)) & 1) << 11;
                  }
                }
                break;
              default:
                i = v35 >> v13;
                if ( (*(_DWORD *)(a1 + 28) & 0x800) == 0 )
                {
                  v19 = (v35 >> (v13 - 1)) & 1;
                  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) &= ~1u;
                  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) |= v19;
                  if ( v13 == 1 )
                  {
                    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) &= ~0x800u;
                  }
                }
                break;
            }
            RtlpIcSetFlagsZeroSignParity(a1, a2, i);
            return RtlpIcWriteBackResult(a1, a2, v36, v37, v9, 0, i);
        }
        *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) |= (v31 & 1) << 11;
        return RtlpIcWriteBackResult(a1, a2, v36, v37, v9, 0, i);
      }
    }
  }
  return result;
}
