/*
 * XREFs of ?NotifyGlobalComponentsForWindowStateChange@UwpWindowWrapperBase@@AEAAXPEAUHWND__@@W4WindowChange@1@@Z
 * Callers:
 *     ?SetWindowId@UwpWindowWrapperBase@@AEAAXUWindowId@WindowManagement@ApplicationModel@Internal@Windows@@W4WindowCreatedType@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_b6e4afa68249b0204a2fcfbf47c2ea5d_::_lambda_b6e4afa68249b0204a2fcfbf47c2ea5d_
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UwpWindowWrapperBase::NotifyGlobalComponentsForWindowStateChange(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  __int64 v5; // rsi
  unsigned int v6; // ebp
  _QWORD *v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rax
  _BYTE v10[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h]
  __int64 v12; // [rsp+70h] [rbp+8h] BYREF
  __int64 v13; // [rsp+78h] [rbp+10h] BYREF
  int v14; // [rsp+80h] [rbp+18h] BYREF

  v14 = a3;
  v13 = a2;
  result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 280) + 224LL))(*(_QWORD *)(a1 + 280));
  if ( (*(_BYTE *)(a1 + 356) & 1) == 0 )
  {
    v12 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    v5 = lambda_b6e4afa68249b0204a2fcfbf47c2ea5d_::_lambda_b6e4afa68249b0204a2fcfbf47c2ea5d_(
           (__int64)v10,
           a1,
           &v12,
           &v13,
           &v14);
    v6 = *(_DWORD *)(a1 + 544);
    v7 = operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = (__int64)v7;
    if ( v7 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v7);
      *(_QWORD *)(v8 + 16) = *(_QWORD *)v5;
      v9 = *(_QWORD *)(v5 + 8);
      *(_QWORD *)(v5 + 8) = 0LL;
      *(_QWORD *)(v8 + 24) = v9;
      *(_QWORD *)(v8 + 32) = *(_QWORD *)(v5 + 16);
      *(_DWORD *)(v8 + 40) = *(_DWORD *)(v5 + 24);
      *(_QWORD *)v8 = &off_18074DF88;
    }
    else
    {
      v8 = 0LL;
    }
    SHTaskPoolQueueTask(3LL, 2LL, v6, 0LL, v8, 0LL);
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( v11 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
  }
  return result;
}
