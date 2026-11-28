/*
 * XREFs of ?ShutdownServices@CSearchSuggestionsService@@UEAAJPEAUIProfferService@@@Z @ 0x180107D40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSearchSuggestionsService::ShutdownServices(
        CSearchSuggestionsService *this,
        struct IProfferService *a2)
{
  unsigned int v2; // esi
  __int64 result; // rax

  v2 = *((_DWORD *)this + 6);
  result = 0LL;
  if ( v2 )
  {
    result = ((__int64 (__fastcall *)(struct IProfferService *, _QWORD))a2->lpVtbl->RevokeService)(a2, v2);
    *((_DWORD *)this + 6) = 0;
  }
  return result;
}
