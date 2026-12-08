/*
 * XREFs of ?SetDetailTextContentType@CAutoPlayHandlerChooser@@MEAAJPEBG@Z
 * Callers:
 *     ?_ShowDialog@CAutoplayDialog@@AEAAJXZ
 * Callees:
 *     SHFormatResMessageArgAlloc
 */

__int64 __fastcall CAutoPlayHandlerChooser::SetDetailTextContentType(LPVOID *this, const unsigned __int16 *a2)
{
  WCHAR *v2; // rbx
  __int64 result; // rax

  v2 = (WCHAR *)(this + 32);
  CoTaskMemFree(this[32]);
  result = SHFormatResMessageArgAlloc((HMODULE)&_ImageBase, 0x2708u, v2, a2);
  if ( (int)result >= 0 )
  {
    CoTaskMemFree(this[39]);
    return SHFormatResMessageArgAlloc((HMODULE)&_ImageBase, 0x26FAu, (WCHAR *)this + 156, a2);
  }
  return result;
}
