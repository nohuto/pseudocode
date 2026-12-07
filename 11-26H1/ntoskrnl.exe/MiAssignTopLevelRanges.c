/*
 * XREFs of MiAssignTopLevelRanges
 * Callers:
 *     MiInitializeSystemVa
 * Callees:
 *     __security_check_cookie
 *     ExGenRandom
 *     memset_0
 *     MiAddSubRegionEntropy
 *     MiAssignSystemVa
 *     MiHyperSpaceSize
 *     qsort
 */

__int64 __fastcall MiAssignTopLevelRanges(unsigned int a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // rbx
  int v6; // ecx
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rax
  int v10; // ecx
  __int64 v11; // rax
  __int64 i; // rbx
  __int64 v13; // rcx
  __int64 result; // rax
  unsigned __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  _DWORD v19[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v20; // [rsp+30h] [rbp-D0h]
  int Base[4]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+48h] [rbp-B8h]
  int v23; // [rsp+50h] [rbp-B0h]
  __int64 v24; // [rsp+60h] [rbp-A0h]
  int v25; // [rsp+68h] [rbp-98h]
  __int64 v26; // [rsp+78h] [rbp-88h]
  int v27; // [rsp+80h] [rbp-80h]
  __int64 v28; // [rsp+90h] [rbp-70h]
  int v29; // [rsp+98h] [rbp-68h]
  __int64 v30; // [rsp+A8h] [rbp-58h]
  int v31; // [rsp+B0h] [rbp-50h]
  __int64 v32; // [rsp+C0h] [rbp-40h]
  int v33; // [rsp+C8h] [rbp-38h]
  __int64 v34; // [rsp+D8h] [rbp-28h]
  int v35; // [rsp+E0h] [rbp-20h]
  __int64 v36; // [rsp+F0h] [rbp-10h]
  int v37[4]; // [rsp+F8h] [rbp-8h] BYREF
  unsigned __int64 v38; // [rsp+108h] [rbp+8h]
  int v39; // [rsp+110h] [rbp+10h]
  __int64 v40; // [rsp+120h] [rbp+20h]
  int v41; // [rsp+128h] [rbp+28h]
  __int64 v42; // [rsp+138h] [rbp+38h]
  int v43; // [rsp+140h] [rbp+40h]
  __int64 v44; // [rsp+150h] [rbp+50h]
  int v45; // [rsp+158h] [rbp+58h]
  __int64 v46; // [rsp+168h] [rbp+68h]
  int v47; // [rsp+170h] [rbp+70h]
  __int64 v48; // [rsp+180h] [rbp+80h]
  int v49; // [rsp+188h] [rbp+88h]
  __int64 v50; // [rsp+198h] [rbp+98h]
  int v51; // [rsp+1A0h] [rbp+A0h]
  unsigned __int64 v52; // [rsp+1A8h] [rbp+A8h]
  __int64 v53; // [rsp+1B0h] [rbp+B0h]
  int v54; // [rsp+1B8h] [rbp+B8h]
  __int64 v55; // [rsp+1C8h] [rbp+C8h]

  memset_0(v19, 0, 0x1B0uLL);
  v20 = a2;
  Base[0] = 2;
  v22 = 0x100000000000LL;
  v23 = 3;
  v24 = 0x100000000000LL;
  v25 = 4;
  v26 = 0x100000000000LL;
  v27 = 5;
  v28 = 0x100000000000LL;
  v29 = 6;
  v30 = 0LL;
  if ( (MiFlags & 0x2000000000LL) != 0 )
  {
    v30 = 0x100000000000LL;
  }
  v32 = 0x100000000000LL;
  v31 = 7;
  v4 = 7;
  v33 = 1;
  v5 = 1LL;
  v34 = 0LL;
  do
  {
    v6 = ExGenRandom(1);
    v7 = 3 * v5++;
    v19[2 * v7 + 1] = v6;
    --v4;
  }
  while ( v4 );
  qsort(Base, 7uLL, 0x18uLL, MiRegionAssignmentSort);
  v37[0] = 9;
  v8 = 8LL;
  v36 = 0x28000000000LL;
  v35 = 8;
  v9 = MiHyperSpaceSize();
  v39 = 12;
  v40 = 0LL;
  v41 = 10;
  v42 = 0x10000000000LL;
  v43 = 11;
  v44 = 0x10000000000LL;
  v45 = 13;
  v38 = ((v9 + 0x7FFFFFFFFFLL) & 0xFFFFFF8000000000uLL) + 0x10000000000LL;
  v46 = 0x8000000000LL;
  v52 = 0x140000000LL & 0xFFFFFF8000000000uLL;
  v47 = 14;
  v48 = 0x8000000000LL;
  v49 = 15;
  v50 = 0x8000000000LL;
  v51 = 17;
  v53 = 0x8000000000LL;
  v54 = 16;
  v55 = 0x8000000000LL;
  do
  {
    v10 = ExGenRandom(1);
    v11 = 3 * v8++;
    v19[2 * v11 + 1] = v10;
  }
  while ( v8 != 18 );
  qsort(v37, 9uLL, 0x18uLL, MiRegionAssignmentSort);
  for ( i = 0LL; (unsigned int)i < 0x12; i = (unsigned int)(i + 1) )
  {
    v13 = *(_QWORD *)&Base[6 * i - 2];
    if ( v13 )
    {
      result = *(_QWORD *)&v19[6 * i + 2];
      if ( !result )
      {
        v15 = (v13 + 0x7FFFFFFFFFLL) & 0xFFFFFF8000000000uLL;
        *(_QWORD *)&Base[6 * i - 2] = v15;
        result = MiAssignSystemVa(v15 >> 39, a1, v19[6 * i] == 1);
        if ( !result )
        {
          return result;
        }
      }
      *(_QWORD *)&v19[6 * i + 2] = result;
    }
  }
  v16 = 0LL;
  do
  {
    v17 = 3 * v16++;
    v18 = 2LL * (int)v19[2 * v17];
    qword_140E37F30[v18] = *(_QWORD *)&v19[2 * v17 + 2];
    qword_140E37F38[v18] = *(_QWORD *)&Base[2 * v17 - 2];
  }
  while ( v16 != 18 );
  qword_140E37FC8 -= 0x10000000000LL;
  qword_140E37FF0 = qword_140E37FC0;
  qword_140E37FF8 = 0x10000000000LL;
  qword_140E37FC0 += 0x10000000000LL;
  qword_140E2E218 = qword_140E37FF0 + 0x8000000000LL;
  MiAddSubRegionEntropy();
  return 1LL;
}
