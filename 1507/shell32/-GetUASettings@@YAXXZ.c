/*
 * XREFs of ?GetUASettings@@YAXXZ @ 0x18007977C
 * Callers:
 *     ?Initialize@CUserAssist@@AEAAJXZ @ 0x18007B648 (-Initialize@CUserAssist@@AEAAJXZ.c)
 * Callees:
 *     UAIsTrackingEnabledInRegistry @ 0x18007985C (UAIsTrackingEnabledInRegistry.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800B1500 (SHRegGetBOOLWithREGSAM.c)
 *     ?Reg_GetVals@@YAXPEAUHKEY__@@PEBGQEBQEBGPEAPEAKH@Z @ 0x1800BAF68 (-Reg_GetVals@@YAXPEAUHKEY__@@PEBGQEBQEBGPEAPEAKH@Z.c)
 */

void GetUASettings(void)
{
  HKEY v0; // rax
  const unsigned __int16 *v1; // rdx
  const unsigned __int16 *const *v2; // r8
  unsigned int **v3; // r9
  int v4; // ebx
  HKEY v5; // rdi
  int v6; // r9d
  int v7; // ecx
  bool *v8; // rdi
  __int64 v9; // rsi
  const WCHAR *v10; // rcx
  int v11; // [rsp+20h] [rbp-18h]
  int v12; // [rsp+40h] [rbp+8h] BYREF

  LODWORD(v0) = SHGetShellKeyEx((LPCWSTR)1);
  v4 = 0;
  v5 = v0;
  if ( v0 )
  {
    Reg_GetVals(v0, v1, v2, v3, v11);
    v7 = g_dwSessTime;
    v12 = 0;
    if ( (g_dwSessTime & 0x80000000) != 0 )
      v7 = 172800000;
    g_dwSessTime = v7;
    SHRegGetBOOLWithREGSAM(
      (_DWORD)v5,
      (unsigned int)L"UserAssist\\Settings",
      (unsigned int)L"TestLogEnabled",
      v6,
      (__int64)&v12);
    byte_1807126C8 = v12 != 0;
    RegCloseKey(v5);
  }
  v8 = (bool *)&unk_180712688;
  v9 = 9LL;
  do
  {
    v10 = (const WCHAR *)*((_QWORD *)v8 + 1);
    if ( v10 )
      *v8 = (unsigned int)UAIsTrackingEnabledInRegistry(v10) != 0;
    v8 += 32;
    --v9;
  }
  while ( v9 );
  LOBYTE(v4) = (unsigned int)UAIsTrackingEnabledInRegistry(L"Start_TrackEnabled") == 0;
  g_fNoUA = v4;
}
