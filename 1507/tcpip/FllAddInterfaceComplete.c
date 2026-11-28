/*
 * XREFs of FllAddInterfaceComplete @ 0x1C0095B40
 * Callers:
 *     FllpCreateLoopbackInterface @ 0x1C009596C (FllpCreateLoopbackInterface.c)
 * Callees:
 *     FllAddSubInterfaceComplete @ 0x1C0095BE0 (FllAddSubInterfaceComplete.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     FllDeleteInterfaceComplete @ 0x1C018F1A0 (FllDeleteInterfaceComplete.c)
 *     FllpDeleteLoopbackInterfaces @ 0x1C018F388 (FllpDeleteLoopbackInterfaces.c)
 */

__int64 __fastcall FllAddInterfaceComplete(__int64 *a1)
{
  int v1; // eax
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // [rsp+20h] [rbp-50h] BYREF
  __int64 v6; // [rsp+28h] [rbp-48h]
  int v7; // [rsp+30h] [rbp-40h]
  _QWORD v8[7]; // [rsp+38h] [rbp-38h] BYREF

  v1 = *((_DWORD *)a1 + 4);
  v2 = *a1;
  if ( v1 < 0 )
  {
    v4 = *(_QWORD *)(v2 + 32);
    v6 = 0LL;
    v5 = v2;
    v7 = v1;
    FllpDeleteLoopbackInterfaces(v4, v2 + 928);
    return FllDeleteInterfaceComplete(&v5);
  }
  else
  {
    v8[2] = *a1;
    v8[0] = FllAddSubInterfaceComplete;
    v8[1] = *(_QWORD *)(v2 + 200);
    v8[3] = v2 + 928;
    v8[4] = v2 + 944;
    v8[5] = v2 + 208;
    result = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 32) + 304LL) + 8LL) + 32LL))(v8);
    if ( (_DWORD)result != 259 )
    {
      v6 = 0LL;
      v5 = v2;
      v7 = result;
      return FllAddSubInterfaceComplete(&v5);
    }
  }
  return result;
}
