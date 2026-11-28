/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8cde8eb3b18a26330130a5ff4fcb6925___::CTaskWrapper__lambda_8cde8eb3b18a26330130a5ff4fcb6925_____lambda_8cde8eb3b18a26330130a5ff4fcb6925___ @ 0x18059E020
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8cde8eb3b18a26330130a5ff4fcb6925___ @ 0x18059E08C (Windows--Internal--ComTaskPool--QueueTask__lambda_8cde8eb3b18a26330130a5ff4fcb6925___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180174118 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

__int64 *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8cde8eb3b18a26330130a5ff4fcb6925___::CTaskWrapper__lambda_8cde8eb3b18a26330130a5ff4fcb6925_____lambda_8cde8eb3b18a26330130a5ff4fcb6925___(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v4; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  v4 = *a2;
  *a2 = 0LL;
  a1[2] = v4;
  a1[3] = 0LL;
  if ( a1 != a2 - 2 )
  {
    a1[3] = a2[1];
    a2[1] = 0LL;
  }
  a1[4] = a2[2];
  a1[5] = a2[3];
  *a1 = (__int64)&off_18061DA68;
  return a1;
}
