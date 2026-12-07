/*
 * XREFs of _GetGrpLog
 * Callers:
 *     ?_ForceReloadSession@@YAXPEBU_GUID@@@Z
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z
 *     ?CleanUpLogger@CUserAssist@@UEAAJPEBU_GUID@@@Z
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z
 * Callees:
 *     <none>
 */

struct CUADBLog * near *__fastcall GetGrpLog(_QWORD *a1)
{
  __int64 v1; // rdi
  __int64 i; // rbx
  _QWORD *v4; // rcx
  __int64 v5; // rax
  _QWORD *v7; // rcx
  __int64 v8; // rax

  v1 = 0LL;
  for ( i = 0LL; (unsigned int)i < 9; i = (unsigned int)(i + 1) )
  {
    v4 = *(&g_rgUALogInfo + 4 * (unsigned int)i);
    v5 = *a1 - *v4;
    if ( *a1 == *v4 )
    {
      v5 = a1[1] - v4[1];
    }
    if ( !v5 && byte_180723598[32 * (unsigned int)i] )
    {
      v7 = *(&off_1807235A8 + 4 * (unsigned int)i);
      v8 = *v7 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *v7 == *(_QWORD *)&GUID_NULL.Data1 )
      {
        v8 = v7[1] - *(_QWORD *)GUID_NULL.Data4;
      }
      if ( !v8 || !(unsigned int)SHWindowsPolicy((__int64)v7) )
      {
        return (&g_uempDbLog)[i];
      }
    }
  }
  return (struct CUADBLog * near *)v1;
}
