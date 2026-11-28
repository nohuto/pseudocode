/*
 * XREFs of ?IsUsingPositioner@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x18005F4A0
 * Callers:
 *     _lambda_04c86bf6fb22a6870e19559307e006a4_::operator() @ 0x1802D43CC (_lambda_04c86bf6fb22a6870e19559307e006a4_--operator().c)
 *     _lambda_25495582e01c220b49bc381fe2ef8aa2_::operator() @ 0x1802D44DC (_lambda_25495582e01c220b49bc381fe2ef8aa2_--operator().c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
bool __fastcall CGlobalRudeWindowManager::IsUsingPositioner(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // r9
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, __int64 *); // rsi
  __int64 v10; // rcx
  bool v11; // bl
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF
  __int64 v15; // [rsp+58h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a1 + 808);
  v15 = 0LL;
  v5 = 0LL;
  v14 = 0LL;
  if ( !v4 )
    goto LABEL_4;
  if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, a2, &v15) < 0 )
    goto LABEL_3;
  v8 = v15;
  v9 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 264LL);
  v10 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( v9(v8, &v14) < 0 )
  {
LABEL_3:
    v5 = v14;
LABEL_4:
    if ( v5 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    v6 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    return 0;
  }
  v11 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14) == a3;
  v12 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v13 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v11;
}
