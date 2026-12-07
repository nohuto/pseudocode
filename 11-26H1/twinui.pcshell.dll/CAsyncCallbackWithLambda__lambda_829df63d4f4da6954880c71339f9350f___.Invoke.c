/*
 * XREFs of CAsyncCallbackWithLambda__lambda_829df63d4f4da6954880c71339f9350f___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?AssignMessage@StoredCallContextInfo@details@wil@@AEAAXPEBG@Z
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAsyncCallbackWithLambda__lambda_829df63d4f4da6954880c71339f9350f___::Invoke(__int64 a1)
{
  __int64 v2; // r14
  __int64 v3; // r8
  DWORD v4; // edx
  unsigned int i; // edi
  __int64 v6; // rcx
  void *v8; // rbx
  HANDLE ProcessHeap; // rax
  __int128 v10; // [rsp+30h] [rbp-50h] BYREF
  LPVOID lpMem[2]; // [rsp+40h] [rbp-40h]
  __int128 v12; // [rsp+50h] [rbp-30h] BYREF
  __int64 v13; // [rsp+60h] [rbp-20h]
  int v14; // [rsp+68h] [rbp-18h]
  __int128 *v15; // [rsp+70h] [rbp-10h]
  char v16; // [rsp+78h] [rbp-8h]
  unsigned int v17; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v18; // [rsp+B0h] [rbp+30h] BYREF

  v2 = a1 + 80;
  v3 = *(_QWORD *)(a1 + 352);
  if ( *(_DWORD *)v3 == 1 )
  {
    LOBYTE(lpMem[1]) = 0;
    LODWORD(v10) = *(_DWORD *)(v3 + 40);
    *((_QWORD *)&v10 + 1) = *(_QWORD *)(v3 + 48);
    if ( *(_BYTE *)(v3 + 64) )
    {
      wil::details::StoredCallContextInfo::AssignMessage(
        (wil::details::StoredCallContextInfo *)&v10,
        *(const unsigned __int16 **)(v3 + 56));
    }
    else
    {
      lpMem[0] = *(LPVOID *)(v3 + 56);
    }
    *(_QWORD *)&v12 = 0LL;
    *((_QWORD *)&v12 + 1) = v2;
    v13 = 0LL;
    v14 = 0;
    v15 = &v10;
    v16 = 0;
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)&v12);
  }
  else
  {
    v10 = 0LL;
    *(_OWORD *)lpMem = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0;
    v15 = 0LL;
    v16 = 0;
  }
  v17 = 0;
  if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72), &v17) >= 0 )
  {
    for ( i = 0; i < v17; ++i )
    {
      v18 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**(_QWORD **)(a1 + 72) + 32LL))(
             *(_QWORD *)(a1 + 72),
             i,
             &GUID_727f9e97_76ee_497b_a942_b6371328485c,
             &v18) >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v18 + 24LL))(
          v18,
          *(_QWORD *)(a1 + 48),
          *(unsigned int *)(a1 + 56),
          *(_QWORD *)(a1 + 64));
      }
      v6 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
  }
  wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v2, v4);
  if ( v14 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v12);
  }
  if ( LOBYTE(lpMem[1]) )
  {
    v8 = lpMem[0];
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v8);
  }
  return 0LL;
}
