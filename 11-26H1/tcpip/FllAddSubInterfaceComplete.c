/*
 * XREFs of FllAddSubInterfaceComplete @ 0x1401C4DB0
 * Callers:
 *     FllAddInterfaceComplete @ 0x1401C4CD0 (FllAddInterfaceComplete.c)
 * Callees:
 *     FllpDeleteLoopbackInterfaces @ 0x140158054 (FllpDeleteLoopbackInterfaces.c)
 *     FllDeleteSubInterfaceComplete @ 0x1401C4FF0 (FllDeleteSubInterfaceComplete.c)
 *     FllDereferenceInterface @ 0x1401C506C (FllDereferenceInterface.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FllAddSubInterfaceComplete(__int64 a1)
{
  int v1; // eax
  _QWORD *v2; // rbx
  __int64 v4; // rcx
  _QWORD *v5; // [rsp+20h] [rbp-20h] BYREF
  __int64 v6; // [rsp+28h] [rbp-18h]
  unsigned __int64 v7; // [rsp+30h] [rbp-10h]

  v1 = *(_DWORD *)(a1 + 16);
  v2 = *(_QWORD **)a1;
  if ( v1 < 0 )
  {
    v4 = v2[4];
    v7 = (unsigned int)v1;
    v5 = v2;
    v6 = 0LL;
    FllpDeleteLoopbackInterfaces(v4, v2 + 136, 0);
    return FllDeleteSubInterfaceComplete(&v5);
  }
  else
  {
    v5 = (_QWORD *)v2[37];
    v6 = 4LL;
    v7 = (unsigned __int64)(v2 + 145);
    (*(void (__fastcall **)(_QWORD **))(*(_QWORD *)(*(_QWORD *)(v2[4] + 216LL) + 8LL) + 24LL))(&v5);
    return FllDereferenceInterface(v2);
  }
}
