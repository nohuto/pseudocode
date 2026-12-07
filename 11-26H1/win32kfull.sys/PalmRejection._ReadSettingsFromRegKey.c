/*
 * XREFs of ?_ReadSettingsFromRegKey@PalmRejection@@YAXXZ
 * Callers:
 *     ?CreateEdgePalmRejectionZones@PalmRejection@@YAHPEAX@Z
 * Callees:
 *     __security_check_cookie
 *     GetLocalMachineRegistryDWORDValues
 */

void __fastcall PalmRejection::_ReadSettingsFromRegKey(PalmRejection *this)
{
  __int64 v1; // rcx
  __int128 *v2; // rbx
  __int64 v3; // rdi
  int v4; // edx
  __int64 v5; // r8
  int v6; // edi
  int v7; // ebx
  __int64 UserSessionState; // rax
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  bool v12; // cf
  int v13; // ebx
  __int64 v14; // rax
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r8
  const wchar_t *v18; // [rsp+20h] [rbp-40h] BYREF
  int v19; // [rsp+28h] [rbp-38h]
  unsigned int v20; // [rsp+2Ch] [rbp-34h]
  const wchar_t *v21; // [rsp+30h] [rbp-30h]
  int v22; // [rsp+38h] [rbp-28h]
  unsigned int v23; // [rsp+3Ch] [rbp-24h]
  const wchar_t *v24; // [rsp+40h] [rbp-20h]
  int v25; // [rsp+48h] [rbp-18h]
  unsigned int v26; // [rsp+4Ch] [rbp-14h]

  v1 = 1000LL;
  v18 = L"HorizEdgeThreshold";
  v2 = (__int128 *)&v18;
  v19 = 1000;
  v21 = L"VertEdgeThreshold";
  v3 = 3LL;
  v20 = 1000;
  v22 = 530;
  v23 = 530;
  v24 = L"TopEdgeThreshold";
  v25 = 1000;
  v26 = 1000;
  do
  {
    GetLocalMachineRegistryDWORDValues(
      v1,
      (size_t)L"\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows\\Input\\EdgePalmRejection",
      v2++);
    --v3;
  }
  while ( v3 );
  v6 = 1500;
  v7 = 1500;
  if ( v20 < 0x5DC )
  {
    v7 = v20;
  }
  UserSessionState = W32GetUserSessionState(v1, v4, v5);
  v12 = v23 < 0x5DC;
  *(_DWORD *)(UserSessionState + 18412) = v7;
  v13 = 1500;
  if ( v12 )
  {
    v13 = v23;
  }
  v14 = W32GetUserSessionState(v10, v9, v11);
  if ( v26 < 0x5DC )
  {
    v6 = v26;
  }
  *(_DWORD *)(v14 + 18416) = v13;
  *(_DWORD *)(W32GetUserSessionState(v16, v15, v17) + 18420) = v6;
}
