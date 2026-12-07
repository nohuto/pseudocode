/*
 * XREFs of ?AddRef@CDummyUnknown@@UEAAKXZ
 * Callers:
 *     ?AddRef@CDummyUnknown@@WBA@EAAKXZ
 *     ?AddRef@CISFMenuCallback@@W7EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CDummyUnknown::AddRef(CDummyUnknown *this)
{
  return (unsigned int)++*((_DWORD *)this + 6);
}
