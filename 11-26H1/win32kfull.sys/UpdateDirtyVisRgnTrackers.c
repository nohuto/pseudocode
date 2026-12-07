/*
 * XREFs of UpdateDirtyVisRgnTrackers
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@CVisRgnTrackerProp@@QEAAXXZ
 */

void __fastcall UpdateDirtyVisRgnTrackers(int a1, int a2, __int64 a3)
{
  __int64 v3; // rbx
  _QWORD *i; // rdi
  CVisRgnTrackerProp *v5; // rcx

  v3 = W32GetUserSessionState(a1, a2, a3) + 20840;
  for ( i = *(_QWORD **)v3; i != (_QWORD *)v3; i = (_QWORD *)*i )
  {
    if ( i )
    {
      v5 = (CVisRgnTrackerProp *)(i - 3);
    }
    else
    {
      v5 = 0LL;
    }
    CVisRgnTrackerProp::Update(v5);
  }
  *(_QWORD *)v3 = v3;
  *(_QWORD *)(v3 + 8) = v3;
}
