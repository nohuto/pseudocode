/*
 * XREFs of ?SetSite@CStatusBarModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x1801CB850
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C60DC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CStatusBarModuleInner::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown *v3; // rcx
  _QWORD *v4; // rbx

  IUnknown_Set(this + 1, a2);
  v3 = this[1];
  v4 = this + 12;
  if ( v3 )
  {
    if ( IUnknown_QueryService(
           v3,
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_cb728b20_f786_11ce_92ad_00aa00a74cd0,
           (void **)this + 12) >= 0 )
      (*(void (__fastcall **)(_QWORD, SID *, unsigned __int64, char *))(*(_QWORD *)*v4 + 24LL))(
        *v4,
        &SID_StatusBar,
        (unsigned __int64)(this + 4) & -(__int64)(this != (IUnknown **)208),
        (char *)this + 104);
  }
  else if ( *v4 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v4 + 32LL))(*v4, *((unsigned int *)this + 26));
    ATL::AtlComPtrAssign(this + 12, 0LL);
    *((_DWORD *)this + 26) = 0;
  }
  return 0LL;
}
