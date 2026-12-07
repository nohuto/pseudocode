/*
 * XREFs of ?bMoveTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@PEBU_POINTL@@@Z
 * Callers:
 *     ?bOutline@RGNOBJ@@QEAAHAEAVEPATHOBJ@@PEBVEXFORMOBJR@@@Z
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 *     bPolyPolygon
 *     EPATHOBJ_bMoveTo
 *     PATHOBJ_bMoveTo
 * Callees:
 *     ??$read@U_POINTFIX@@@?$umptr_r@U_POINTL@@@@QEBA_NPEAU_POINTFIX@@_K_J@Z
 *     ?bXformRound@EXFORMOBJR@@QEBA_NAEAV?$umptr_r@U_POINTL@@@@PEAU_POINTFIX@@_K@Z
 */

char __fastcall EPATHOBJ::bMoveTo(EPATHOBJ *this, const struct EXFORMOBJR *a2, const struct _POINTL *a3)
{
  __int64 v3; // rdi
  char v4; // bl
  __int64 v5; // rax
  _QWORD v7[3]; // [rsp+20h] [rbp-20h] BYREF
  __int16 v8; // [rsp+38h] [rbp-8h]
  __int64 v9; // [rsp+50h] [rbp+10h] BYREF

  v3 = *((_QWORD *)this + 1);
  v4 = 0;
  v7[0] = a3;
  v7[1] = 1LL;
  v7[2] = 0LL;
  v8 = 0;
  if ( v3 )
  {
    v9 = 0LL;
    if ( a2 )
    {
      if ( !EXFORMOBJR::bXformRound((__int64)a2, v7, (unsigned int *)&v9, 1uLL) )
      {
        return v4;
      }
    }
    else
    {
      umptr_r<_POINTL>::read<_POINTFIX>((__int64)v7, &v9, 1uLL);
    }
    if ( !v8 )
    {
      v5 = v9;
      v4 = 1;
      *(_DWORD *)(v3 + 72) |= 5u;
      *(_QWORD *)(v3 + 64) = v5;
    }
  }
  return v4;
}
