/*
 * XREFs of ?Release@CEnumerableObjectCollection@@UEAAKXZ
 * Callers:
 *     ?Release@CEnumerableObjectCollection@@W7EAAKXZ
 *     ?Release@CEnumerableObjectCollection@@WBA@EAAKXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEnumerableObjectCollection::Release(CEnumerableObjectCollection *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    (*(void (__fastcall **)(CEnumerableObjectCollection *, __int64))(*(_QWORD *)this + 72LL))(this, 1LL);
  }
  return v1;
}
