/*
 * XREFs of ?GetMaximumRowCount@CTileController@@UEAAHXZ @ 0x18058CC60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::GetMaximumRowCount(CTileController *this)
{
  __int64 v1; // rdi
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+28h] [rbp-10h]

  v1 = *((_QWORD *)this + 17);
  v3 = 0LL;
  v4 = 0;
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 288LL))(v1, &v3);
  return HIDWORD(v3);
}
