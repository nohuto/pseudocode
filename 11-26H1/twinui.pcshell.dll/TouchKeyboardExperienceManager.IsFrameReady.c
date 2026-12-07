/*
 * XREFs of ?IsFrameReady@TouchKeyboardExperienceManager@@AEBA_NPEAUIApplicationFrame@@@Z
 * Callers:
 *     _lambda_3108a828ccc78e8ee1f992a9f1631750_::operator()
 *     _lambda_55ba45826ae80f45def6e976b80eef69_::operator()
 *     _lambda_983f23733aca17b24221a9b5c7684485_::operator()
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall TouchKeyboardExperienceManager::IsFrameReady(
        TouchKeyboardExperienceManager *this,
        struct IApplicationFrame *a2)
{
  char v2; // bl
  __int64 v4; // rax
  __int64 v5; // rax
  TouchKeyboardExperienceManager *v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v7 = this;
  v2 = 0;
  if ( !a2 )
  {
    return 0;
  }
  v4 = *(_QWORD *)a2;
  v7 = 0LL;
  if ( (*(int (__fastcall **)(struct IApplicationFrame *, TouchKeyboardExperienceManager **))(v4 + 24))(a2, &v7) < 0 )
  {
    return 0;
  }
  v5 = *(_QWORD *)a2;
  v8 = 0LL;
  if ( (*(int (__fastcall **)(struct IApplicationFrame *, __int64 *))(v5 + 40))(a2, &v8) < 0 )
  {
    return 0;
  }
  if ( v7 )
  {
    return v8 != 0;
  }
  return v2;
}
