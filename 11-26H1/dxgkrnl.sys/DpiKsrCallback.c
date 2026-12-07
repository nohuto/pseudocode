/*
 * XREFs of DpiKsrCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?DpiKsrCancel@@YAXPEAX@Z
 *     ?DpiKsrComplete@@YAXPEAX@Z
 *     ?DpiKsrFinalize@@YAXPEAU_KSR_FINALIZE_NOTIFICATION_CONTEXT@@@Z
 *     ?DpiKsrPrepare@@YAXPEAX@Z
 *     DxgkStopAdapters
 */

void __fastcall DpiKsrCallback(
        _BYTE *CallbackContext,
        PVOID Argument1,
        struct _KSR_FINALIZE_NOTIFICATION_CONTEXT *Argument2)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx

  if ( (_DWORD)Argument1 )
  {
    v3 = (_DWORD)Argument1 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        v5 = v4 - 3;
        if ( v5 )
        {
          if ( v5 == 10 )
          {
            if ( CallbackContext[1481] )
            {
              DxgkStopAdapters();
            }
          }
        }
        else
        {
          DpiKsrFinalize(Argument2);
        }
      }
      else
      {
        DpiKsrComplete(CallbackContext);
      }
    }
    else
    {
      DpiKsrCancel(CallbackContext);
    }
  }
  else
  {
    DpiKsrPrepare(CallbackContext);
  }
}
