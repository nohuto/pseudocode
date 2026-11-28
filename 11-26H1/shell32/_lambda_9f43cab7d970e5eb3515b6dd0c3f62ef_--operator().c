/*
 * XREFs of _lambda_9f43cab7d970e5eb3515b6dd0c3f62ef_::operator() @ 0x180475824
 * Callers:
 *     ?InvokeCommandAsync@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z @ 0x180477158 (-InvokeCommandAsync@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$com_agile_query_nothrow@AEAPEAUIShellItemArray@@@wil@@YAJAEAPEAUIShellItemArray@@PEAPEAUIAgileReference@@W4AgileReferenceOptions@@@Z @ 0x18047531C (--$com_agile_query_nothrow@AEAPEAUIShellItemArray@@@wil@@YAJAEAPEAUIShellItemArray@@PEAPEAUIAgil.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_9f43cab7d970e5eb3515b6dd0c3f62ef_::operator()(__int64 a1)
{
  IAgileReference **v2; // rdi
  IAgileReference *v3; // rcx
  HRESULT AgileReference; // edi
  __int64 v5; // rdx
  IAgileReference **v7; // rdi
  IAgileReference *v8; // rcx
  IAgileReference **v9; // rdi
  IAgileReference *v10; // rcx
  IAgileReference **v11; // rdi
  IAgileReference *v12; // rcx
  HRESULT v13; // eax
  unsigned int v14; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(IAgileReference ***)(a1 + 8);
  v3 = *v2;
  *v2 = 0LL;
  if ( v3 )
    ((void (__fastcall *)(IAgileReference *))v3->lpVtbl->Release)(v3);
  AgileReference = RoGetAgileReference(
                     AGILEREFERENCE_DEFAULT,
                     &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                     **(IUnknown ***)a1,
                     v2);
  if ( AgileReference < 0 )
  {
    v5 = 1536LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\shell32\\discimagemount.cpp",
      (const char *)(unsigned int)AgileReference);
    return (unsigned int)AgileReference;
  }
  v7 = *(IAgileReference ***)(a1 + 24);
  v8 = *v7;
  *v7 = 0LL;
  if ( v8 )
    ((void (__fastcall *)(IAgileReference *))v8->lpVtbl->Release)(v8);
  AgileReference = wil::com_agile_query_nothrow<IShellItemArray * &>((IUnknown **)(*(_QWORD *)(a1 + 16) + 104LL), v7);
  if ( AgileReference < 0 )
  {
    v5 = 1537LL;
    goto LABEL_5;
  }
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL) )
  {
    v9 = *(IAgileReference ***)(a1 + 32);
    v10 = *v9;
    *v9 = 0LL;
    if ( v10 )
      ((void (__fastcall *)(IAgileReference *))v10->lpVtbl->Release)(v10);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_00000000_0000_0000_c000_000000000046,
                       *(IUnknown **)(*(_QWORD *)(a1 + 16) + 8LL),
                       v9);
    if ( AgileReference < 0 )
    {
      v5 = 1540LL;
      goto LABEL_5;
    }
  }
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 16) + 88LL) )
    return 0LL;
  v11 = *(IAgileReference ***)(a1 + 40);
  v12 = *v11;
  *v11 = 0LL;
  if ( v12 )
    ((void (__fastcall *)(IAgileReference *))v12->lpVtbl->Release)(v12);
  v13 = RoGetAgileReference(
          AGILEREFERENCE_DEFAULT,
          &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
          *(IUnknown **)(*(_QWORD *)(a1 + 16) + 88LL),
          v11);
  v14 = v13;
  if ( v13 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x608,
    (int)"shell\\shell32\\discimagemount.cpp",
    (const char *)(unsigned int)v13);
  return v14;
}
