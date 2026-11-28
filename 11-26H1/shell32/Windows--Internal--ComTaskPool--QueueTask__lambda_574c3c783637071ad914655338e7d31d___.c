/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_574c3c783637071ad914655338e7d31d___ @ 0x18018059C
 * Callers:
 *     SHWriteClassesOfCategories @ 0x180180350 (SHWriteClassesOfCategories.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049B20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_574c3c783637071ad914655338e7d31d_____lambda_574c3c783637071ad914655338e7d31d___ @ 0x180180630 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_574c3c7836370.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Windows::Internal::ComTaskPool::QueueTask__lambda_574c3c783637071ad914655338e7d31d___()
{
  __int64 *v0; // rax
  volatile int *v1; // rdx
  __int64 v2; // rbx
  __int64 v3; // rcx
  DWORD CurrentThreadId; // eax
  unsigned int v5; // edi
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v0 = (__int64 *)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_574c3c783637071ad914655338e7d31d_____lambda_574c3c783637071ad914655338e7d31d___(&v7);
  v2 = *v0;
  *v0 = 0LL;
  v3 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(v3, v1);
  }
  CurrentThreadId = GetCurrentThreadId();
  v5 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId, 0LL, v2, 0LL);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return v5;
}
