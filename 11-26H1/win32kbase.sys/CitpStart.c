/*
 * XREFs of ?CitpStart@@YAJXZ
 * Callers:
 *     ?CitpInitialize@@YAJPEBG@Z
 * Callees:
 *     ?CitpContextCleanup@@YAXPEAU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpContextInitialize@@YAXPEAU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpContextTrackingDataStart@@YAJPEAU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpIsInteractiveSession@@YAEXZ
 *     ?CitpLogFailureWorker@@YAXJPEBDI@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 */

__int64 __fastcall CitpStart(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rsi
  struct _CIT_IMPACT_CONTEXT *v5; // rax
  const char *v6; // rdx
  struct _CIT_IMPACT_CONTEXT *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  int v11; // ebp
  __int64 v12; // r8
  __int16 BootId; // ax

  v3 = 0;
  v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20080);
  if ( *(_BYTE *)(v4 + 1) )
  {
    return (unsigned int)-1073741431;
  }
  else if ( CitpIsInteractiveSession() )
  {
    v5 = (struct _CIT_IMPACT_CONTEXT *)Win32AllocPoolZInitImpl(256LL, 0x138uLL, 1231254357LL);
    v7 = v5;
    if ( v5 )
    {
      CitpContextInitialize(v5);
      v11 = CitpContextTrackingDataStart(v7, v8, v9);
      if ( v11 < 0 )
      {
        CitpContextCleanup(v7, v10, v12);
        GreDeleteFastMutex((char *)v7);
        return (unsigned int)v11;
      }
      else
      {
        BootId = SharedUserData.BootId;
        if ( SharedUserData.BootId > 0xFFFF )
        {
          BootId = -1;
        }
        *((_WORD *)v7 + 58) = BootId;
        *(_QWORD *)(v4 + 32) = v7;
      }
    }
    else
    {
      v3 = -1073741670;
      CitpLogFailureWorker(3221225626LL, v6);
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return v3;
}
