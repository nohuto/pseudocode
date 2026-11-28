/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9700da8f7466bc3be3b1ad566fc372b7___::CTaskWrapper__lambda_9700da8f7466bc3be3b1ad566fc372b7_____lambda_9700da8f7466bc3be3b1ad566fc372b7___ @ 0x18033C234
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9700da8f7466bc3be3b1ad566fc372b7___ @ 0x18033C87C (Windows--Internal--ComTaskPool--QueueTask__lambda_9700da8f7466bc3be3b1ad566fc372b7___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180049E7C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9700da8f7466bc3be3b1ad566fc372b7___::CTaskWrapper__lambda_9700da8f7466bc3be3b1ad566fc372b7_____lambda_9700da8f7466bc3be3b1ad566fc372b7___(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_QWORD *)a1);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v4 = (_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( a1 + 24 != a2 + 8 )
  {
    *(_QWORD *)(a1 + 24) = *v4;
    *v4 = 0LL;
  }
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 16);
  *(_QWORD *)a1 = &off_180405618;
  return a1;
}
