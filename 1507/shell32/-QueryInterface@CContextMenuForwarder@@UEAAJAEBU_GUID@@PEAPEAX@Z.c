/*
 * XREFs of ?QueryInterface@CContextMenuForwarder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804EC810
 * Callers:
 *     ?QueryInterface@CContextMenuForwarder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C270 (-QueryInterface@CContextMenuForwarder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuForwarder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C280 (-QueryInterface@CContextMenuForwarder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuForwarder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C290 (-QueryInterface@CContextMenuForwarder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuForwarder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C2A0 (-QueryInterface@CContextMenuForwarder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuForwarder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C2B0 (-QueryInterface@CContextMenuForwarder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuForwarder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C2C0 (-QueryInterface@CContextMenuForwarder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CContextMenuForwarder::QueryInterface(CContextMenuForwarder *this, IID *riid, void **ppv)
{
  int v6; // edi
  void *v7; // r14

  v6 = (***((__int64 (__fastcall ****)(_QWORD, IID *, void **))this + 7))(*((_QWORD *)this + 7), riid, ppv);
  if ( v6 >= 0 )
  {
    v7 = *ppv;
    if ( QISearch(this, &stru_1806ACD40, riid, ppv) < 0 )
    {
      *ppv = 0LL;
      v6 = -2147467262;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v6;
}
