/*
 * XREFs of ?_InitDesktopAppX@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x18042462C
 * Callers:
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1801B0CC0 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoplayHandler::_InitDesktopAppX(CAutoplayHandler *this, struct IQuerySource *a2)
{
  __int64 v2; // rax
  BOOL v4; // eax
  int v6; // [rsp+30h] [rbp-18h] BYREF

  v2 = *(_QWORD *)a2;
  v6 = 0;
  v4 = (*(int (__fastcall **)(struct IQuerySource *, _QWORD, const wchar_t *, int *))(v2 + 40))(
         a2,
         *((_QWORD *)this + 2),
         L"DesktopAppX",
         &v6) >= 0
    && v6 == 1;
  *((_DWORD *)this + 54) = v4;
  return 0LL;
}
