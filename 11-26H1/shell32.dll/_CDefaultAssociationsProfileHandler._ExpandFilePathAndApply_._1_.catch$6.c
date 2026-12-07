/*
 * XREFs of _CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply_::_1_::catch$6
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void *__fastcall CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply_::_1_::catch_6(wil *a1, __int64 a2)
{
  int v3; // eax
  int v4; // ebx

  v3 = wil::ResultFromCaughtException(a1);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return &loc_1802035BF;
  }
  if ( v3 == -2147024894 )
  {
    return &loc_1802035B2;
  }
  wil::details::in1diag3::Return_Hr(
    *(wil::details::in1diag3 **)(a2 + 632),
    465LL,
    (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
    (const char *)(unsigned int)v3);
  *(_DWORD *)(a2 + 56) = v4;
  return &loc_1802035B9;
}
