/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7c936d08c3b3ae781780ed8ecd1bdd4c___::CTaskWrapper__lambda_7c936d08c3b3ae781780ed8ecd1bdd4c_____lambda_7c936d08c3b3ae781780ed8ecd1bdd4c___
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7c936d08c3b3ae781780ed8ecd1bdd4c___
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7c936d08c3b3ae781780ed8ecd1bdd4c___::CTaskWrapper__lambda_7c936d08c3b3ae781780ed8ecd1bdd4c_____lambda_7c936d08c3b3ae781780ed8ecd1bdd4c___(
        _QWORD *a1,
        _QWORD *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  a1[2] = 0LL;
  if ( a1 + 2 != a2 )
  {
    a1[2] = *a2;
    *a2 = 0LL;
  }
  a1[3] = a2[1];
  a1[4] = a2[2];
  *a1 = &off_180771898;
  return a1;
}
