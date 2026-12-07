/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_8b697f11f38777b09329b6b574197e70_@@@ComTaskPool@Internal@Windows@@V_lambda_8b697f11f38777b09329b6b574197e70_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_8b697f11f38777b09329b6b574197e70_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_8b697f11f38777b09329b6b574197e70_@@@Z
 * Callers:
 *     ??$QueueTask@V_lambda_8b697f11f38777b09329b6b574197e70_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_8b697f11f38777b09329b6b574197e70_@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8b697f11f38777b09329b6b574197e70_>,_lambda_8b697f11f38777b09329b6b574197e70_>(
        __int64 *a1,
        _OWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  _OWORD *v7; // rax
  __int128 v8; // xmm1
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x320uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v4;
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    v6 = 6LL;
    v7 = v5 + 2;
    do
    {
      *v7 = *a2;
      v7[1] = a2[1];
      v7[2] = a2[2];
      v7[3] = a2[3];
      v7[4] = a2[4];
      v7[5] = a2[5];
      v7[6] = a2[6];
      v8 = a2[7];
      a2 += 8;
      v7[7] = v8;
      v7 += 8;
      --v6;
    }
    while ( v6 );
    *(_OWORD *)((char *)v7 - 4) = *(_OWORD *)((char *)a2 - 4);
    *v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8b697f11f38777b09329b6b574197e70_>::`vftable';
    if ( *a1 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
        *a1,
        (volatile int *)0x80);
    }
    *a1 = (__int64)v5;
    v10 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v10);
  return a1;
}
