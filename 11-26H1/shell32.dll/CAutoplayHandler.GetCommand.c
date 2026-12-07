/*
 * XREFs of ?GetCommand@CAutoplayHandler@@UEAAJPEAPEAG@Z
 * Callers:
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 */

__int64 __fastcall CAutoplayHandler::GetCommand(CAutoplayHandler *this, unsigned __int16 **a2)
{
  __int64 result; // rax
  const WCHAR *v3; // r8

  *a2 = 0LL;
  result = 1LL;
  v3 = (const WCHAR *)*((_QWORD *)this + 8);
  if ( v3 )
  {
    return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, v3, a2);
  }
  return result;
}
