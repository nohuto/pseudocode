/*
 * XREFs of ??$GetBuffer@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAXI@Z
 * Callers:
 *     ?IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_s_3
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::PropertyStoreHelperBase<IPropertyStore>::GetBuffer<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        void *a3)
{
  rsize_t v4; // rdx
  HRESULT v5; // ebx
  __int128 v7; // [rsp+20h] [rbp-58h] BYREF
  int v8; // [rsp+30h] [rbp-48h]
  PROPVARIANT propvar; // [rsp+40h] [rbp-38h] BYREF

  propvar.vt = 0;
  v7 = *a2;
  v8 = *((_DWORD *)a2 + 4);
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(*(_QWORD *)*a1 + 40LL))(*a1, &v7, &propvar);
  if ( v5 < 0 )
  {
    goto LABEL_7;
  }
  if ( !propvar.vt )
  {
    v5 = -2147023728;
LABEL_7:
    memset_0(a3, 0, 0x250uLL);
    goto LABEL_5;
  }
  if ( propvar.vt == 65 )
  {
    memcpy_s_3(a3, v4, propvar.bstrblobVal.pData, propvar.ulVal);
    v5 = 0;
  }
  else
  {
    v5 = PropVariantToBuffer(&propvar, a3, 0x250u);
  }
LABEL_5:
  PropVariantClear(&propvar);
  return (unsigned int)v5;
}
