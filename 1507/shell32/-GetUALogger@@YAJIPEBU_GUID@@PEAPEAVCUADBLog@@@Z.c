/*
 * XREFs of ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x180079938
 * Callers:
 *     ?Initialize@CUserAssist@@AEAAJXZ @ 0x18007B648 (-Initialize@CUserAssist@@AEAAJXZ.c)
 * Callees:
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x1800798B4 (-CUADBLog_Create@@YAPEAVCUADBLog@@XZ.c)
 *     ?ChDir@CUADBLog@@QEAAJPEBG@Z @ 0x18007B010 (-ChDir@CUADBLog@@QEAAJPEBG@Z.c)
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x18007B234 (-Release@CUADBLog@@QEAAKXZ.c)
 *     ?RegGetVersion@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18007C128 (-RegGetVersion@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SetValue@CUADBLog@@QEAAJPEBGKPEBEK@Z @ 0x1801E846C (-SetValue@CUADBLog@@QEAAJPEBGKPEBEK@Z.c)
 */

__int64 __fastcall GetUALogger(unsigned int a1, const struct _GUID *a2, struct CUADBLog **a3)
{
  __int64 v3; // r14
  unsigned int v4; // ebx
  CUADBLog *v7; // rax
  CUADBLog *v8; // rdi
  int v9; // esi
  const unsigned __int16 *v10; // r8
  unsigned int v11; // r9d
  HKEY v12; // r15
  int Version; // ebp
  int v14; // eax
  __int64 v15; // rax
  unsigned __int8 v17[16]; // [rsp+30h] [rbp-A8h] BYREF
  WCHAR pszSubKey[40]; // [rsp+40h] [rbp-98h] BYREF

  v3 = a1;
  v4 = 0;
  if ( g_uempDbSvr[a1] )
    goto LABEL_17;
  LODWORD(v7) = CUADBLog_Create();
  v8 = v7;
  if ( !v7 )
    goto LABEL_17;
  if ( (int)SHStringFromGUIDW(a2, pszSubKey, 39LL) >= 0 )
  {
    v9 = CUADBLog::ChDir(v8, L"UserAssist");
    if ( v9 >= 0 )
    {
      v12 = (HKEY)*((_QWORD *)v8 + 151);
      Version = RegGetVersion(v12, pszSubKey, v10, v11);
      if ( Version == -2147467258 )
      {
        Version = 1;
        if ( !SHDeleteKeyW(v12, pszSubKey) )
          goto LABEL_8;
        Version = -2147467259;
      }
      if ( Version < 0 )
        v9 = Version;
LABEL_8:
      if ( v9 >= 0 )
      {
        v14 = CUADBLog::ChDir(v8, pszSubKey);
        if ( v14 >= 0 )
        {
          if ( Version == 1 )
          {
            *(_DWORD *)v17 = 5;
            v14 = CUADBLog::SetValue(v8, L"Version", 4u, v17, 4u);
          }
          if ( v14 >= 0 && (int)CUADBLog::ChDir(v8, L"Count") >= 0 )
            goto LABEL_14;
        }
      }
    }
  }
  CUADBLog::Release(v8);
  v8 = 0LL;
LABEL_14:
  if ( v8 && _InterlockedCompareExchange64(&g_uempDbSvr[v3], (signed __int64)v8, 0LL) )
    CUADBLog::Release(v8);
LABEL_17:
  v15 = g_uempDbSvr[v3];
  if ( v15 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 1200));
    *a3 = (struct CUADBLog *)g_uempDbSvr[v3];
  }
  else
  {
    *a3 = 0LL;
    return (unsigned int)-2147467259;
  }
  return v4;
}
