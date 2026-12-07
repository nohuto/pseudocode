/*
 * XREFs of UpdatePerUserKeyboardIndicators
 * Callers:
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IsRemoteConnection
 */

__int64 __fastcall UpdatePerUserKeyboardIndicators(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 result; // rax
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  unsigned int v11; // eax
  __int64 v12; // rax
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // rax
  int v17; // edx
  int v18; // ecx
  __int64 v19; // r8
  int v20; // edx
  int v21; // ecx
  __int64 v22; // r8
  __int64 v23; // rax
  int v24; // edx
  int v25; // ecx
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 UserSessionState; // rax
  int v29; // edx
  int v30; // ecx
  __int64 v31; // r8
  __int64 v32; // rax
  __int64 v33; // [rsp+28h] [rbp-10h]
  unsigned int v34; // [rsp+48h] [rbp+10h] BYREF

  v34 = 0x80000000;
  v2 = *((_QWORD *)PtiCurrent() + 58);
  result = IsRemoteConnection(v4, v3, v5, v6);
  if ( !(_DWORD)result )
  {
    LODWORD(v33) = 0;
    FastGetProfileIntW(a1, 13LL, (__int64)L"InitialKeyboardIndicators", 0x80000000LL, (__int64)&v34, v33);
    v11 = v34 & 0x80000002;
    v34 = v11;
    if ( v11 == 0x80000000 )
    {
      v11 = *(unsigned __int16 *)(W32GetUserSessionState(v9, v8, v10) + 13874);
      v34 = v11;
    }
    LOBYTE(v9) = *(_BYTE *)(v2 + 436);
    if ( (v11 & 2) != 0 )
    {
      LOBYTE(v9) = v9 | 2;
      *(_BYTE *)(v2 + 436) = v9;
      UserSessionState = W32GetUserSessionState(v9, v8, v10);
      *(_BYTE *)(UserSessionState + 15380) |= 2u;
      v32 = W32GetUserSessionState(v30, v29, v31);
      *(_BYTE *)(v32 + 15444) |= 2u;
    }
    else
    {
      LOBYTE(v9) = v9 & 0xFD;
      *(_BYTE *)(v2 + 436) = v9;
      v12 = W32GetUserSessionState(v9, v8, v10);
      *(_BYTE *)(v12 + 15380) &= ~2u;
      v16 = W32GetUserSessionState(v14, v13, v15);
      *(_BYTE *)(v16 + 15444) &= ~2u;
    }
    *(_BYTE *)(W32GetUserSessionState(v18, v17, v19) + 15340) = 0;
    *(_BYTE *)(v2 + 405) &= ~8u;
    v23 = W32GetUserSessionState(v21, v20, v22);
    *(_BYTE *)(v23 + 15349) &= ~8u;
    v27 = W32GetUserSessionState(v25, v24, v26);
    *(_BYTE *)(v27 + 15413) &= ~8u;
    return UpdateKeyLights(0LL);
  }
  return result;
}
