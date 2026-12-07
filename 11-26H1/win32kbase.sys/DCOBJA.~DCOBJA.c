/*
 * XREFs of ??1DCOBJA@@QEAA@XZ
 * Callers:
 *     ??$vGarbageCollectObject@VDCOBJA@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ?vAddToList@XEPALOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vRemoveFromList@XEPALOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     DestroyCacheDC
 *     GetMonitorDC
 *     GreCopyVisRgn
 *     GreGetDCOrgEx
 *     GreIntersectVisRect
 *     GreLockVisRgnSharedOrExclusive
 *     GreMarkDCUnreadable
 *     GreValidateVisrgn
 * Callees:
 *     HmgDecrementShareReferenceCount
 */

void __fastcall DCOBJA::~DCOBJA(int **this)
{
  __int64 SessionState; // rax
  char *v3; // rax
  __int64 v4; // rcx
  char **v5; // rdx

  if ( *this )
  {
    SessionState = W32GetSessionState(this);
    HmgDecrementShareReferenceCount(*(_QWORD *)(SessionState + 88), *this);
    *this = 0LL;
  }
  v3 = (char *)(this + 4);
  if ( this != (int **)-32LL )
  {
    v4 = *(_QWORD *)v3;
    if ( *(char **)(*(_QWORD *)v3 + 8LL) != v3 || (v5 = (char **)this[5], *v5 != v3) )
    {
      __fastfail(3u);
    }
    *v5 = (char *)v4;
    *(_QWORD *)(v4 + 8) = v5;
    this[5] = (int *)(this + 4);
    *(_QWORD *)v3 = v3;
  }
}
