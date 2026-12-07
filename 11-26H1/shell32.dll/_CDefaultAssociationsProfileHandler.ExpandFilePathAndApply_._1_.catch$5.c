/*
 * XREFs of _CDefaultAssociationsProfileHandler::ExpandFilePathAndApply_::_1_::catch$5
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void *__fastcall CDefaultAssociationsProfileHandler::ExpandFilePathAndApply_::_1_::catch_5(wil *a1, __int64 a2)
{
  int v3; // eax
  int v4; // ebx

  v3 = wil::ResultFromCaughtException(a1);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return &loc_1805BF3BC;
  }
  if ( v3 == -2147024894 )
  {
    return &loc_1805BF3B7;
  }
  wil::details::in1diag3::Return_Hr(
    *(wil::details::in1diag3 **)(a2 + 632),
    423LL,
    (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
    (const char *)(unsigned int)v3);
  *(_DWORD *)(a2 + 56) = v4;
  return &loc_1805BF3D6;
}
