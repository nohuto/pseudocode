/*
 * XREFs of ?_CalculateEditBoxContainerSize@CGridGroup@@AEBAJAEBUCRect@Geometry@@00PEBU23@_NPEAUCSize@3@PEAU23@@Z @ 0x1802E873C
 * Callers:
 *     ?_UpdateEditBoxSize@CGridGroup@@AEAAXPEBUCRect@Geometry@@@Z @ 0x1802E9E34 (-_UpdateEditBoxSize@CGridGroup@@AEAAXPEBUCRect@Geometry@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CGridGroup::_CalculateEditBoxContainerSize(
        CGridGroup *this,
        const struct Geometry::CRect *a2,
        const struct Geometry::CRect *a3,
        const struct Geometry::CRect *a4,
        const struct Geometry::CRect *a5,
        bool a6,
        struct Geometry::CSize *a7,
        struct Geometry::CRect *a8)
{
  int v9; // ebp
  int v12; // ecx
  int v13; // edx
  struct Geometry::CRect *v14; // rcx
  struct Geometry::CSize *v15; // rax
  char v17; // [rsp+48h] [rbp+10h] BYREF

  v9 = *((_DWORD *)a2 + 3);
  if ( a6 )
    v12 = *(_DWORD *)(*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 41) + 168LL))(
                       *((_QWORD *)this + 41),
                       &v17);
  else
    v12 = 0;
  v13 = v12 + *((_DWORD *)a4 + 2) + *((_DWORD *)a3 + 2) - *(_DWORD *)a3 - *(_DWORD *)a4;
  if ( a5 && v13 >= *((_DWORD *)a5 + 2) - *(_DWORD *)a5 )
    v13 = *((_DWORD *)a5 + 2) - *(_DWORD *)a5;
  v14 = a8;
  *(_DWORD *)a8 = *(_DWORD *)a2;
  *((_DWORD *)v14 + 1) = *((_DWORD *)a2 + 1);
  *((_DWORD *)v14 + 2) = v13 - *((_DWORD *)a2 + 2);
  *((_DWORD *)v14 + 3) = v9 - *((_DWORD *)a2 + 3);
  v15 = a7;
  *((_DWORD *)a7 + 1) = v9;
  *(_DWORD *)v15 = v13;
  return 0LL;
}
