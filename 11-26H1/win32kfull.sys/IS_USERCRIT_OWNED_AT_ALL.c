/*
 * XREFs of ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 * Callers:
 *     ?DeBoostHook@@YAXPEAUtagHOOK@@@Z
 *     ?ForceSetCurrentCursorShape@Api@Cursor@InputTraceLogging@@SAX_N@Z
 *     ?HidePointer@Api@Cursor@InputTraceLogging@@SAX_N00@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     ?MovePointer@Api@Cursor@InputTraceLogging@@SAXHHKPEAX_K@Z
 *     ?MovePointerAsync@Api@Cursor@InputTraceLogging@@SAXHHK@Z
 *     ?SetPointerShape@Api@Cursor@InputTraceLogging@@SAXPEAXKK@Z
 *     ClientPrinterThunk
 *     PhkFirstGlobalValid
 *     xxxDoSysExpunge
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 */

bool IS_USERCRIT_OWNED_AT_ALL(void)
{
  return (unsigned int)GET_USERCRIT_DISPOSITION() != 0;
}
