/*
 * XREFs of ?bNext@BEZIER@@QEAAHPEAU_POINTFIX@@@Z
 * Callers:
 *     ?vNextPoint@LINER@pathwide@@AEAAXXZ
 * Callees:
 *     <none>
 */

int __fastcall BEZIER::bNext(BEZIER *this, struct _POINTFIX *a2)
{
  if ( *((_DWORD *)this + 42) )
  {
    return BEZIER32::bNext((__int64)this);
  }
  else
  {
    return BEZIER64::bNext(this, a2);
  }
}
