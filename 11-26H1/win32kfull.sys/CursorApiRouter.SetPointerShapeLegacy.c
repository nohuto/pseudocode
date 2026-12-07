/*
 * XREFs of ?SetPointerShapeLegacy@CursorApiRouter@@AEAAXPEAU_CURSINFO@@KKK@Z
 * Callers:
 *     ?SetPointerShape@CursorApiRouter@@QEAAXPEAU_CURSINFO@@KKK@Z
 * Callees:
 *     ?ChangeCursorApiMode@Api@Cursor@InputTraceLogging@@SAX_NW4CursorApi@123@1000@Z
 *     ?DestroyGreTrailsTimerIfExists@CursorApiRouter@@AEBAXXZ
 *     ?DwmMovePointer@CursorApiRouter@@AEAAXHHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?DwmSetPointer@CursorApiRouter@@AEAA_NPEAU_CURSINFO@@@Z
 *     ?EnsureGreTrailsTimer@CursorApiRouter@@AEBAXXZ
 *     ?HandleRoutingStateActionLegacy@CursorApiRouter@@AEAAXW4RoutingStateActionNeeded@1@@Z
 *     ?IsGreTrailsTimerNeeded@CursorApiRouter@@AEBA_NXZ
 *     ?SetDWMCursorDesktopVisibility@CursorApiRouter@@AEAAX_N@Z
 *     ?SetPointerShape@Api@Cursor@InputTraceLogging@@SAXPEAXKK@Z
 *     ?UpdateDwmCursorDesktopVisibility@CursorApiRouter@@AEAAXXZ
 *     ?UpdateRoutingStateLegacy@CursorApiRouter@@AEAA?AW4RoutingStateActionNeeded@1@XZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     GreMovePointer
 *     GreSetPointer
 *     IsRemoteConnection
 */

void __fastcall CursorApiRouter::SetPointerShapeLegacy(
        CursorApiRouter *this,
        struct _CURSINFO *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  int v9; // eax
  int v10; // ecx
  unsigned int v11; // eax
  unsigned int v12; // ebp
  int updated; // eax
  int v14; // r12d
  int v15; // edi
  __int64 v16; // rdx
  CursorApiRouter *v17; // rcx
  __int64 v18; // rdx
  CursorApiRouter *v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  CursorApiRouter *v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rdx
  unsigned __int8 v27; // di
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  bool v32; // bl
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 UserSessionState; // rax

  InputTraceLogging::Cursor::Api::SetPointerShape((__int64)a2, a3, a4);
  W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 6, 0);
  *(_DWORD *)this = a3;
  *((_BYTE *)this + 17) = a2 == 0LL;
  if ( a2 && (a3 & 0x10) != 0 )
  {
    *((_DWORD *)this + 1) |= 1u;
  }
  else
  {
    *((_DWORD *)this + 1) &= ~1u;
  }
  v9 = *((_DWORD *)this + 1);
  v10 = v9 | 2;
  v11 = v9 & 0xFFFFFFFD;
  if ( !a4 )
  {
    v10 = v11;
  }
  *((_DWORD *)this + 1) = v10;
  v12 = *((_DWORD *)this + 10);
  *((_DWORD *)this + 2) = a4;
  updated = CursorApiRouter::UpdateRoutingStateLegacy((__int64)this);
  v14 = *((_DWORD *)this + 10);
  v15 = updated;
  W32ReleasePushLockExclusiveEx((CursorApiRouter *)((char *)this + 48), 0);
  CursorApiRouter::HandleRoutingStateActionLegacy((__int64)this, v15);
  v17 = (CursorApiRouter *)(unsigned int)(v14 - 1);
  if ( v14 == 1 )
  {
    if ( v12 == 2 )
    {
      CursorApiRouter::DestroyGreTrailsTimerIfExists(v17, v16);
      GreSetPointer(0LL, *(_DWORD *)this, 0, 0);
      CursorApiRouter::DwmMovePointer((__int64)this, *((_DWORD *)this + 8), *((_DWORD *)this + 9), 1, 1, 0, 0LL);
    }
    CursorApiRouter::DwmSetPointer(this, a2);
    CursorApiRouter::UpdateDwmCursorDesktopVisibility(this, v26);
  }
  else if ( v14 == 2 )
  {
    if ( v12 == 1 )
    {
      *((_BYTE *)this + 18) = 0;
      CursorApiRouter::SetDWMCursorDesktopVisibility(v17, 0LL);
      if ( CursorApiRouter::IsGreTrailsTimerNeeded(v19, v18, v20, v21) )
      {
        CursorApiRouter::EnsureGreTrailsTimer(v23, v22, v24, v25);
      }
      GreMovePointer(*((_QWORD *)this + 3), *((unsigned int *)this + 8), *((_DWORD *)this + 9), 1);
    }
    GreSetPointer(a2, a3, a4, a5);
  }
  if ( v14 != v12 )
  {
    v27 = IsInputProcessingActivated();
    v32 = IsRemoteConnection(v29, v28, v30, v31);
    UserSessionState = W32GetUserSessionState(v34, v33, v35, v36);
    InputTraceLogging::Cursor::Api::ChangeCursorApiMode(
      1,
      v12,
      v14,
      *(_DWORD *)(UserSessionState + 20264) != 0,
      v32,
      v27);
  }
}
