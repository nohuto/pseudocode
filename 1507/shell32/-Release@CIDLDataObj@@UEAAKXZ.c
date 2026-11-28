/*
 * XREFs of ?Release@CIDLDataObj@@UEAAKXZ @ 0x180015990
 * Callers:
 *     ?CreateInstance@CIDLDataObj@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@AEBU_GUID@@PEAPEAX@Z @ 0x18001533C (-CreateInstance@CIDLDataObj@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDa.c)
 *     ?_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ @ 0x1800769B8 (-_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180089DCC (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ?Release@CIDLDataObj@@W7EAAKXZ @ 0x180166950 (-Release@CIDLDataObj@@W7EAAKXZ.c)
 *     ?Release@CIDLDataObj@@WBA@EAAKXZ @ 0x180166960 (-Release@CIDLDataObj@@WBA@EAAKXZ.c)
 *     ?Release@CIDLDataObj@@WBI@EAAKXZ @ 0x180166970 (-Release@CIDLDataObj@@WBI@EAAKXZ.c)
 * Callees:
 *     ??_ECIDLDataObj@@MEAAPEAXI@Z @ 0x180015660 (--_ECIDLDataObj@@MEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CIDLDataObj::Release(CIDLDataObj *this)
{
  unsigned __int32 v1; // edi
  CIDLDataObj *(__fastcall *v3)(CIDLDataObj *, char); // rsi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 9);
  if ( !v1 && this )
  {
    v3 = *(CIDLDataObj *(__fastcall **)(CIDLDataObj *, char))(*(_QWORD *)this + 96LL);
    if ( v3 == CIDLDataObj::`vector deleting destructor' )
      CIDLDataObj::`vector deleting destructor'(this, 1);
    else
      v3(this, 1);
  }
  return v1;
}
