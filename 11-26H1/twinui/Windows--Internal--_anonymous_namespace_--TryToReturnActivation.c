/*
 * XREFs of Windows::Internal::_anonymous_namespace_::TryToReturnActivation @ 0x18020D844
 * Callers:
 *     ?ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ @ 0x18020D08C (-ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006ABF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4832b4d1665146efa32a4ac58052b304_____lambda_4832b4d1665146efa32a4ac58052b304___ @ 0x180209DF4 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4832b4d166514.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::_anonymous_namespace_::TryToReturnActivation(__int64 a1)
{
  unsigned int UniqueContext; // edi
  volatile signed __int32 **v2; // rax
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rcx
  __int64 result; // rax
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF
  volatile signed __int32 *v7; // [rsp+50h] [rbp+8h] BYREF

  *(_QWORD *)&v6 = a1;
  DWORD2(v6) = 0;
  UniqueContext = SHTaskPoolGetUniqueContext(a1);
  v2 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4832b4d1665146efa32a4ac58052b304_____lambda_4832b4d1665146efa32a4ac58052b304___(
         &v7,
         &v6);
  v3 = *v2;
  *v2 = 0LL;
  v4 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v4);
  }
  result = SHTaskPoolQueueTask(3LL, 64LL, UniqueContext, 0LL, v3, 0LL);
  if ( v3 )
    return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
  return result;
}
