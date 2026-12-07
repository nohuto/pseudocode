/*
 * XREFs of SepRemoveDisabledGroupsAndPrivileges
 * Callers:
 *     SepFilterToken
 * Callees:
 *     RtlIsElevatedRid
 *     SepSidInSidAndAttributes
 *     SepTokenPrivilegeCount
 */

char __fastcall SepRemoveDisabledGroupsAndPrivileges(
        const __m128i *a1,
        char a2,
        __int64 a3,
        unsigned __int8 **a4,
        int a5,
        __int64 a6)
{
  unsigned int v6; // r13d
  char v7; // r12
  char v8; // bp
  char v9; // r14
  unsigned int v11; // esi
  int v12; // r15d
  unsigned int v14; // r14d
  __int64 v15; // r9
  __int64 v16; // rdi
  __m128 v17; // xmm0
  int v19; // r8d
  __int64 v20; // rdx
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rdx

  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = a2;
  if ( a1[7].m128i_i32[3] )
  {
    v11 = 0;
    v12 = a2 & 4;
    v14 = a3;
    while ( 1 )
    {
      v15 = a1[9].m128i_i64[1];
      v16 = 16LL * v11;
      if ( (*(_DWORD *)(v15 + v16 + 8) & 0x30) == 0
        && SepSidInSidAndAttributes(a4, v14, a3, *(_BYTE **)(v15 + 16LL * v11)) )
      {
        goto LABEL_14;
      }
      if ( v12 && RtlIsElevatedRid((PSID_AND_ATTRIBUTES)(v16 + a1[9].m128i_i64[1])) )
      {
        break;
      }
LABEL_6:
      if ( ++v11 >= a1[7].m128i_i32[3] )
      {
        v9 = a2;
        v6 = 0;
        goto LABEL_8;
      }
    }
    v7 = 1;
LABEL_14:
    v8 = 1;
    *(_DWORD *)(a1[9].m128i_i64[1] + v16 + 8) &= 0xFFFFFFF0;
    *(_DWORD *)(a1[9].m128i_i64[1] + v16 + 8) |= 0x10u;
    a1[12].m128i_i32[2] |= 0x800u;
    if ( v11 == a1[9].m128i_i32[0] )
    {
      a1[9].m128i_i32[0] = 0;
    }
    goto LABEL_6;
  }
LABEL_8:
  if ( (a1[12].m128i_i32[2] & 0x800) == 0 )
  {
    v6 = SepTokenPrivilegeCount((__int64)a1);
  }
  if ( (v9 & 1) != 0 )
  {
    v17 = (__m128)_mm_loadu_si128(a1 + 4);
    a1[5].m128i_i64[0] &= 0x800000uLL;
    v8 = 1;
    a1[4] = (const __m128i)_mm_and_ps(v17, (__m128)_xmm);
  }
  else
  {
    if ( (v9 & 4) != 0 )
    {
      v8 = 1;
      v21 = 0x602880000LL;
      if ( !v7 )
      {
        v21 = 0xFFFFFFEEDFE9F97BuLL;
      }
      v22 = v21 & a1[4].m128i_i64[1];
      v23 = v21 & a1[4].m128i_i64[0];
      a1[5].m128i_i64[0] &= v21;
      a1[4].m128i_i64[0] = v23;
      a1[4].m128i_i64[1] = v22;
    }
    v19 = a5;
    if ( a5 )
    {
      v20 = 0LL;
      do
      {
        if ( (unsigned int)(*(_DWORD *)(a6 + 12 * v20) - 2) <= 0x22 )
        {
          a1[4].m128i_i64[1] &= ~(1LL << *(_DWORD *)(a6 + 12 * v20));
          a1[4].m128i_i64[0] &= ~(1LL << *(_DWORD *)(a6 + 12 * v20));
        }
        ++v20;
        --v19;
      }
      while ( v19 );
    }
  }
  if ( (a1[12].m128i_i32[2] & 0x800) == 0 && (unsigned int)SepTokenPrivilegeCount((__int64)a1) < v6 )
  {
    a1[12].m128i_i32[2] |= 0x800u;
  }
  return v8;
}
