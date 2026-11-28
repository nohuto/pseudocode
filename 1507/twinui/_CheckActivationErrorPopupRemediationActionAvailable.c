/*
 * XREFs of _CheckActivationErrorPopupRemediationActionAvailable @ 0x1801C9614
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1801C8EF0 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGPEAW4ACTIVATIONERROR_DISMISS_MET.c)
 * Callees:
 *     _GetActivationError @ 0x1801C99BC (_GetActivationError.c)
 *     _IsPCRefreshAvailable @ 0x1801C9A7C (_IsPCRefreshAvailable.c)
 *     _IsStoreAvailable @ 0x1801C9ACC (_IsStoreAvailable.c)
 *     WPP_SF_SdL_guid_ @ 0x1801CA5F0 (WPP_SF_SdL_guid_.c)
 */

__int64 __fastcall CheckActivationErrorPopupRemediationActionAvailable(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebp
  char v4; // r14
  char v5; // si
  unsigned int v6; // edi
  __int64 v7; // rbx
  int v8; // r8d
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  v3 = a3;
  v4 = a2;
  v5 = a1;
  v6 = a1;
  if ( (int)GetActivationError(a1, a2, a3, &v10) >= 0 )
  {
    v7 = v10;
    if ( *(_DWORD *)(v10 + 96) == 1 )
    {
      if ( !(unsigned __int8)IsStoreAvailable() )
      {
        v6 = -2147217662;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 148) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 145) >= 4u )
        {
          WPP_SF_SdL_guid_(*((_QWORD *)WPP_GLOBAL_Control + 17), 10, v7 + 100, v3, v5, v4, v7 + 100);
        }
      }
    }
    else if ( *(_DWORD *)(v10 + 96) == 2 && !(unsigned __int8)IsPCRefreshAvailable() )
    {
      v6 = -2147217661;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 148) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 145) >= 4u )
      {
        WPP_SF_SdL_guid_(*((_QWORD *)WPP_GLOBAL_Control + 17), 11, v8, v3, v5, v4, v7 + 100);
      }
    }
  }
  return v6;
}
