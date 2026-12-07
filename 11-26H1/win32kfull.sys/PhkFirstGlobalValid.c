/*
 * XREFs of PhkFirstGlobalValid
 * Callers:
 *     ?CheckWHFBits@@YAXPEAUtagTHREADINFO@@H@Z
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     PhkNextValid
 */

__int64 __fastcall PhkFirstGlobalValid(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  _ERESOURCE *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx

  v4 = (int)a2;
  v6 = *(_ERESOURCE **)(W32GetUserSessionState(a1, a2, a3, a4) + 43480);
  if ( !*(_DWORD *)(W32GetUserSessionState(v8, v7, v9, v10) + 20928)
    && (unsigned int)GET_USERCRIT_DISPOSITION(v12, v11) != 2
    && (!IS_USERCRIT_OWNED_AT_ALL(v16, v15)
     || ExIsResourceAcquiredExclusiveLite(v6) != 1 && !ExIsResourceAcquiredSharedLite(v6)) )
  {
    __int2c();
  }
  v17 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 8 * v4 + 48);
  if ( v17 && (*(_DWORD *)(v17 + 64) & 0x80u) != 0 )
  {
    return PhkNextValid(v17, v17, v13, v14);
  }
  return v17;
}
