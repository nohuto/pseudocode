/*
 * XREFs of ??$QueryInterface@UIVisual@Composition@UI@Windows@@@CResourceProxy@@QEAAJPEAPEAUIVisual@Composition@UI@Windows@@@Z
 * Callers:
 *     ?Initialize@CGlobalLightSet@@AEAAJXZ
 *     ?PositionCoordinateSpaceVisual@CGlobalLightSet@@AEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CResourceProxy::QueryInterface<Windows::UI::Composition::IVisual>(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, __int64))(**(_QWORD **)(a1 + 16) + 104LL))(
         *(_QWORD *)(a1 + 16),
         *(unsigned int *)(a1 + 24),
         &GUID_117e202d_a859_4c89_873b_c2aa566788e3,
         a2);
  v3 = v2;
  if ( v2 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    87LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\Resource.h",
    (const char *)(unsigned int)v2);
  return v3;
}
