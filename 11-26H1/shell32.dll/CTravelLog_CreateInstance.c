/*
 * XREFs of CTravelLog_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateTravelLog@@YAJPEAPEAUITravelLog@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTravelLog_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  struct ITravelLog *v7; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  v5 = CreateTravelLog(&v7);
  if ( v5 >= 0 )
  {
    v5 = ((__int64 (__fastcall *)(struct ITravelLog *, __int64, _QWORD *))v7->lpVtbl->QueryInterface)(v7, a2, a3);
    ((void (__fastcall *)(struct ITravelLog *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)v5;
}
