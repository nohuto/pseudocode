/*
 * XREFs of ?MarkDirty@CVisRgnTrackerProp@@QEAAXXZ
 * Callers:
 *     DirtyVisRgnTrackers
 *     zzzComposeDesktop
 * Callees:
 *     <none>
 */

void __fastcall CVisRgnTrackerProp::MarkDirty(CVisRgnTrackerProp *this, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rax
  __int128 v5; // rcx
  _QWORD *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx

  if ( !*((_BYTE *)this + 73) )
  {
    v4 = (unsigned __int64)this + 24;
    *((_BYTE *)this + 73) = 1;
    v5 = -(__int128)(unsigned __int64)this;
    v6 = (_QWORD *)(v4 & *((_QWORD *)&v5 + 1));
    v7 = W32GetUserSessionState(v5, a2, a3, a4) + 20840;
    v8 = *(_QWORD *)v7;
    if ( *(_QWORD *)(*(_QWORD *)v7 + 8LL) != v7 )
    {
      __fastfail(3u);
    }
    *v6 = v8;
    v6[1] = v7;
    *(_QWORD *)(v8 + 8) = v6;
    *(_QWORD *)v7 = v6;
  }
}
