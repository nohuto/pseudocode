/*
 * XREFs of ??1DXGDIAGNOSTICS@@QEAA@XZ
 * Callers:
 *     ??_GDXGDIAGNOSTICS@@QEAAPEAXI@Z
 * Callees:
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void __fastcall DXGDIAGNOSTICS::~DXGDIAGNOSTICS(DXGDIAGNOSTICS *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v2);
  }
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGDIAGNOSTICS *)((char *)this + 64));
}
