/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2b28fb2845f82419e85539178dfd0291___::CTaskWrapper__lambda_2b28fb2845f82419e85539178dfd0291_____lambda_2b28fb2845f82419e85539178dfd0291___ @ 0x1803BD0D4
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2b28fb2845f82419e85539178dfd0291___ @ 0x1803BD144 (Windows--Internal--ComTaskPool--QueueTask__lambda_2b28fb2845f82419e85539178dfd0291___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180174118 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2b28fb2845f82419e85539178dfd0291___::CTaskWrapper__lambda_2b28fb2845f82419e85539178dfd0291_____lambda_2b28fb2845f82419e85539178dfd0291___(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_QWORD *)a1);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 8);
  v4 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a1 + 32) = v4;
  *(_DWORD *)(a1 + 40) = *(_DWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 44) = *(_QWORD *)(a2 + 28);
  *(_QWORD *)a1 = &off_180608228;
  return a1;
}
