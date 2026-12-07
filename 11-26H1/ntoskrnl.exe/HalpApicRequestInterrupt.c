/*
 * XREFs of HalpApicRequestInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpApicRequestInterrupt(__int64 a1, __int64 a2, __m128i *a3, unsigned int a4, _DWORD *a5)
{
  __m128i *v6; // rdi
  bool v7; // zf
  char v8; // r15
  unsigned int v9; // r14d
  unsigned int v10; // ebp
  int v11; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  __int32 v16; // eax
  __int64 v17; // xmm0_8
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  __m128i v23; // [rsp+20h] [rbp-48h] BYREF
  __int64 v24; // [rsp+30h] [rbp-38h]

  LODWORD(v24) = 0;
  v6 = a3;
  v7 = *a5 == -1;
  v23 = 0LL;
  if ( !v7 )
  {
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a2 + 4) != -10 )
  {
    v17 = a3[1].m128i_i64[0];
    v18 = _mm_cvtsi128_si32(*a3);
    v23 = *a3;
    v24 = v17;
    v19 = v18 - 4;
    if ( v19 )
    {
      v20 = v19 - 1;
      if ( v20 )
      {
        if ( v20 != 1 )
        {
          return 3221225485LL;
        }
        _BitScanForward(&v21, v23.m128i_u32[3]);
        v23.m128i_i32[3] = 1 << v21;
      }
      else
      {
        _BitScanForward(&v22, v23.m128i_u32[2]);
        v23.m128i_i32[2] = 1 << v22;
      }
    }
    v6 = &v23;
  }
  v8 = 0;
  v9 = (unsigned __int8)a4;
  if ( v6->m128i_i32[0] == 4 )
  {
    v10 = v6->m128i_u32[2];
    if ( !HalpApicX2Mode )
    {
      v10 <<= 24;
      if ( HalpApicValidateSelfIpi )
      {
        if ( v6->m128i_i32[2] != -1 )
        {
          v8 = (unsigned int)guard_dispatch_icall_no_overrides(32LL) >> 24 == v6->m128i_i32[2];
        }
      }
    }
  }
  else
  {
    v10 = 0;
    switch ( v6->m128i_i32[0] )
    {
      case 1:
        v9 = (unsigned __int8)a4 | 0x80000;
        break;
      case 2:
        v9 = (unsigned __int8)a4 | 0xC0000;
        break;
      case 3:
        v8 = HalpApicValidateSelfIpi;
        v9 = (unsigned __int8)a4 | 0x40000;
        break;
      case 5:
        v9 = (unsigned __int8)a4 | 0x800;
        v10 = v6->m128i_i32[2] << 24;
        break;
      case 6:
        v9 = (unsigned __int8)a4 | 0x800;
        v16 = v6->m128i_i32[2];
        if ( HalpApicX2Mode )
        {
          v10 = (v16 << 16) | (unsigned __int16)v6->m128i_i32[3];
        }
        else
        {
          v10 = ((16 * v16) | v6->m128i_i32[3] & 0xF) << 24;
        }
        break;
      default:
        return 3221225485LL;
    }
  }
  v11 = a5[1];
  if ( v11 == 1 )
  {
    goto LABEL_6;
  }
  v13 = v11 - 2;
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        if ( v15 == 3 )
        {
          v9 |= 0x500u;
          goto LABEL_6;
        }
        return 3221225485LL;
      }
      v9 |= 0x700u;
    }
    else
    {
      v9 |= 0x200u;
    }
  }
  else
  {
    v9 |= 0x400u;
  }
LABEL_6:
  guard_dispatch_icall_no_overrides(v10, v9);
  if ( v8 && a5[1] == 1 )
  {
    while ( ((unsigned int)guard_dispatch_icall_no_overrides(((a4 >> 1) & 0x7FFFFFF0) + 512) & (1 << (a4 & 0x1F))) == 0 )
    {
      ;
    }
  }
  return 0LL;
}
