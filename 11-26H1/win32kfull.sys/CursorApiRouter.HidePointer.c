/*
 * XREFs of ?HidePointer@CursorApiRouter@@QEAA_N_N@Z
 * Callers:
 *     _anonymous_namespace_::RenderCursor
 *     _anonymous_namespace_::xxxSwitchCursors
 *     EditionShowSystemCursor
 *     PowerOffGdi
 *     PowerOnGdi
 *     SetPointerMetaVisibility
 *     TransitionCursorSuppressionState
 * Callees:
 *     ?HidePointer@Api@Cursor@InputTraceLogging@@SAX_N00@Z
 *     ?UpdateDwmCursorDesktopVisibility@CursorApiRouter@@AEAAXXZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     GreHidePointer
 *     GreUpdatePointerState
 */

bool __fastcall CursorApiRouter::HidePointer(CursorApiRouter *this, unsigned __int8 a2)
{
  unsigned int v2; // ebp
  __int64 HDEV; // rax
  bool v5; // di
  int v6; // r14d
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx

  v2 = a2;
  HDEV = UserGetHDEV();
  if ( !HDEV )
  {
    return HDEV;
  }
  v5 = 0;
  W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 6, 0);
  v6 = *((_DWORD *)this + 10);
  if ( v6 == 1 )
  {
    if ( !(unsigned int)GreUpdatePointerState(v2) )
    {
      goto LABEL_9;
    }
    v5 = 1;
  }
  else
  {
    if ( *((_DWORD *)this + 10) != 2 )
    {
      goto LABEL_9;
    }
    v7 = GreHidePointer((Gre::Base *)v2);
    v5 = v7 != 0;
    if ( !v7 )
    {
      goto LABEL_9;
    }
  }
  *((_BYTE *)this + 16) = v2;
LABEL_9:
  W32ReleasePushLockExclusiveEx((CursorApiRouter *)((char *)this + 48), 0);
  LOBYTE(v8) = v5;
  LOBYTE(v9) = v2;
  InputTraceLogging::Cursor::Api::HidePointer(v9, v8, *((_BYTE *)this + 16));
  if ( v5 && v6 == 1 )
  {
    CursorApiRouter::UpdateDwmCursorDesktopVisibility(this, v10);
  }
  LOBYTE(HDEV) = 1;
  return HDEV;
}
