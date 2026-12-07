/*
 * XREFs of ?LW_LoadResources@@YAXPEAU_UNICODE_STRING@@@Z
 * Callers:
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     __security_check_cookie
 */

void __fastcall LW_LoadResources(struct _UNICODE_STRING *a1)
{
  int v2; // edx
  int v3; // ecx
  __int64 v4; // r8
  BOOL v5; // ebx
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // rax
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 UserSessionState; // rax
  __int64 v16; // [rsp+28h] [rbp-30h]
  __int64 v17; // [rsp+28h] [rbp-30h]
  __int64 v18; // [rsp+28h] [rbp-30h]
  __int64 v19; // [rsp+30h] [rbp-28h]
  __int64 v20; // [rsp+30h] [rbp-28h]
  __int64 v21; // [rsp+30h] [rbp-28h]
  __int64 v22; // [rsp+40h] [rbp-18h] BYREF

  LODWORD(v19) = 0;
  LODWORD(v16) = 4;
  FastGetProfileStringFromIDW((__int64)a1, 12LL, 5LL, (__int64)&szN, (__int64)&v22, v16, v19);
  v5 = (_WORD)v22 == 49 || (_WORD)v22 == 89 || (_WORD)v22 == 121;
  LODWORD(v20) = 0;
  LODWORD(v17) = 4;
  *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v3, v2, v4) + 21040) + 1988LL) = v5;
  FastGetProfileStringFromIDW((__int64)a1, 11LL, 9LL, (__int64)&szY, (__int64)&v22, v17, v20);
  if ( (((_WORD)v22 - 89) & 0xFFDF) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v7, v6, v8);
    *(_DWORD *)(UserSessionState + 68144) &= ~0x80000u;
  }
  else
  {
    v9 = W32GetUserSessionState(v7, v6, v8);
    *(_DWORD *)(v9 + 68144) |= 0x80000u;
  }
  LODWORD(v21) = 0;
  LODWORD(v18) = 4;
  FastGetProfileStringFromIDW((__int64)a1, 11LL, 220LL, (__int64)&szN, (__int64)&v22, v18, v21);
  if ( (((_WORD)v22 - 89) & 0xFFDF) != 0 )
  {
    v13 = W32GetUserSessionState(v11, v10, v12);
    *(_DWORD *)(v13 + 68144) &= ~0x1000000u;
  }
  else
  {
    v14 = W32GetUserSessionState(v11, v10, v12);
    *(_DWORD *)(v14 + 68144) |= 0x1000000u;
  }
}
