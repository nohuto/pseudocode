/*
 * XREFs of ?Initialize@CursorApiRouter@@SAJXZ
 * Callers:
 *     EditionDriverInitialize
 * Callees:
 *     <none>
 */

__int64 CursorApiRouter::Initialize(void)
{
  __int64 v0; // rax
  int v1; // edx
  __int64 v2; // r8
  __int64 v3; // rbx
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8

  v0 = Win32AllocPoolZInit(136LL, 1702130773LL);
  v3 = v0;
  if ( v0 )
  {
    *(_QWORD *)v0 = 0LL;
    *(_QWORD *)(v0 + 8) = 0LL;
    *(_WORD *)(v0 + 16) = 0;
    *(_BYTE *)(v0 + 18) = 1;
    *(_QWORD *)(v0 + 24) = 0LL;
    *(_QWORD *)(v0 + 32) = 0LL;
    *(_DWORD *)(v0 + 40) = 0;
    *(_QWORD *)(v0 + 64) = 0LL;
    *(_QWORD *)(v0 + 72) = 0LL;
    *(_QWORD *)(v0 + 80) = 0LL;
    *(_OWORD *)(v0 + 88) = 0LL;
    *(_OWORD *)(v0 + 104) = 0LL;
    *(_QWORD *)(v0 + 120) = 0LL;
    *(_BYTE *)(v0 + 128) = 0;
    *(_QWORD *)(v0 + 48) = 0LL;
    *(_QWORD *)(v0 + 56) = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  *(_QWORD *)(W32GetUserSessionState(0, v1, v2) + 37480) = v3;
  return *(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 37480) == 0LL ? 0xC0000017 : 0;
}
