/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_183c6780391331a899f97b441430d141___::CTaskWrapper__lambda_183c6780391331a899f97b441430d141_____lambda_183c6780391331a899f97b441430d141___ @ 0x1802A5204
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_183c6780391331a899f97b441430d141___ @ 0x180376140 (Windows--Internal--ComTaskPool--QueueTask__lambda_183c6780391331a899f97b441430d141___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180174118 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_183c6780391331a899f97b441430d141___::CTaskWrapper__lambda_183c6780391331a899f97b441430d141_____lambda_183c6780391331a899f97b441430d141___(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_QWORD *)a1);
  *(_DWORD *)(a1 + 16) = *(_DWORD *)a2;
  *(_DWORD *)(a1 + 20) = *(_DWORD *)(a2 + 4);
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( a1 != a2 - 16 )
  {
    *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(a2 + 8) = 0LL;
  }
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( a1 != a2 - 16 )
  {
    *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
    *(_QWORD *)(a2 + 16) = 0LL;
  }
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( a1 != a2 - 16 )
  {
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(a2 + 24) = 0LL;
  }
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( a1 != a2 - 16 )
  {
    *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 32);
    *(_QWORD *)(a2 + 32) = 0LL;
  }
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( a1 != a2 - 16 )
  {
    *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 40);
    *(_QWORD *)(a2 + 40) = 0LL;
  }
  *(_QWORD *)a1 = &off_1805FBC60;
  return a1;
}
