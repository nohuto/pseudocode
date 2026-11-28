/*
 * XREFs of ?_FindTargetDestinationForNewSize@CPortraitTileLayoutResolver@@MEAAJAEBU_GUID@@AEBUtagSIZE@@PEAUCRect@Geometry@@@Z @ 0x1805C3130
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_IsValidAndEmptyTargetRect@CPortraitTileLayoutResolver@@AEAA_NAEBUCRect@Geometry@@@Z @ 0x1805C3408 (-_IsValidAndEmptyTargetRect@CPortraitTileLayoutResolver@@AEAA_NAEBUCRect@Geometry@@@Z.c)
 */

__int64 __fastcall CPortraitTileLayoutResolver::_FindTargetDestinationForNewSize(
        CPortraitTileLayoutResolver *this,
        const struct _GUID *a2,
        const struct tagSIZE *a3,
        struct Geometry::CRect *a4)
{
  int v8; // r12d
  int v9; // edx
  LONG cy; // ecx
  unsigned int v11; // edx
  LONG cx; // r8d
  int v13; // ecx
  unsigned int v14; // edx
  LONG v15; // r8d
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // edx
  LONG v19; // r9d
  int v20; // edx
  LONG v21; // ecx
  __int128 v23; // [rsp+20h] [rbp-28h] BYREF

  v8 = (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, struct Geometry::CRect *))(**((_QWORD **)this + 5)
                                                                                         + 112LL))(
         *((_QWORD *)this + 5),
         a2,
         a4);
  if ( v8 >= 0 && (*((_DWORD *)a4 + 2) - *(_DWORD *)a4 != a3->cx || *((_DWORD *)a4 + 3) - *((_DWORD *)a4 + 1) != a3->cy) )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *))(**((_QWORD **)this + 5) + 192LL))(
           *((_QWORD *)this + 5),
           a2);
    if ( v8 >= 0 )
    {
      v9 = *((_DWORD *)a4 + 1);
      LODWORD(v23) = *(_DWORD *)a4;
      DWORD2(v23) = a3->cx + v23;
      cy = a3->cy;
      DWORD1(v23) = v9;
      HIDWORD(v23) = v9 + cy;
      if ( !CPortraitTileLayoutResolver::_IsValidAndEmptyTargetRect(this, (const struct Geometry::CRect *)&v23) )
      {
        v11 = *((_DWORD *)a4 + 2);
        cx = a3->cx;
        if ( (signed int)(v11 - *(_DWORD *)a4) >= a3->cx
          || (DWORD1(v23) = *((_DWORD *)a4 + 1),
              v13 = a3->cy + DWORD1(v23),
              LODWORD(v23) = v11 - cx,
              *((_QWORD *)&v23 + 1) = __PAIR64__(v13, v11),
              !CPortraitTileLayoutResolver::_IsValidAndEmptyTargetRect(this, (const struct Geometry::CRect *)&v23)) )
        {
          v14 = *((_DWORD *)a4 + 3);
          v15 = a3->cy;
          if ( (int)(v14 - *((_DWORD *)a4 + 1)) >= v15
            || (LODWORD(v23) = *(_DWORD *)a4,
                v16 = a3->cx + v23,
                DWORD1(v23) = v14 - v15,
                *((_QWORD *)&v23 + 1) = __PAIR64__(v14, v16),
                !CPortraitTileLayoutResolver::_IsValidAndEmptyTargetRect(this, (const struct Geometry::CRect *)&v23)) )
          {
            v17 = *((_DWORD *)a4 + 2);
            if ( (signed int)(v17 - *(_DWORD *)a4) >= a3->cx
              || (v18 = *((_DWORD *)a4 + 3), v19 = a3->cy, (int)(v18 - *((_DWORD *)a4 + 1)) >= v19)
              || (LODWORD(v23) = v17 - a3->cx,
                  DWORD1(v23) = v18 - v19,
                  *((_QWORD *)&v23 + 1) = __PAIR64__(v18, v17),
                  !CPortraitTileLayoutResolver::_IsValidAndEmptyTargetRect(this, (const struct Geometry::CRect *)&v23)) )
            {
              v20 = *((_DWORD *)a4 + 1);
              LODWORD(v23) = *(_DWORD *)a4;
              DWORD2(v23) = a3->cx + v23;
              v21 = a3->cy;
              DWORD1(v23) = v20;
              HIDWORD(v23) = v20 + v21;
            }
          }
        }
      }
      *(_OWORD *)a4 = v23;
    }
    (*(void (__fastcall **)(_QWORD, const struct _GUID *))(**((_QWORD **)this + 5) + 200LL))(*((_QWORD *)this + 5), a2);
  }
  return (unsigned int)v8;
}
