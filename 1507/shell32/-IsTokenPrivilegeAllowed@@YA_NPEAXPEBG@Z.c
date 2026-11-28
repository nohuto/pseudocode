/*
 * XREFs of ?IsTokenPrivilegeAllowed@@YA_NPEAXPEBG@Z @ 0x180556F7C
 * Callers:
 *     ?IsShutdownPrivilegeAllowed@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056A530 (-IsShutdownPrivilegeAllowed@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEGES@@@Z @ 0x18024D954 (--$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEG.c)
 */

bool __fastcall IsTokenPrivilegeAllowed(void *a1, const unsigned __int16 *a2)
{
  bool v2; // bl
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r8
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF
  _LUID Luid; // [rsp+38h] [rbp+10h] BYREF

  Luid = (_LUID)a2;
  hMem = a1;
  v2 = 0;
  if ( LookupPrivilegeValueW(0LL, L"SeShutdownPrivilege", &Luid)
    && SHQueryToken<_TOKEN_PRIVILEGES>(0LL, v3, v4, &hMem) >= 0 )
  {
    v5 = 0LL;
    do
    {
      if ( (unsigned int)v5 >= *(_DWORD *)hMem )
        break;
      v2 = Luid.LowPart == *((_DWORD *)hMem + 3 * v5 + 1) && Luid.HighPart == *((_DWORD *)hMem + 3 * v5 + 2);
      v5 = (unsigned int)(v5 + 1);
    }
    while ( !v2 );
    LocalFree(hMem);
  }
  return v2;
}
