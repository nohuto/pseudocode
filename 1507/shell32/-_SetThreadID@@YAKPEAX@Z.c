/*
 * XREFs of ?_SetThreadID@@YAKPEAX@Z @ 0x1800B0A20
 * Callers:
 *     ?_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z @ 0x1800B0BFC (-_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z.c)
 * Callees:
 *     DllGetClassObject @ 0x1800DA2A0 (DllGetClassObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _SetThreadID(char *a1)
{
  GUID *v2; // rcx
  __int64 v3; // rax
  LPUNKNOWN *v4; // r14
  HRESULT Instance; // eax
  HRESULT v6; // ebp
  int v7; // eax
  const IID *v8; // rcx
  LPUNKNOWN pUnk; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_QWORD *)a1 + 1) )
    **((_DWORD **)a1 + 1) = GetCurrentThreadId();
  v2 = off_18063A600[3 * *(int *)a1 + 1];
  v3 = *(_QWORD *)&v2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v3 = *(_QWORD *)v2->Data4 - *(_QWORD *)GUID_NULL.Data4;
  v4 = (LPUNKNOWN *)(a1 + 16);
  if ( v3 )
    Instance = CoCreateInstance(v2, 0LL, 1u, &GUID_00000001_0000_0000_c000_000000000046, (LPVOID *)a1 + 2);
  else
    Instance = DllGetClassObject(
                 off_18063A600[3 * *(int *)a1],
                 &GUID_00000001_0000_0000_c000_000000000046,
                 (LPVOID *)a1 + 2);
  v6 = Instance;
  if ( Instance >= 0 )
  {
    v7 = ((__int64 (__fastcall *)(LPUNKNOWN, _QWORD, GUID *, LPUNKNOWN *))(*v4)->lpVtbl[1].QueryInterface)(
           *v4,
           0LL,
           &GUID_00000001_0000_0000_c000_000000000046,
           &pUnk);
    v8 = off_18063A600[3 * *(int *)a1];
    if ( v7 >= 0 )
    {
      v6 = CoRegisterClassObject(v8, pUnk, 4u, 1u, (LPDWORD)a1 + 7);
      ((void (__fastcall *)(LPUNKNOWN))pUnk->lpVtbl->Release)(pUnk);
    }
    else
    {
      v6 = CoRegisterClassObject(v8, *v4, 4u, 1u, (LPDWORD)a1 + 7);
    }
  }
  *((_DWORD *)a1 + 6) = v6;
  return 0LL;
}
