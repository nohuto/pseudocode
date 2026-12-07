/*
 * XREFs of ?RemoveTracker@CVisRgnTrackerProp@@QEAAXK@Z
 * Callers:
 *     RemoveVisRgnTracker
 * Callees:
 *     ?FreeTrackedRegion@CVisRgnTrackerProp@@AEAAXI@Z
 *     DwmAsyncUpdateVisRgn
 */

void __fastcall CVisRgnTrackerProp::RemoveTracker(CVisRgnTrackerProp *this, int a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  void *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  void *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  void *v14; // rax

  *((_DWORD *)this + 10) &= ~a2;
  if ( (*((_DWORD *)this + 10) & 8) == 0 && *((_QWORD *)this + 6) )
  {
    CVisRgnTrackerProp::FreeTrackedRegion(this, 0);
    v3 = **((_QWORD **)this + 2);
    v6 = (void *)ReferenceDwmApiPort(v5, v4);
    DwmAsyncUpdateVisRgn(v6, v3, 0, 0LL, 0);
  }
  if ( (*((_DWORD *)this + 10) & 6) == 0 && *((_QWORD *)this + 7) )
  {
    CVisRgnTrackerProp::FreeTrackedRegion(this, 1u);
    v7 = **((_QWORD **)this + 2);
    v10 = (void *)ReferenceDwmApiPort(v9, v8);
    DwmAsyncUpdateVisRgn(v10, v7, 1, 0LL, 0);
  }
  if ( (*((_DWORD *)this + 10) & 1) == 0 )
  {
    if ( *((_QWORD *)this + 8) )
    {
      CVisRgnTrackerProp::FreeTrackedRegion(this, 2u);
      v11 = **((_QWORD **)this + 2);
      v14 = (void *)ReferenceDwmApiPort(v13, v12);
      DwmAsyncUpdateVisRgn(v14, v11, 2, 0LL, 0);
    }
  }
}
