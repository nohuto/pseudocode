/*
 * XREFs of ??1CEResourceLock@@QEAA@XZ
 * Callers:
 *     ??1CTouchProcessor@@QEAA@XZ
 *     UnInitializeInputComponents
 * Callees:
 *     <none>
 */

void __fastcall CEResourceLock::~CEResourceLock(PVOID *this)
{
  _ERESOURCE *v2; // rcx

  v2 = (_ERESOURCE *)*this;
  if ( v2 )
  {
    ExDeleteResourceLite(v2);
    ExFreePoolWithTag(*this, 0);
    *this = 0LL;
  }
}
