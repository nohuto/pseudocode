/*
 * XREFs of IpNlpPnpEventCompleteInterface @ 0x140188A00
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferencePnpEventClientContext @ 0x14011C854 (IppDereferencePnpEventClientContext.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall IpNlpPnpEventCompleteInterface(int *a1)
{
  _QWORD *v1; // r8
  __int64 v2; // r9
  void (__fastcall *v3)(__int128 *); // rax
  __int64 v4; // rbx
  int v5; // edx
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]

  v1 = (_QWORD *)*((_QWORD *)a1 + 2);
  v2 = *((_QWORD *)a1 + 1);
  v6 = 0LL;
  v7 = 0LL;
  v3 = *(void (__fastcall **)(__int128 *))(v2 + 56);
  v4 = *(_QWORD *)(*v1 + 40LL);
  *(_QWORD *)&v6 = v1[14];
  v5 = *a1;
  *((_QWORD *)&v6 + 1) = v2;
  LODWORD(v7) = v5;
  v3(&v6);
  IppDereferencePnpEventClientContext(v4);
}
