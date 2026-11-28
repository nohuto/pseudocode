/*
 * XREFs of ??_GRegisterArgs@CAppResolverNotifyWnd@@AEAAPEAXI@Z @ 0x1801E7EA0
 * Callers:
 *     ?Create@RegisterArgs@CAppResolverNotifyWnd@@SAJIPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAPEAV12@@Z @ 0x18013A3BC (-Create@RegisterArgs@CAppResolverNotifyWnd@@SAJIPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAPEAV12@@Z.c)
 *     ?Destroy@RegisterArgs@CAppResolverNotifyWnd@@SAXPEAV12@@Z @ 0x1805A80B8 (-Destroy@RegisterArgs@CAppResolverNotifyWnd@@SAXPEAV12@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CAppResolverNotifyWnd::RegisterArgs *__fastcall CAppResolverNotifyWnd::RegisterArgs::`scalar deleting destructor'(
        CAppResolverNotifyWnd::RegisterArgs *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 1);
  if ( v2 )
    CoTaskMemFree(v2);
  CZeroInitNew::operator delete(this);
  return this;
}
