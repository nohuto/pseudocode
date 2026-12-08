/*
 * XREFs of PhkFirstGlobalValid
 * Callers:
 *     ?CheckWHFBits@@YAXPEAUtagTHREADINFO@@H@Z
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     PhkNextValid
 */

__int64 __fastcall PhkFirstGlobalValid(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  _ERESOURCE *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx

  v2 = (int)a2;
  v4 = *(_ERESOURCE **)(W32GetUserSessionState(a1, a2) + 43480);
  if ( !*(_DWORD *)(W32GetUserSessionState(v6, v5) + 20928)
    && (unsigned int)GET_USERCRIT_DISPOSITION() != 2
    && (!IS_USERCRIT_OWNED_AT_ALL() || ExIsResourceAcquiredExclusiveLite(v4) != 1 && !ExIsResourceAcquiredSharedLite(v4)) )
  {
    __int2c();
  }
  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 8 * v2 + 48);
  if ( v7 && (*(_DWORD *)(v7 + 64) & 0x80u) != 0 )
  {
    return PhkNextValid(v7, v7);
  }
  return v7;
}
