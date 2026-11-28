/*
 * XREFs of ?AddRef@CACLMulti@@UEAAKXZ @ 0x1800BEBD0
 * Callers:
 *     ?AddRef@CACLMulti@@W7EAAKXZ @ 0x180169430 (-AddRef@CACLMulti@@W7EAAKXZ.c)
 *     ?AddRef@CACLMulti@@WBA@EAAKXZ @ 0x180169440 (-AddRef@CACLMulti@@WBA@EAAKXZ.c)
 *     ?AddRef@CACLMulti@@WBI@EAAKXZ @ 0x180169450 (-AddRef@CACLMulti@@WBI@EAAKXZ.c)
 *     ?AddRef@CACLMulti@@WCA@EAAKXZ @ 0x180169460 (-AddRef@CACLMulti@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLMulti::AddRef(CACLMulti *this)
{
  return (unsigned int)++*((_DWORD *)this + 10);
}
