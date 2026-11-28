/*
 * XREFs of ?_SetThreadID@@YAKPEAX@Z @ 0x1804D7B20
 * Callers:
 *     ?_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z @ 0x180149750 (-_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z.c)
 * Callees:
 *     DllGetClassObject @ 0x1800638E0 (DllGetClassObject.c)
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _SetThreadID(char *a1)
{
  DWORD *v2; // rbx
  LPUNKNOWN *v3; // rsi
  const IID *v4; // rcx
  __int64 v5; // r9
  HRESULT ClassObject; // eax
  HRESULT v7; // ebx
  LPUNKNOWN v8; // rcx
  int v9; // eax
  const IID *v10; // rcx
  DWORD *ppv; // [rsp+20h] [rbp-48h]
  LPUNKNOWN pUnk; // [rsp+30h] [rbp-38h] BYREF

  if ( *((_QWORD *)a1 + 1) )
  {
    v2 = (DWORD *)*((_QWORD *)a1 + 1);
    *v2 = GetCurrentThreadId();
  }
  v3 = (LPUNKNOWN *)(a1 + 16);
  if ( _(&off_180723390[3 * *(int *)a1 + 1]->Data1, &GUID_NULL) )
    ClassObject = DllGetClassObject(off_180723390[v5], &GUID_00000001_0000_0000_c000_000000000046, (LPVOID *)a1 + 2);
  else
    ClassObject = CoCreateInstance(v4, 0LL, 1u, &GUID_00000001_0000_0000_c000_000000000046, (LPVOID *)a1 + 2);
  v7 = ClassObject;
  if ( ClassObject >= 0 )
  {
    v8 = *v3;
    pUnk = 0LL;
    v9 = ((__int64 (__fastcall *)(LPUNKNOWN, _QWORD, GUID *, LPUNKNOWN *))v8->lpVtbl[1].QueryInterface)(
           v8,
           0LL,
           &GUID_00000001_0000_0000_c000_000000000046,
           &pUnk);
    ppv = (DWORD *)(a1 + 28);
    v10 = off_180723390[3 * *(int *)a1];
    if ( v9 < 0 )
    {
      v7 = CoRegisterClassObject(v10, *v3, 4u, 1u, ppv);
    }
    else
    {
      v7 = CoRegisterClassObject(v10, pUnk, 4u, 1u, ppv);
      ((void (__fastcall *)(LPUNKNOWN))pUnk->lpVtbl->Release)(pUnk);
    }
  }
  *((_DWORD *)a1 + 6) = v7;
  return 0LL;
}
