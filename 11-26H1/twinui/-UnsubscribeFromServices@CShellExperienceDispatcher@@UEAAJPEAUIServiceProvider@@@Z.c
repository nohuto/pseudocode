/*
 * XREFs of ?UnsubscribeFromServices@CShellExperienceDispatcher@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800AB0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Close@CShellExperienceDispatcher@@UEAAJXZ @ 0x1800AB100 (-Close@CShellExperienceDispatcher@@UEAAJXZ.c)
 */

__int64 __fastcall CShellExperienceDispatcher::UnsubscribeFromServices(
        CShellExperienceDispatcher *this,
        struct IServiceProvider *a2)
{
  CShellExperienceDispatcher::Close((CShellExperienceDispatcher *)((char *)this + 96));
  return 0LL;
}
