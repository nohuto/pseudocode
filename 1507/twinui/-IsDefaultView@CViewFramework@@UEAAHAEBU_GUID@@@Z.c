/*
 * XREFs of ?IsDefaultView@CViewFramework@@UEAAHAEBU_GUID@@@Z @ 0x18027ADF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CViewFramework::IsDefaultView(CViewFramework *this, const struct _GUID *a2)
{
  __int64 v2; // r8

  v2 = *(_QWORD *)&a2->Data1 - *((_QWORD *)this + 24);
  if ( *(_QWORD *)&a2->Data1 == *((_QWORD *)this + 24) )
    v2 = *(_QWORD *)a2->Data4 - *((_QWORD *)this + 25);
  return v2 == 0;
}
