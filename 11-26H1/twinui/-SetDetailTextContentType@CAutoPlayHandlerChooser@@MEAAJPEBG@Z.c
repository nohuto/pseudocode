/*
 * XREFs of ?SetDetailTextContentType@CAutoPlayHandlerChooser@@MEAAJPEBG@Z @ 0x180163C30
 * Callers:
 *     ?_ShowDialog@CAutoplayDialog@@AEAAJXZ @ 0x1801698BC (-_ShowDialog@CAutoplayDialog@@AEAAJXZ.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18008F868 (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::SetDetailTextContentType(LPVOID *this, const unsigned __int16 *a2)
{
  char *v2; // rbx
  __int64 result; // rax

  v2 = (char *)(this + 32);
  CoTaskMemFree(this[32]);
  result = SHFormatResMessageArgAlloc((__int64)&_ImageBase, 9992LL, (__int64)v2, a2);
  if ( (int)result >= 0 )
  {
    CoTaskMemFree(this[39]);
    return SHFormatResMessageArgAlloc((__int64)&_ImageBase, 9978LL, (__int64)(this + 39), a2);
  }
  return result;
}
