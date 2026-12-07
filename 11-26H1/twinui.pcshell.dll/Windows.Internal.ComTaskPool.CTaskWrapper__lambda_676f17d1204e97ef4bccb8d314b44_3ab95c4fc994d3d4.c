/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_676f17d1204e97ef4bccb8d314b44d98___::CTaskWrapper__lambda_676f17d1204e97ef4bccb8d314b44d98_____lambda_676f17d1204e97ef4bccb8d314b44d98___
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_676f17d1204e97ef4bccb8d314b44d98___
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_676f17d1204e97ef4bccb8d314b44d98___::CTaskWrapper__lambda_676f17d1204e97ef4bccb8d314b44d98_____lambda_676f17d1204e97ef4bccb8d314b44d98___(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_QWORD *)a1);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 16);
  *(_QWORD *)a1 = &off_180787028;
  return a1;
}
