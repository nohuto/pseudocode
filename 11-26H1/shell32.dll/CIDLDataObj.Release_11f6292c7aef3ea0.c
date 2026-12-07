/*
 * XREFs of ?Release@CIDLDataObj@@UEAAKXZ
 * Callers:
 *     ?Release@CIDLDataObj@@W7EAAKXZ
 *     ?Release@CIDLDataObj@@WBA@EAAKXZ
 *     ?Release@CIDLDataObj@@WBI@EAAKXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CIDLDataObj::Release(CIDLDataObj *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 9);
  if ( !v1 && this )
  {
    (*(void (__fastcall **)(CIDLDataObj *, __int64))(*(_QWORD *)this + 96LL))(this, 1LL);
  }
  return v1;
}
