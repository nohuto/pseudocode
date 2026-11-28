/*
 * XREFs of ?InitTasks@CEnumUITasks@@QEAAJQEBQEBU_GUID@@K@Z @ 0x18013A950
 * Callers:
 *     LegacyEnumTasks @ 0x18013A8A0 (LegacyEnumTasks.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_s_1 @ 0x18019D6CC (memcpy_s_1.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CEnumUITasks::InitTasks(CEnumUITasks *this, const struct _GUID *const *const a2, unsigned int a3)
{
  unsigned int v3; // edi
  void *const *v4; // r14
  rsize_t v7; // rsi
  int v8; // ebx
  __int64 result; // rax

  v3 = a3;
  v4 = (void *const *)((char *)this + 16);
  *((_QWORD *)this + 2) = 0LL;
  v7 = 8LL * a3;
  if ( is_mul_ok(a3, 8uLL) )
  {
    v8 = CTLocalAllocPolicy::Alloc(this, 64, 8LL * a3, (void **)this + 2);
    if ( v8 >= 0 )
      memcpy_s_1(*v4, v7, a2, v7);
  }
  else
  {
    v8 = -2147024362;
  }
  if ( v8 < 0 )
    v3 = 0;
  result = (unsigned int)v8;
  *((_DWORD *)this + 6) = v3;
  return result;
}
