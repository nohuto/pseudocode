/*
 * XREFs of ?RemoveHDEVFromList@@YAXPEAPEAUHDEV__@@PEAU1@@Z
 * Callers:
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     _PDEVOBJ::PDEVOBJ_::_2_::_lambda_1_::operator()
 * Callees:
 *     <none>
 */

void __fastcall RemoveHDEVFromList(HDEV *a1, HDEV a2)
{
  _QWORD *v2; // r8

  v2 = *a1;
  if ( *a1 == a2 )
  {
    *a1 = *(HDEV *)a2;
  }
  else
  {
    while ( v2 )
    {
      if ( (HDEV)*v2 == a2 )
      {
        *v2 = *(_QWORD *)a2;
        return;
      }
      v2 = (_QWORD *)*v2;
    }
  }
}
