/*
 * XREFs of ?EndTileRearrange@CTileController@@UEAAJI@Z @ 0x18058BBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::EndTileRearrange(CTileController *this)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *((_QWORD *)this + 6);
  *((_DWORD *)this + 62) = -1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 288LL))(v1);
  if ( *((_BYTE *)this + 608) )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 80LL))(*((_QWORD *)this + 8));
  result = 0LL;
  *((_BYTE *)this + 608) = 0;
  return result;
}
