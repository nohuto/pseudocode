/*
 * XREFs of ?SetGroupBy@CDefView@@UEAAJAEBU_tagpropertykey@@H@Z @ 0x180344590
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180182994 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::SetGroupBy(CDefView *this, const struct _tagpropertykey *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *))(**((_QWORD **)this + 172) + 32LL))(
           *((_QWORD *)this + 172),
           a2);
}
