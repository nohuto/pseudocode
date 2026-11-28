/*
 * XREFs of ?SaveHistory@CDefViewPersistHistory@@UEAAJPEAUIStream@@@Z @ 0x1800B86F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SaveToPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z @ 0x1800B87E0 (-_SaveToPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefViewPersistHistory::SaveHistory(CDefViewPersistHistory *this, struct IStream *a2)
{
  HRESULT v4; // esi
  void *ppv; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h] BYREF

  v4 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
  if ( v4 >= 0 )
  {
    CDefViewPersistHistory::_SaveToPropertyBag(this, (struct IPropertyBag *)ppv);
    v4 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
           ppv,
           &GUID_00000109_0000_0000_c000_000000000046,
           &v7);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, struct IStream *, _QWORD))(*(_QWORD *)v7 + 48LL))(v7, a2, 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
