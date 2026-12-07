/*
 * XREFs of ?IsProcInSysProcs@@YAH_KPEAX@Z
 * Callers:
 *     ?TSJobCallback@@YAXPEAXE@Z
 * Callees:
 *     ?GetProcessBaseName@@YAHPEAXPEAGK@Z
 *     __security_check_cookie
 *     WPP_SF_Di
 */

__int64 __fastcall IsProcInSysProcs(__int64 a1, void *a2)
{
  unsigned int v2; // edi
  __int64 i; // rbx
  unsigned __int16 *v5; // rdx
  DWORD LastError; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned __int16 v10[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = 0;
  if ( NumSysProcs )
  {
    if ( GetProcessBaseName(a2, v10) )
    {
      for ( i = 0LL; (unsigned int)i < NumSysProcs; i = (unsigned int)(i + 1) )
      {
        v5 = SysProcs[i];
        if ( v5 && !(unsigned int)_o__wcsicmp((__int64)v10, (__int64)v5) )
        {
          return 1;
        }
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_Di(*((_QWORD *)WPP_GLOBAL_Control + 2), v7, v8, LastError, a1);
    }
  }
  return v2;
}
