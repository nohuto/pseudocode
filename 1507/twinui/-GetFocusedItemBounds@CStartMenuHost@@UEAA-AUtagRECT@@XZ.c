/*
 * XREFs of ?GetFocusedItemBounds@CStartMenuHost@@UEAA?AUtagRECT@@XZ @ 0x1802A0FC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

struct tagRECT *__fastcall CStartMenuHost::GetFocusedItemBounds(
        CStartMenuHost *this,
        struct tagRECT *__return_ptr retstr)
{
  __int64 v2; // rdi
  __int64 *v3; // r14
  __int64 v5; // rsi
  unsigned int v6; // eax
  struct tagRECT *result; // rax
  struct tagRECT v8; // [rsp+30h] [rbp-38h] BYREF

  v2 = *((_QWORD *)this + 18);
  v3 = (__int64 *)*((_QWORD *)this + 26);
  v8 = 0LL;
  v5 = *v3;
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 360LL))(v2);
  (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD, _QWORD, struct tagRECT *))(v5 + 32))(
    v3,
    v6,
    0LL,
    0LL,
    0LL,
    &v8);
  result = retstr;
  *retstr = v8;
  return result;
}
