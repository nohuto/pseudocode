/*
 * XREFs of ?_GetAndClearAnimatedWhenUncloaked@CTopLevelWindow3D@@AEAA_NXZ
 * Callers:
 *     ?ShowWindow@CTopLevelWindow3D@@QEAAJ_N0@Z
 * Callees:
 *     <none>
 */

bool __fastcall CTopLevelWindow3D::_GetAndClearAnimatedWhenUncloaked(CTopLevelWindow3D *this)
{
  __int64 v1; // rdx
  bool result; // al

  v1 = *((_QWORD *)this + 29);
  if ( *(_DWORD *)(v1 + 744) != 93 )
  {
    return 0;
  }
  result = 1;
  *(_DWORD *)(v1 + 744) = 4095;
  return result;
}
