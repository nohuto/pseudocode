/*
 * XREFs of ?AddRef@CDummyUnknown@@UEAAKXZ @ 0x1801740D0
 * Callers:
 *     ?AddRef@CDummyUnknown@@WBA@EAAKXZ @ 0x180170C40 (-AddRef@CDummyUnknown@@WBA@EAAKXZ.c)
 *     ?AddRef@CAssocArray@@W7EAAKXZ @ 0x180170CA0 (-AddRef@CAssocArray@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDummyUnknown::AddRef(CDummyUnknown *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 6) + 1);
  *((_DWORD *)this + 6) = result;
  return result;
}
