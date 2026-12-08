/*
 * XREFs of ?_PropagateOnViewChange@CDefView@@AEAAXKJ@Z
 * Callers:
 *     ?SetAdvise@CDefView@@UEAAJKKPEAUIAdviseSink@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDefView::_PropagateOnViewChange(CDefView *this, unsigned int a2)
{
  __int64 v2; // rdx
  struct IUnknownVtbl *v3; // r9
  struct IUnknownVtbl *v4; // rax
  IUnknown v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 270) & a2;
  if ( (_DWORD)v2 )
  {
    v3 = (struct IUnknownVtbl *)*((_QWORD *)this + 134);
    v4 = 0LL;
    if ( v3 )
    {
      if ( (*((_BYTE *)this + 1084) & 4) != 0 )
      {
        *((_QWORD *)this + 134) = 0LL;
        *((_QWORD *)this + 135) = 0LL;
        v4 = v3;
      }
      v5.lpVtbl = v4;
      (*((void (__fastcall **)(struct IUnknownVtbl *, __int64, __int64))v3->QueryInterface + 4))(v3, v2, 0xFFFFFFFFLL);
      SafeRelease<IUpdatableItemSet>(&v5);
    }
  }
}
