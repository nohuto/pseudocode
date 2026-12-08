/*
 * XREFs of MiFindEmptyAddressRange
 * Callers:
 *     MiSelectUserAddress
 * Callees:
 *     MiExpandVadBitMap
 *     MiFindClearVadBitsAligned
 *     MiFindEmptyAddressRangeInTree
 *     RtlFindClearBitsEx
 */

__int64 __fastcall MiFindEmptyAddressRange(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        char a7,
        unsigned __int64 *a8,
        _DWORD *a9)
{
  unsigned __int64 v9; // rdi
  _DWORD *v13; // r12
  _KPROCESS *Process; // rcx
  int v15; // r11d
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rbp
  unsigned __int64 v20; // rbp
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // r10
  unsigned __int64 v23; // r9
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // r12
  unsigned __int64 ClearBits; // rdx
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rcx
  __int64 result; // rax
  unsigned __int64 v31; // rax
  int v32; // r12d
  unsigned __int64 v33; // rbx
  bool v34; // cf
  __int64 v35; // rax
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // rbx
  unsigned __int64 v38; // rsi
  unsigned __int64 v39; // rbx
  __int64 v40; // [rsp+48h] [rbp-60h]
  unsigned __int64 v41; // [rsp+50h] [rbp-58h]
  unsigned __int64 i; // [rsp+58h] [rbp-50h]
  unsigned __int64 v43[9]; // [rsp+60h] [rbp-48h] BYREF
  _KPROCESS *v44; // [rsp+B8h] [rbp+10h]
  unsigned __int64 v45; // [rsp+C0h] [rbp+18h]
  unsigned __int64 v47; // [rsp+D0h] [rbp+28h]
  int v48; // [rsp+D8h] [rbp+30h]

  v45 = a3;
  v9 = a6;
  if ( a6 - a5 + 1 < a2 )
  {
    return 3221225495LL;
  }
  v13 = a9;
  Process = KeGetCurrentThread()->ApcState.Process;
  v44 = Process;
  *a9 = 1;
  if ( (a7 & 2) != 0 )
  {
    v37 = *(_QWORD *)&Process[1].PrimaryGroup;
    v15 = 1;
    v48 = 1;
    v16 = (unsigned __int8)a1[8];
    if ( v37 > 0x100000000LL )
    {
      v17 = (v37 >> 16) - (unsigned __int8)BYTE2(a1[6]) - 1;
    }
    else
    {
      v17 = a1[6] >> 16;
    }
    if ( !(_BYTE)v16 )
    {
      v16 = 1LL;
    }
  }
  else
  {
    v15 = 0;
    v16 = 0LL;
    v48 = 0;
    v17 = 0LL;
  }
  if ( !a4 )
  {
    if ( a3 == 0x10000 )
    {
      v18 = a2 + 0xFFFF;
      v19 = a2 + 0xFFFF;
    }
    else
    {
      if ( a3 - 0x200000 > 0x7FE00000 || ((a3 - 1) & a2) != 0 )
      {
        goto LABEL_35;
      }
      v19 = a2;
      v18 = a2;
    }
    v20 = v19 >> 16;
    v41 = v18 & 0xFFFFFFFFFFFF0000uLL;
    v21 = (a5 + 0x3FFFFF) & 0xFFFFFFFFFFC00000uLL;
    for ( i = v21; ; v21 = i )
    {
      v22 = a1[2];
      *(_OWORD *)v43 = *(_OWORD *)a1;
      if ( v20 != 1 && v20 >= a1[3] )
      {
        v22 = a1[4];
      }
      v23 = v43[1];
      v47 = v43[1];
      v24 = (v43[1] - qword_140E2E208) << 19;
      v40 = qword_140E2E208;
      if ( v9 <= v24 )
      {
        break;
      }
      if ( a5 && v21 > v24 )
      {
        v31 = v21 - v24;
        if ( v43[0] <= (v21 - v24) >> 16 )
        {
          break;
        }
        v25 = v43[0] - (v31 >> 16);
        a3 = v45;
        v23 = (v31 >> 19) + v43[1];
        v47 = v23;
        v43[1] = v23;
        *v13 = 0;
        v43[0] = v25;
      }
      else
      {
        v25 = v43[0];
      }
      if ( v9 && v9 >> 16 < a1[5] && v9 + 1 > v24 )
      {
        if ( v25 > (v9 + 1 - v24) >> 16 )
        {
          v25 = (v9 + 1 - v24) >> 16;
        }
        v43[0] = v25;
      }
      if ( v20 > v25 )
      {
        break;
      }
      v26 = (-524288 * v40 + (v23 << 19)) >> 16;
      if ( v15 && (v26 + v22 < v16 || v26 + v22 >= v17) )
      {
        v22 = v16;
        *a9 = 0;
      }
      if ( a3 == 0x10000 )
      {
        ClearBits = RtlFindClearBitsEx((_KTIMER *)v43, v20, v22);
        v28 = v43[1];
      }
      else
      {
        ClearBits = MiFindClearVadBitsAligned(v43, v45, v20, v22);
        v28 = v47;
      }
      if ( ClearBits != -1LL )
      {
        v29 = (ClearBits + 8 * (v28 - qword_140E2E208)) << 16;
        if ( v29 < a5 || v29 + v41 - 1 > v9 )
        {
          break;
        }
        if ( !v48 || v26 + ClearBits >= v16 && v26 + ClearBits < v17 )
        {
          *a8 = v29;
          return 0LL;
        }
      }
      if ( !(unsigned int)MiExpandVadBitMap(a1, v20, a5, v9) )
      {
        v32 = v48;
        if ( v48 )
        {
          return 3221225495LL;
        }
        *a9 = 0;
        goto LABEL_36;
      }
      v15 = v48;
      a3 = v45;
      v13 = a9;
    }
  }
LABEL_35:
  v32 = v48;
  *a9 = 0;
  if ( v48 )
  {
    v39 = v17 << 16;
    if ( v9 > v39 )
    {
      v9 = v39;
    }
  }
LABEL_36:
  v33 = a5;
  if ( a1[7] > a5 )
  {
    v33 = a1[7];
  }
  v34 = v33 < v9;
  if ( v33 > v9 )
  {
    if ( ((__int64)v44[4].ThreadListHead.Flink & 0x20) == 0 || (v35 = 0x3FFFFFFFLL, v9 <= 0x3FFFFFFF) )
    {
      v35 = 0xFFFFFFLL;
    }
    v36 = v33 & v35;
    v33 = v36;
    if ( !v36 || v36 > v9 )
    {
      v33 = 0x10000LL;
    }
    if ( v33 < a1[7] && v32 )
    {
      v33 = v16 << 16;
    }
    if ( v33 < a5 )
    {
      v33 = a5;
    }
    v34 = v33 < v9;
  }
  if ( !v34 || v9 - v33 + 1 < a2 )
  {
    return 3221225495LL;
  }
  result = MiFindEmptyAddressRangeInTree(&v44[3], a2, v45, a4, v33, v9, a8);
  if ( (int)result < 0 )
  {
    v38 = v16 << 16;
    if ( !v32 )
    {
      v38 = 0x10000LL;
    }
    if ( v38 < a5 )
    {
      v38 = a5;
    }
    if ( v38 < v33 )
    {
      return MiFindEmptyAddressRangeInTree(&v44[3], a2, v45, a4, v38, v9, a8);
    }
  }
  return result;
}
