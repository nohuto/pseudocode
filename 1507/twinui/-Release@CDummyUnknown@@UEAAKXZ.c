/*
 * XREFs of ?Release@CDummyUnknown@@UEAAKXZ @ 0x180024620
 * Callers:
 *     BindCtx_AddObjectParam @ 0x180024538 (BindCtx_AddObjectParam.c)
 *     ?Release@CDummyUnknown@@W7EAAKXZ @ 0x180160660 (-Release@CDummyUnknown@@W7EAAKXZ.c)
 *     ?Release@CDummyUnknown@@WBA@EAAKXZ @ 0x180160670 (-Release@CDummyUnknown@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDummyUnknown::Release(CDummyUnknown *this)
{
  __int64 result; // rax

  result = (unsigned int)--*((_DWORD *)this + 6);
  if ( (int)result <= 0 )
  {
    operator delete(this);
    return 0LL;
  }
  return result;
}
