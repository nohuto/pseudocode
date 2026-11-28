/*
 * XREFs of ?PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x1800C2790
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800C2AC0 (-_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLayoutManager::PublishServices(
        CLayoutManager *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  char *v3; // rdi
  __int64 result; // rax
  char *v7; // rsi

  v3 = (char *)this - 80;
  result = CLayoutManager::_Initialize((CLayoutManager *)((char *)this - 80), a2);
  v7 = 0LL;
  if ( (int)result >= 0 )
  {
    if ( v3 )
      v7 = (char *)this - 24;
    return ((__int64 (__fastcall *)(struct IProfferService *, SID *, char *, char *))a3->lpVtbl->ProfferService)(
             a3,
             &SID_ImmersiveLayout,
             v7,
             (char *)this + 64);
  }
  return result;
}
