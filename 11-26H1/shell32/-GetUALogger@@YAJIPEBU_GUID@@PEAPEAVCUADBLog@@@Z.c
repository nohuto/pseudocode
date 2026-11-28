/*
 * XREFs of ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x18008B630
 * Callers:
 *     ?Initialize@CUserAssist@@AEAAJXZ @ 0x18008B8EC (-Initialize@CUserAssist@@AEAAJXZ.c)
 * Callees:
 *     ?RegGetVersion@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18008ACF0 (-RegGetVersion@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?SetValue@CUADBLog@@QEAAJPEBGKPEBEK@Z @ 0x18008B558 (-SetValue@CUADBLog@@QEAAJPEBGKPEBEK@Z.c)
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x18008B598 (-CUADBLog_Create@@YAPEAVCUADBLog@@XZ.c)
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x18008B7B0 (-Release@CUADBLog@@QEAAKXZ.c)
 *     ?ChDir@CUADBLog@@QEAAJPEBG@Z @ 0x18008B7E4 (-ChDir@CUADBLog@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall GetUALogger(unsigned int a1, const struct _GUID *a2, struct CUADBLog **a3)
{
  __int64 v3; // rsi
  CUADBLog *v6; // rax
  CUADBLog *v7; // rbx
  const unsigned __int16 *v8; // r8
  HKEY v9; // rbp
  int Version; // eax
  int v11; // edi
  struct CUADBLog * near *v12; // rax
  struct CUADBLog *v13; // rcx
  __int64 result; // rax
  unsigned __int8 v15[16]; // [rsp+30h] [rbp-98h] BYREF
  WCHAR pszSubKey[40]; // [rsp+40h] [rbp-88h] BYREF

  v3 = a1;
  if ( (&g_uempDbSvr)[a1] )
    goto LABEL_12;
  LODWORD(v6) = CUADBLog_Create();
  v7 = v6;
  if ( !v6 )
    goto LABEL_12;
  if ( (int)SHStringFromGUIDW(a2, pszSubKey, 39LL) < 0 || (int)CUADBLog::ChDir(v7, L"UserAssist") < 0 )
    goto LABEL_11;
  v9 = (HKEY)*((_QWORD *)v7 + 151);
  Version = RegGetVersion(v9, pszSubKey, v8);
  v11 = Version;
  if ( Version != -2147467258 )
  {
    if ( Version >= 0 )
      goto LABEL_7;
LABEL_11:
    CUADBLog::Release(v7);
    goto LABEL_12;
  }
  if ( SHDeleteKeyW(v9, pszSubKey) )
    goto LABEL_11;
  v11 = 1;
LABEL_7:
  if ( (int)CUADBLog::ChDir(v7, pszSubKey) < 0 )
    goto LABEL_11;
  if ( v11 == 1 )
  {
    *(_DWORD *)v15 = 5;
    if ( (int)CUADBLog::SetValue((HKEY *)v7, L"Version", 4u, v15, 4u) < 0 )
      goto LABEL_11;
  }
  if ( (int)CUADBLog::ChDir(v7, L"Count") < 0
    || _InterlockedCompareExchange64((volatile signed __int64 *)&(&g_uempDbSvr)[v3], (signed __int64)v7, 0LL) )
  {
    goto LABEL_11;
  }
LABEL_12:
  v12 = (&g_uempDbSvr)[v3];
  if ( v12 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v12 + 300);
    v13 = (struct CUADBLog *)(&g_uempDbSvr)[v3];
    result = 0LL;
  }
  else
  {
    result = 2147500037LL;
    v13 = 0LL;
  }
  *a3 = v13;
  return result;
}
