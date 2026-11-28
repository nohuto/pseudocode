/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3f2721ac6dde9cf1b4a8952ec954cc17___::Run @ 0x18008BF80
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveEntryForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x18008BFC4 (-RemoveEntryForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3f2721ac6dde9cf1b4a8952ec954cc17___::Run(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = AppCustomizedMenuMap::RemoveEntryForView(
         (AppCustomizedMenuMap *)(*(_QWORD *)(a1 + 16) + 24LL),
         *(HWND *)(a1 + 40));
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x46E,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v1);
}
