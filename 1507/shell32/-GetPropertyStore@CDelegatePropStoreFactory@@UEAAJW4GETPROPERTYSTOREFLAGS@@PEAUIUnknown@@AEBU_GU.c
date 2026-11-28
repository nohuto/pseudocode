/*
 * XREFs of ?GetPropertyStore@CDelegatePropStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804FC9B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ @ 0x18004B988 (--1-$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_AggregatePropStore@CDelegatePropStoreFactory@@AEAAJPEAUIPropertyStore@@W4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804FCBC8 (-_AggregatePropStore@CDelegatePropStoreFactory@@AEAAJPEAUIPropertyStore@@W4GETPROPERTYSTOREFLAGS.c)
 */

__int64 __fastcall CDelegatePropStoreFactory::GetPropertyStore(
        CDelegatePropStoreFactory *this,
        enum GETPROPERTYSTOREFLAGS a2,
        struct IUnknown *a3,
        const struct _GUID *a4,
        struct IPropertyStore *a5)
{
  void **p_lpVtbl; // r15
  int v9; // ebx

  p_lpVtbl = (void **)&a5->lpVtbl;
  a5 = 0LL;
  *p_lpVtbl = 0LL;
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IUnknown *, GUID *, struct IPropertyStore **))(**((_QWORD **)this + 3) + 24LL))(
         *((_QWORD *)this + 3),
         (unsigned int)a2,
         a3,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &a5);
  if ( v9 >= 0 )
    v9 = CDelegatePropStoreFactory::_AggregatePropStore(this, a5, a2, a4, p_lpVtbl);
  ATL::CComPtr<IPropertyStore>::~CComPtr<IPropertyStore>((volatile signed __int32 **)&a5);
  return (unsigned int)v9;
}
