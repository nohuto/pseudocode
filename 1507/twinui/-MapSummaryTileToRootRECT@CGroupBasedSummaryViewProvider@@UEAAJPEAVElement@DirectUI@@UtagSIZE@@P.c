/*
 * XREFs of ?MapSummaryTileToRootRECT@CGroupBasedSummaryViewProvider@@UEAAJPEAVElement@DirectUI@@UtagSIZE@@PEAUCRect@Geometry@@PEAI@Z @ 0x1802C7AE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_cast@VCSummaryGridTileElement@@@@YAPEAVCSummaryGridTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802C7948 (--$element_cast@VCSummaryGridTileElement@@@@YAPEAVCSummaryGridTileElement@@PEAVElement@DirectUI@.c)
 */

__int64 __fastcall CGroupBasedSummaryViewProvider::MapSummaryTileToRootRECT(
        CGroupBasedSummaryViewProvider *this,
        struct DirectUI::Element *a2,
        struct tagSIZE a3,
        struct Geometry::CRect *a4,
        unsigned int *a5)
{
  __int64 v8; // rax
  __int64 v9; // rdi
  struct tagSIZE v11; // [rsp+30h] [rbp-58h]
  __int128 v12; // [rsp+38h] [rbp-50h] BYREF

  v11 = a3;
  *a5 = -1;
  v8 = element_cast<CSummaryGridTileElement>((__int64)a2);
  if ( a2
    && (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 3) + 216LL))(
         *((_QWORD *)this + 3),
         *(_QWORD *)(v8 + 376),
         *(unsigned int *)(v8 + 368),
         a5) >= 0
    && (v9 = *((_QWORD *)this + 2),
        v12 = 0LL,
        (*(int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, __int128 *, struct tagSIZE))(*(_QWORD *)v9 + 32LL))(
          v9,
          *a5,
          0LL,
          0LL,
          0LL,
          &v12,
          v11) >= 0) )
  {
    *(_DWORD *)a4 = v12;
    *((_DWORD *)a4 + 2) = DWORD2(v12);
  }
  else
  {
    *(_DWORD *)a4 = 0;
    *((_DWORD *)a4 + 2) = 0;
  }
  *((_DWORD *)a4 + 1) = 0;
  *((_DWORD *)a4 + 3) = v11.cy;
  return 0LL;
}
