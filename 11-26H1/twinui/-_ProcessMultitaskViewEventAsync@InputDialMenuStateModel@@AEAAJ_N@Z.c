/*
 * XREFs of ?_ProcessMultitaskViewEventAsync@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x180236C5C
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x180049260 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006ABF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     _lambda_2974b12f3e1f75c484c19f610d89a6a7_::_lambda_2974b12f3e1f75c484c19f610d89a6a7_ @ 0x18020A330 (_lambda_2974b12f3e1f75c484c19f610d89a6a7_--_lambda_2974b12f3e1f75c484c19f610d89a6a7_.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cc07df61e8c4f2e6807da9946c9fa20c_____lambda_cc07df61e8c4f2e6807da9946c9fa20c___ @ 0x180231EBC (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cc07df61e8c4f.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x180235FB0 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessMultitaskViewEventAsync(InputDialMenuStateModel *this, char a2)
{
  __int128 *v3; // rax
  __int64 v4; // rdx
  unsigned int v5; // edi
  volatile signed __int32 **v6; // rax
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rcx
  int v9; // edi
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  volatile signed __int32 *v15; // [rsp+50h] [rbp+8h] BYREF
  char v16; // [rsp+58h] [rbp+10h] BYREF

  v16 = a2;
  v3 = (__int128 *)lambda_2974b12f3e1f75c484c19f610d89a6a7_::_lambda_2974b12f3e1f75c484c19f610d89a6a7_(
                     (__int64)&v13,
                     (__int64)this,
                     &v16);
  v5 = *(_DWORD *)(v4 + 1352);
  v6 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cc07df61e8c4f2e6807da9946c9fa20c_____lambda_cc07df61e8c4f2e6807da9946c9fa20c___(
         &v15,
         v3);
  v7 = *v6;
  *v6 = 0LL;
  v8 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v8);
  }
  v9 = SHTaskPoolQueueTask(0LL, 2LL, v5, 0LL, v7, 0LL);
  if ( v7 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
  if ( v9 >= 0 )
  {
    if ( *((_BYTE *)this + 385) && (v11 = InputDialMenuStateModel::_DismissMenu(this), v12 = v11, v11 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x490,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v11);
      return v12;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48B,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
}
