/*
 * XREFs of ?_InitImmersive@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x1802DA3CC
 * Callers:
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1802D66D0 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoplayHandler::_InitImmersive(CAutoplayHandler *this, struct IQuerySource *a2)
{
  int v3; // eax
  int v4; // ecx
  int v6; // [rsp+20h] [rbp-18h] BYREF

  v3 = (*(__int64 (__fastcall **)(struct IQuerySource *, _QWORD, const wchar_t *, int *))(*(_QWORD *)a2 + 40LL))(
         a2,
         *((_QWORD *)this + 2),
         L"Immersive",
         &v6);
  v4 = 0;
  if ( v3 >= 0 )
    LOBYTE(v4) = v6 == 1;
  *((_DWORD *)this + 52) = v4;
  return 0LL;
}
