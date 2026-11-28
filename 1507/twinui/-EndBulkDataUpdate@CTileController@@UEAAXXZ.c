/*
 * XREFs of ?EndBulkDataUpdate@CTileController@@UEAAXXZ @ 0x18058BA90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileController::EndBulkDataUpdate(CTileController *this)
{
  _DWORD *v1; // rsi

  v1 = (_DWORD *)((char *)this + 408);
  if ( *((_DWORD *)this + 102) )
  {
    (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 5) + 72LL))(*((_QWORD *)this + 5), (char *)this + 408);
    *v1 = 0;
  }
}
