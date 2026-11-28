/*
 * XREFs of ?GetPropertyStoreForKeys@CDelegatePropStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804FCA70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ @ 0x18004B988 (--1-$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_AggregatePropStore@CDelegatePropStoreFactory@@AEAAJPEAUIPropertyStore@@W4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804FCBC8 (-_AggregatePropStore@CDelegatePropStoreFactory@@AEAAJPEAUIPropertyStore@@W4GETPROPERTYSTOREFLAGS.c)
 */

__int64 __fastcall CDelegatePropStoreFactory::GetPropertyStoreForKeys(
        CDelegatePropStoreFactory *this,
        const struct _tagpropertykey *a2,
        unsigned int a3,
        enum GETPROPERTYSTOREFLAGS a4,
        const struct _GUID *a5,
        struct IPropertyStore *a6)
{
  void **p_lpVtbl; // r12
  int v9; // ebx

  p_lpVtbl = (void **)&a6->lpVtbl;
  a6 = 0LL;
  *p_lpVtbl = 0LL;
  v9 = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, _QWORD, _QWORD, GUID *, struct IPropertyStore **))(**((_QWORD **)this + 3) + 32LL))(
         *((_QWORD *)this + 3),
         a2,
         a3,
         (unsigned int)a4,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &a6);
  if ( v9 >= 0 )
    v9 = CDelegatePropStoreFactory::_AggregatePropStore(this, a6, a4, a5, p_lpVtbl);
  ATL::CComPtr<IPropertyStore>::~CComPtr<IPropertyStore>((volatile signed __int32 **)&a6);
  return (unsigned int)v9;
}
