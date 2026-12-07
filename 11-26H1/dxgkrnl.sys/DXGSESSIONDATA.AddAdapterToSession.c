/*
 * XREFs of ?AddAdapterToSession@DXGSESSIONDATA@@QEAAJAEBU_LUID@@PEAVDXGADAPTER@@PEAPEAVSESSION_ADAPTER@@@Z
 * Callers:
 *     ?SetAdapterLuidInRemoteSession@DXGSESSIONDATA@@QEAAXPEAVDXGADAPTER@@@Z
 *     DxgkUseAdapterViewInCurrentSession
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GSESSION_ADAPTER@@QEAAPEAXI@Z
 *     ?GetSessionAdapterFromLuid@DXGSESSIONDATA@@QEBAPEAVSESSION_ADAPTER@@AEBU_LUID@@@Z
 *     ?Initialize@SESSION_ADAPTER@@QEAAJPEAVDXGADAPTER@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGSESSIONDATA::AddAdapterToSession(
        DXGSESSIONDATA ***this,
        const struct _LUID *a2,
        struct DXGADAPTER *a3,
        struct SESSION_ADAPTER **a4)
{
  struct SESSION_ADAPTER *SessionAdapterFromLuid; // rax
  struct SESSION_ADAPTER **v9; // r9
  char *v11; // rax
  char *v12; // rbx
  SESSION_ADAPTER *v13; // rcx
  _QWORD *v14; // rax
  int v15; // ebp
  DXGSESSIONDATA **v16; // rcx
  __int64 HighPart; // [rsp+20h] [rbp-58h]
  __int64 LowPart; // [rsp+28h] [rbp-50h]

  SessionAdapterFromLuid = DXGSESSIONDATA::GetSessionAdapterFromLuid((DXGSESSIONDATA *)this, a2);
  if ( SessionAdapterFromLuid )
  {
    ++*((_DWORD *)SessionAdapterFromLuid + 12);
    if ( v9 )
    {
      *v9 = SessionAdapterFromLuid;
    }
    return 0LL;
  }
  v11 = (char *)operator new(0x80uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v12 = v11;
  if ( v11 )
  {
    *(_QWORD *)v11 = this;
    *((struct _LUID *)v11 + 1) = *a2;
    v13 = (SESSION_ADAPTER *)v11;
    *((_QWORD *)v11 + 2) = 0LL;
    *((_QWORD *)v11 + 6) = 0LL;
    *((_QWORD *)v11 + 7) = 0LL;
    *((_QWORD *)v11 + 8) = 0LL;
    *((_QWORD *)v11 + 9) = 0LL;
    *((_DWORD *)v11 + 24) = 0;
    *((_QWORD *)v11 + 13) = 0LL;
    v14 = v11 + 112;
    *((_QWORD *)v12 + 15) = v14;
    *v14 = v14;
    v15 = SESSION_ADAPTER::Initialize(v13, a3);
    if ( v15 >= 0 )
    {
      v16 = this[2324];
      if ( *v16 != (DXGSESSIONDATA *)(this + 2323) )
      {
        __fastfail(3u);
      }
      *((_QWORD *)v12 + 5) = v16;
      *((_QWORD *)v12 + 4) = this + 2323;
      *v16 = (DXGSESSIONDATA *)(v12 + 32);
      this[2324] = (DXGSESSIONDATA **)(v12 + 32);
      ++*((_DWORD *)v12 + 12);
      if ( a4 )
      {
        *a4 = (struct SESSION_ADAPTER *)v12;
      }
      WdLogSingleEntry3(4LL, a2->HighPart, a2->LowPart, (__int64)this);
      WdLogGlobalForLineNumber = 3891;
      return 0LL;
    }
    SESSION_ADAPTER::`scalar deleting destructor'((SESSION_ADAPTER *)v12);
    return (unsigned int)v15;
  }
  else
  {
    WdLogSingleEntry3(6LL, a2->HighPart, a2->LowPart, (__int64)this);
    LowPart = a2->LowPart;
    HighPart = a2->HighPart;
    WdLogGlobalForLineNumber = 3853;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate session adapter for adapter 0x%I64x%08I64x in session 0x%I64x.",
      HighPart,
      LowPart,
      (__int64)this,
      0LL,
      0LL);
    return 3221225495LL;
  }
}
