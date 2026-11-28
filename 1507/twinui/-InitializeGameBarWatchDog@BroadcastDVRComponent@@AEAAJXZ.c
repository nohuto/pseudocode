/*
 * XREFs of ?InitializeGameBarWatchDog@BroadcastDVRComponent@@AEAAJXZ @ 0x1800BBDF4
 * Callers:
 *     ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800F7810 (-SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Delete@?$unique_ptr@VGameBarWatchDog@@U?$default_delete@VGameBarWatchDog@@@std@@@std@@AEAAXXZ @ 0x1800F31A4 (-_Delete@-$unique_ptr@VGameBarWatchDog@@U-$default_delete@VGameBarWatchDog@@@std@@@std@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall BroadcastDVRComponent::InitializeGameBarWatchDog(BroadcastDVRComponent *this)
{
  char **v1; // rdi
  char *v3; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char **)((char *)this + 360);
  if ( *((_QWORD *)this + 45) )
    return 2147549183LL;
  v3 = (char *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    *(_QWORD *)v3 = &GameBarWatchDog::`vftable';
    InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v3 + 8), 0, 0);
    *((_QWORD *)v3 + 6) = 0LL;
    *((_QWORD *)v3 + 7) = 0LL;
    *((_DWORD *)v3 + 16) = 0;
    *((_QWORD *)v3 + 9) = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  v6 = v3;
  if ( v1 != &v6 )
  {
    v6 = 0LL;
    if ( v3 != *v1 )
    {
      std::unique_ptr<GameBarWatchDog>::_Delete(v1);
      *v1 = v3;
    }
  }
  std::unique_ptr<GameBarWatchDog>::_Delete(&v6);
  if ( *v1 )
  {
    if ( this != (BroadcastDVRComponent *)-120LL )
      *((_QWORD *)*v1 + 9) = (char *)this + 120;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x73C,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
