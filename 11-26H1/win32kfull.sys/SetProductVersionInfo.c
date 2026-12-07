/*
 * XREFs of ?SetProductVersionInfo@@YAHXZ
 * Callers:
 *     _SetWatermarkStrings
 * Callees:
 *     ?RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z
 */

__int64 __fastcall SetProductVersionInfo(int a1, int a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v4; // edx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 UserSessionState; // rax
  __int64 v8; // r10
  unsigned int v9; // ecx
  unsigned int v10; // eax
  char *v11; // r8
  unsigned int v12; // eax

  v3 = 1;
  v5 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 21040);
  if ( *(_DWORD *)(v5 + 2164) )
  {
    UserSessionState = W32GetUserSessionState(v5, v4, v6);
    v8 = UserSessionState + 67616;
    v9 = *(unsigned __int16 *)(UserSessionState + 67752);
    v10 = 126;
    if ( (unsigned __int16)v9 <= 0x7Eu )
    {
      v10 = v9;
    }
    v11 = *(char **)(v8 + 144);
    v12 = v10 >> 1;
    *(_DWORD *)(v8 + 128) = v12;
    if ( (int)RtlStringCchCopyNW((char *)v8, 64LL, v11, v12) < 0 )
    {
      return 0;
    }
  }
  return v3;
}
