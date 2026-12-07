/*
 * XREFs of ?InitializeMaxCrashCount@UmfdHostLifeTimeManager@@SAXXZ
 * Callers:
 *     ?SessionInitialize@UmfdHostLifeTimeManager@@CA_NXZ
 * Callees:
 *     ?PlatformRetrieveConfig32@NSInstrumentation@@YAXPEBGQEBQEBGPEAIPEA_N_K@Z
 */

void __fastcall UmfdHostLifeTimeManager::InitializeMaxCrashCount(__int64 a1, __int64 a2)
{
  __int64 SessionState; // rax
  __int64 v3; // rbx
  NSInstrumentation *v4; // rcx
  int v5; // eax
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int16 *v7; // [rsp+48h] [rbp+10h] BYREF
  PCWSTR v8; // [rsp+50h] [rbp+18h] BYREF

  SessionState = W32GetSessionState(a1, a2);
  LOBYTE(v6) = 0;
  LODWORD(v7) = 0;
  v3 = *(_QWORD *)(SessionState + 96);
  v8 = L"UmfdHostCrashLimit";
  NSInstrumentation::PlatformRetrieveConfig32(v4, &v8, (const unsigned __int16 **)&v7, &v6);
  v5 = 10;
  if ( (_BYTE)v6 )
  {
    v5 = (int)v7;
  }
  *(_DWORD *)(v3 + 24264) = v5;
}
