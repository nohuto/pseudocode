/*
 * XREFs of ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z
 * Callers:
 *     ?Initialize@CUserAssist@@AEAAJXZ
 * Callees:
 *     ?ChDir@CUADBLog@@QEAAJPEBG@Z
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ
 *     ?RegGetVersion@@YAJPEAUHKEY__@@PEBG1K@Z
 *     ?Release@CUADBLog@@QEAAKXZ
 *     ?SetValue@CUADBLog@@QEAAJPEBGKPEBEK@Z
 *     __security_check_cookie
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
  {
    goto LABEL_12;
  }
  LODWORD(v6) = CUADBLog_Create();
  v7 = v6;
  if ( !v6 )
  {
    goto LABEL_12;
  }
  if ( (int)SHStringFromGUIDW((__int64)a2, (__int64)pszSubKey, 39LL) < 0 || (int)CUADBLog::ChDir(v7, L"UserAssist") < 0 )
  {
    goto LABEL_11;
  }
  v9 = (HKEY)*((_QWORD *)v7 + 151);
  Version = RegGetVersion(v9, pszSubKey, v8);
  v11 = Version;
  if ( Version != -2147467258 )
  {
    if ( Version >= 0 )
    {
      goto LABEL_7;
    }
LABEL_11:
    CUADBLog::Release(v7);
    goto LABEL_12;
  }
  if ( SHDeleteKeyW(v9, pszSubKey) )
  {
    goto LABEL_11;
  }
  v11 = 1;
LABEL_7:
  if ( (int)CUADBLog::ChDir(v7, pszSubKey) < 0 )
  {
    goto LABEL_11;
  }
  if ( v11 == 1 )
  {
    *(_DWORD *)v15 = 5;
    if ( (int)CUADBLog::SetValue((HKEY *)v7, L"Version", 4u, v15, 4u) < 0 )
    {
      goto LABEL_11;
    }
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
