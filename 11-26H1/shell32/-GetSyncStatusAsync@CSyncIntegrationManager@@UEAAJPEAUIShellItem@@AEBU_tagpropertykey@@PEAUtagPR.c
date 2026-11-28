/*
 * XREFs of ?GetSyncStatusAsync@CSyncIntegrationManager@@UEAAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1801BBFE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSyncIntegrationManager::GetSyncStatusAsync(
        CSyncIntegrationManager *this,
        IUnknown *a2,
        const struct _tagpropertykey *a3,
        struct tagPROPVARIANT *a4)
{
  HRESULT v7; // ebx
  __int64 v8; // r8
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-38h] BYREF

  ppidl = 0LL;
  *(_OWORD *)&a4->vt = 0LL;
  a4->bstrblobVal.pData = 0LL;
  v7 = SHGetIDListFromObject(a2, &ppidl);
  if ( v7 >= 0 )
  {
    LOBYTE(v8) = 1;
    v7 = (*(__int64 (__fastcall **)(char *, LPITEMIDLIST, __int64, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*((_QWORD *)this + 1) + 40LL))(
           (char *)this + 8,
           ppidl,
           v8,
           a3,
           a4);
    ILFree(ppidl);
  }
  return (unsigned int)v7;
}
