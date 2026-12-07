/*
 * XREFs of ??1OUTPUTDUPL_SESSION_MGR@@QEAA@XZ
 * Callers:
 *     ??_GOUTPUTDUPL_SESSION_MGR@@QEAAPEAXI@Z
 * Callees:
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     ??_GAUTOEXPANDALLOCATION@@QEAAPEAXI@Z
 *     ?DestroyOutputDuplManager@@YAJPEAVOUTPUTDUPL_MGR@@@Z
 */

void __fastcall OUTPUTDUPL_SESSION_MGR::~OUTPUTDUPL_SESSION_MGR(OUTPUTDUPL_SESSION_MGR *this, __int64 a2, __int64 a3)
{
  OUTPUTDUPL_MGR **v4; // rcx
  AUTOEXPANDALLOCATION *v5; // rcx

  v4 = (OUTPUTDUPL_MGR **)*((_QWORD *)this + 15);
  if ( v4 )
  {
    DestroyOutputDuplManager(v4, a2, a3);
    *((_QWORD *)this + 15) = 0LL;
  }
  v5 = (AUTOEXPANDALLOCATION *)*((_QWORD *)this + 7);
  if ( v5 )
  {
    AUTOEXPANDALLOCATION::`scalar deleting destructor'(v5);
    *((_QWORD *)this + 7) = 0LL;
    *((_DWORD *)this + 1) = 0;
  }
  DXGFASTMUTEX::~DXGFASTMUTEX((OUTPUTDUPL_SESSION_MGR *)((char *)this + 72));
  DXGFASTMUTEX::~DXGFASTMUTEX((OUTPUTDUPL_SESSION_MGR *)((char *)this + 8));
}
