/*
 * XREFs of FllDeleteSubInterfaceComplete @ 0x1401C4FF0
 * Callers:
 *     FllAddSubInterfaceComplete @ 0x1401C4DB0 (FllAddSubInterfaceComplete.c)
 *     FllDereferenceInterface @ 0x1401C506C (FllDereferenceInterface.c)
 * Callees:
 *     FllDeleteInterfaceComplete @ 0x1401C4FA0 (FllDeleteInterfaceComplete.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall FllDeleteSubInterfaceComplete(__int64 *a1)
{
  __int64 v1; // rbx
  int v2; // eax
  void (__fastcall *v3)(__int64 *); // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+28h] [rbp-30h]
  __int64 v5[2]; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+40h] [rbp-18h]
  int v7; // [rsp+44h] [rbp-14h]

  v1 = *a1;
  v4 = 0LL;
  v3 = FllDeleteInterfaceComplete;
  v4 = *(_QWORD *)(v1 + 296);
  v2 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 32) + 216LL) + 8LL) + 16LL))(&v3);
  if ( v2 != 259 )
  {
    v6 = v2;
    v5[0] = v1;
    v7 = 0;
    v5[1] = 0LL;
    FllDeleteInterfaceComplete(v5);
  }
}
