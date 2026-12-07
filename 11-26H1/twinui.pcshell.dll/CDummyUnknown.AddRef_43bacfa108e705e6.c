/*
 * XREFs of ?AddRef@CDummyUnknown@@UEAAKXZ
 * Callers:
 *     ?AddRef@CDummyUnknown@@W7EAAKXZ
 *     ?AddRef@CDummyUnknown@@WBA@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CDummyUnknown::AddRef(CDummyUnknown *this)
{
  return (unsigned int)++*((_DWORD *)this + 6);
}
