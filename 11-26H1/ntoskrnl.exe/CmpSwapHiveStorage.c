/*
 * XREFs of CmpSwapHiveStorage
 * Callers:
 *     CmpRefreshHive
 *     CmpReorganizeHive
 * Callees:
 *     HvSwapHiveStorage
 */

__int64 __fastcall CmpSwapHiveStorage(__int64 a1, __int64 a2)
{
  __int64 i; // rdx
  __int64 v5; // rcx
  int v6; // ecx
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  _QWORD *v14; // rax
  __int64 v15; // r10
  __int64 v16; // rdx
  __int64 *v17; // rax
  __int64 v18; // r8
  __int64 *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 result; // rax
  __int64 v25; // rcx
  __int128 v26; // [rsp+20h] [rbp-10h] BYREF

  v26 = 0LL;
  HvSwapHiveStorage(a1, a2);
  for ( i = 0LL; i != 6; ++i )
  {
    v5 = *(_QWORD *)(a1 + 8 * i + 1544);
    *(_QWORD *)(a1 + 8 * i + 1544) = *(_QWORD *)(a2 + 8 * i + 1544);
    *(_QWORD *)(a2 + 8 * i + 1544) = v5;
  }
  v6 = *(_DWORD *)(a1 + 1800);
  v7 = 0LL;
  *(_DWORD *)(a1 + 1800) = *(_DWORD *)(a2 + 1800);
  *(_DWORD *)(a2 + 1800) = v6;
  v8 = *(_QWORD *)(a1 + 1816);
  *(_QWORD *)(a1 + 1816) = *(_QWORD *)(a2 + 1816);
  *(_QWORD *)(a2 + 1816) = v8;
  v9 = *(_QWORD *)(a1 + 1824);
  *(_QWORD *)(a1 + 1824) = *(_QWORD *)(a2 + 1824);
  *(_QWORD *)(a2 + 1824) = v9;
  LODWORD(v9) = *(_DWORD *)(a1 + 1880);
  *(_DWORD *)(a1 + 1880) = *(_DWORD *)(a2 + 1880);
  *(_DWORD *)(a2 + 1880) = v9;
  LODWORD(v9) = *(_DWORD *)(a1 + 1884);
  *(_DWORD *)(a1 + 1884) = *(_DWORD *)(a2 + 1884);
  *(_DWORD *)(a2 + 1884) = v9;
  LODWORD(v9) = *(_DWORD *)(a1 + 1888);
  *(_DWORD *)(a1 + 1888) = *(_DWORD *)(a2 + 1888);
  *(_DWORD *)(a2 + 1888) = v9;
  v10 = *(_QWORD *)(a1 + 1896);
  *(_QWORD *)(a1 + 1896) = *(_QWORD *)(a2 + 1896);
  *(_QWORD *)(a2 + 1896) = v10;
  do
  {
    v11 = 16 * v7;
    *((_QWORD *)&v26 + 1) = &v26;
    v12 = 16 * v7 + a1 + 1904;
    *(_QWORD *)&v26 = &v26;
    v13 = *(_QWORD *)(a1 + 16 * v7 + 1904);
    if ( v13 != v12 )
    {
      v14 = *(_QWORD **)(a1 + v11 + 1912);
      *(_QWORD *)&v26 = *(_QWORD *)(a1 + 16 * v7 + 1904);
      *((_QWORD *)&v26 + 1) = v14;
      *(_QWORD *)(v13 + 8) = &v26;
      *v14 = &v26;
      *(_QWORD *)(a1 + v11 + 1912) = v12;
      *(_QWORD *)(a1 + v11 + 1904) = v12;
    }
    v15 = *(_QWORD *)(a2 + v11 + 1904);
    v16 = v11 + a2 + 1904;
    if ( v15 != v16 )
    {
      v17 = *(__int64 **)(a2 + v11 + 1912);
      *(_QWORD *)(a1 + v11 + 1904) = v15;
      *(_QWORD *)(a1 + v11 + 1912) = v17;
      *(_QWORD *)(v15 + 8) = v12;
      *v17 = v12;
      *(_QWORD *)(a2 + v11 + 1912) = v16;
      *(_QWORD *)(a2 + v11 + 1904) = v16;
    }
    v18 = v26;
    if ( (__int128 *)v26 != &v26 )
    {
      v19 = (__int64 *)*((_QWORD *)&v26 + 1);
      *(_QWORD *)(a2 + v11 + 1904) = v26;
      *(_QWORD *)(a2 + v11 + 1912) = v19;
      *(_QWORD *)(v18 + 8) = v16;
      *v19 = v16;
    }
    ++v7;
  }
  while ( v7 != 64 );
  v20 = *(_QWORD *)(a1 + 4144);
  *(_QWORD *)(a1 + 4144) = *(_QWORD *)(a2 + 4144);
  v21 = *(_QWORD *)(a2 + 4152);
  *(_QWORD *)(a2 + 4144) = v20;
  v22 = *(_QWORD *)(a1 + 4152);
  *(_QWORD *)(a1 + 4152) = v21;
  *(_QWORD *)(a2 + 4152) = v22;
  v23 = *(_QWORD *)(a1 + 4192);
  *(_QWORD *)(a1 + 4192) = *(_QWORD *)(a2 + 4192);
  *(_QWORD *)(a2 + 4192) = v23;
  LODWORD(v23) = *(_DWORD *)(a1 + 4232);
  *(_DWORD *)(a1 + 4232) = *(_DWORD *)(a2 + 4232);
  *(_DWORD *)(a2 + 4232) = v23;
  LODWORD(v23) = *(_DWORD *)(a1 + 4236);
  *(_DWORD *)(a1 + 4236) = *(_DWORD *)(a2 + 4236);
  *(_DWORD *)(a2 + 4236) = v23;
  LODWORD(v23) = *(_DWORD *)(a1 + 4760);
  *(_DWORD *)(a1 + 4760) = *(_DWORD *)(a2 + 4760);
  *(_DWORD *)(a2 + 4760) = v23;
  LODWORD(v23) = *(_DWORD *)(a1 + 4764);
  *(_DWORD *)(a1 + 4764) = *(_DWORD *)(a2 + 4764);
  *(_DWORD *)(a2 + 4764) = v23;
  LODWORD(v23) = *(_DWORD *)(a1 + 4768);
  *(_DWORD *)(a1 + 4768) = *(_DWORD *)(a2 + 4768);
  *(_DWORD *)(a2 + 4768) = v23;
  LODWORD(v23) = *(_DWORD *)(a1 + 4772);
  *(_DWORD *)(a1 + 4772) = *(_DWORD *)(a2 + 4772);
  *(_DWORD *)(a2 + 4772) = v23;
  result = *(_QWORD *)(a2 + 4800);
  v25 = *(_QWORD *)(a1 + 4800);
  *(_QWORD *)(a1 + 4800) = result;
  *(_QWORD *)(a2 + 4800) = v25;
  return result;
}
