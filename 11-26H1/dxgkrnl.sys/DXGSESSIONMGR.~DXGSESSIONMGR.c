/*
 * XREFs of ??1DXGSESSIONMGR@@QEAA@XZ
 * Callers:
 *     ??1DXGGLOBAL@@EEAA@XZ
 * Callees:
 *     ??1CSERIALIZEDWORKQUEUE@@QEAA@XZ
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_GDXGSESSIONDATA@@QEAAPEAXI@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGSESSIONMGR::~DXGSESSIONMGR(DXGSESSIONMGR *this, __int64 a2, __int64 a3)
{
  __int64 i; // rdi
  DXGSESSIONDATA *v5; // rcx
  char *v6; // rcx

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 20); i = (unsigned int)(i + 1) )
  {
    v5 = *(DXGSESSIONDATA **)(*((_QWORD *)this + 6) + 8 * i);
    if ( v5 )
    {
      DXGSESSIONDATA::`scalar deleting destructor'(v5, a2, a3);
      *(_QWORD *)(*((_QWORD *)this + 6) + 8 * i) = 0LL;
    }
  }
  v6 = (char *)*((_QWORD *)this + 6);
  if ( v6 != (char *)this + 56 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v6);
    *((_QWORD *)this + 6) = 0LL;
  }
  if ( *((DXGSESSIONMGR **)this + 40) != (DXGSESSIONMGR *)((char *)this + 320) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5202;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsListEmpty(&m_PnPTransitionTokenList)",
      5202LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  ExDeletePagedLookasideList((PPAGED_LOOKASIDE_LIST)((char *)this + 192));
  CSERIALIZEDWORKQUEUE::~CSERIALIZEDWORKQUEUE((DXGSESSIONMGR *)((char *)this + 376));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGSESSIONMGR *)((char *)this + 88));
  DXGFASTMUTEX::~DXGFASTMUTEX(this);
}
