/*
 * XREFs of ?AddRef@CDummyUnknown@@UEAAKXZ @ 0x1801B9C60
 * Callers:
 *     ?AddRef@CISFMenuCallback@@W7EAAKXZ @ 0x1802C20D0 (-AddRef@CISFMenuCallback@@W7EAAKXZ.c)
 *     ?AddRef@CDummyUnknown@@WBA@EAAKXZ @ 0x1802C20E0 (-AddRef@CDummyUnknown@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDummyUnknown::AddRef(CDummyUnknown *this)
{
  return (unsigned int)++*((_DWORD *)this + 6);
}
