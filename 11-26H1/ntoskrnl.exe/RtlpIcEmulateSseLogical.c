/*
 * XREFs of RtlpIcEmulateSseLogical
 * Callers:
 *     RtlpIcEmulateMap1Instruction
 * Callees:
 *     __security_check_cookie
 *     RtlpIcAccessMemory
 *     RtlpIcDecodeModRm
 *     RtlpIcDecodeModRmOperand
 */

__int64 __fastcall RtlpIcEmulateSseLogical(unsigned __int8 *a1, __int64 a2, int a3, int *a4)
{
  int v7; // r8d
  unsigned __int8 v8; // dl
  unsigned __int8 v9; // al
  __int64 v10; // rdx
  __int64 v11; // rax
  char *v12; // r14
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // ebx
  int v17; // ebx
  char v19; // [rsp+40h] [rbp-30h] BYREF
  char v20[7]; // [rsp+41h] [rbp-2Fh] BYREF
  char *v21; // [rsp+48h] [rbp-28h] BYREF
  __int128 v22; // [rsp+50h] [rbp-20h] BYREF

  v7 = RtlpIcDecodeModRm(a1, a2, a4);
  if ( v7 >= 0 )
  {
    if ( !a2 )
    {
      return 0;
    }
    v8 = a1[32];
    v22 = 0LL;
    if ( v8 >> 6 == 3 )
    {
      v9 = v8;
      v10 = v8 & 7 | 8LL;
      v11 = v9 & 7;
      if ( (a1[25] & 1) == 0 )
      {
        v10 = v11;
      }
      v22 = *(_OWORD *)(*(_QWORD *)(a2 + 8) + 16 * (v10 + 26));
    }
    else
    {
      v21 = 0LL;
      v19 = 0;
      v20[0] = 0;
      RtlpIcDecodeModRmOperand((__int64)a1, a2, (__int64 *)&v21, &v19, v20);
      v12 = v21;
      v7 = RtlpIcAccessMemory(a2, &v22, v21, v19, 0, 8u, 0);
      if ( v7 < 0 )
      {
        return (unsigned int)v7;
      }
      v7 = RtlpIcAccessMemory(a2, (_BYTE *)&v22 + 8, v12 + 8, v19, 0, 8u, 0);
      if ( v7 < 0 )
      {
        return (unsigned int)v7;
      }
    }
    v13 = (a1[32] >> 3) & 7;
    if ( (a1[25] & 4) != 0 )
    {
      v13 = (unsigned int)v13 | 8;
    }
    v14 = *(_QWORD *)(a2 + 8);
    v15 = 16 * (v13 + 26);
    v16 = a3 - 84;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( v17 )
      {
        if ( v17 == 1 )
        {
          *(_OWORD *)(v15 + v14) |= v22;
        }
        else
        {
          *(_OWORD *)(v15 + v14) ^= v22;
        }
      }
      else
      {
        *(_OWORD *)(v15 + v14) = v22 & ~*(_OWORD *)(v15 + v14);
      }
    }
    else
    {
      *(_OWORD *)(v15 + v14) &= v22;
    }
  }
  return (unsigned int)v7;
}
