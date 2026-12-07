/*
 * XREFs of FllAddInterfaceComplete
 * Callers:
 *     FllpCreateLoopbackInterface
 * Callees:
 *     _guard_dispatch_icall
 *     FllAddSubInterfaceComplete
 *     FllDeleteInterfaceComplete
 *     FllpDeleteLoopbackInterfaces
 */

void __fastcall FllAddInterfaceComplete(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // eax
  _QWORD *v3; // rdx
  __int64 v4; // rax
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-50h] BYREF
  __int64 v8; // [rsp+28h] [rbp-48h]
  int v9; // [rsp+30h] [rbp-40h]
  int v10; // [rsp+34h] [rbp-3Ch]
  _QWORD v11[7]; // [rsp+38h] [rbp-38h] BYREF

  v1 = *(_QWORD *)a1;
  v2 = *(_DWORD *)(a1 + 16);
  v3 = (_QWORD *)(*(_QWORD *)a1 + 1088LL);
  if ( v2 < 0 )
  {
    v6 = *(_QWORD *)(v1 + 32);
    v9 = v2;
    v10 = 0;
    v7 = v1;
    v8 = 0LL;
    FllpDeleteLoopbackInterfaces(v6, v3, 0);
    FllDeleteInterfaceComplete(&v7);
  }
  else
  {
    v11[2] = *(_QWORD *)a1;
    v11[0] = FllAddSubInterfaceComplete;
    v11[1] = *(_QWORD *)(v1 + 296);
    v11[4] = v1 + 1128;
    v11[5] = v1 + 304;
    v4 = *(_QWORD *)(v1 + 32);
    v11[3] = v3;
    v5 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v4 + 216) + 8LL) + 32LL))(v11);
    if ( v5 != 259 )
    {
      v9 = v5;
      v7 = v1;
      v10 = 0;
      v8 = 0LL;
      FllAddSubInterfaceComplete((__int64)&v7);
    }
  }
}
