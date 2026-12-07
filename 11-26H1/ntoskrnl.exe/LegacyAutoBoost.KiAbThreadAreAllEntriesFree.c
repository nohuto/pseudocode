/*
 * XREFs of ?KiAbThreadAreAllEntriesFree@LegacyAutoBoost@@YAKPEAU_KTHREAD@@@Z
 * Callers:
 *     KeAbThreadAreAllEntriesFree
 *     KiAbProcessPreContextSwitch
 * Callees:
 *     <none>
 */

__int64 __fastcall LegacyAutoBoost::KiAbThreadAreAllEntriesFree(LegacyAutoBoost *this, struct _KTHREAD *a2)
{
  __int64 v2; // rdx
  unsigned int v3; // r9d
  BOOL v4; // r10d

  v2 = *((_QWORD *)this + 143);
  v3 = 1;
  if ( v2 )
  {
    v4 = (unsigned int)(1LL << *(_BYTE *)(v2 + 12)) - 1 == (unsigned __int16)(*(_WORD *)(v2 + 8) | *(_WORD *)(v2 + 10));
  }
  else
  {
    v4 = 1;
  }
  if ( (unsigned int)(1LL << *(_BYTE *)(*((_QWORD *)this + 142) + 12LL)) - 1 != (unsigned __int16)(*(_WORD *)(*((_QWORD *)this + 142) + 8LL) | *(_WORD *)(*((_QWORD *)this + 142) + 10LL))
    || !v4 )
  {
    return 0;
  }
  return v3;
}
