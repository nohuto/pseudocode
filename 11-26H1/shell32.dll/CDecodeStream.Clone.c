/*
 * XREFs of ?Clone@CDecodeStream@@UEAAJPEAPEAUIStream@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FilterAccess@CDecodeStream@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDecodeStream::Clone(CDecodeStream *this, struct IStream **a2)
{
  __int64 result; // rax

  result = CDecodeStream::FilterAccess(this);
  if ( (int)result >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, struct IStream **))(**((_QWORD **)this + 1) + 104LL))(
             *((_QWORD *)this + 1),
             a2);
  }
  return result;
}
