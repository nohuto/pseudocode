/*
 * XREFs of ?SetParameters@CWRLExecuteCommandBase@@UEAAJPEBG@Z @ 0x1803899A0
 * Callers:
 *     <none>
 * Callees:
 *     Str_SetPtrW @ 0x1800844C0 (Str_SetPtrW.c)
 */

__int64 __fastcall CWRLExecuteCommandBase::SetParameters(LPWSTR *this, const unsigned __int16 *a2)
{
  __int64 result; // rax

  if ( !Str_SetPtrW(this + 11, a2) )
    return 2147942414LL;
  result = 0LL;
  *((_DWORD *)this + 14) |= 4u;
  return result;
}
