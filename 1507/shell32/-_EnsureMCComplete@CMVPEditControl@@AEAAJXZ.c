/*
 * XREFs of ?_EnsureMCComplete@CMVPEditControl@@AEAAJXZ @ 0x180372684
 * Callers:
 *     ?_OnMCComplete@CMVPEditControl@@AEAAJXZ @ 0x180374EB4 (-_OnMCComplete@CMVPEditControl@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetEnumFactory@CMVPEditControl@@AEAAJPEAPEAUIClassFactory@@@Z @ 0x180373430 (-_GetEnumFactory@CMVPEditControl@@AEAAJPEAPEAUIClassFactory@@@Z.c)
 *     ?CMultiComplete_Create@@YAJPEAUHWND__@@PEAUIClassFactory@@PEAUIMultiCompleteCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x18045E798 (-CMultiComplete_Create@@YAJPEAUHWND__@@PEAUIClassFactory@@PEAUIMultiCompleteCallback@@AEBU_GUID@.c)
 */

__int64 __fastcall CMVPEditControl::_EnsureMCComplete(HWND *this)
{
  int EnumFactory; // esi
  void **v2; // r14
  const struct _GUID *v4; // r9
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-20h] BYREF

  EnumFactory = 0;
  v2 = (void **)(this + 57);
  if ( !this[57] )
  {
    if ( this[44] )
    {
      EnumFactory = CMVPEditControl::_GetEnumFactory((CMVPEditControl *)this, (struct IClassFactory **)&punk);
      if ( EnumFactory >= 0 )
      {
        EnumFactory = CMultiComplete_Create(this[44], punk, (struct IMultiCompleteCallback *)(this + 41), v4, v2);
        if ( EnumFactory >= 0
          && (*(int (__fastcall **)(HWND, LPVOID *))(*(_QWORD *)this[11] + 48LL))(this[11], &pv) >= 0 )
        {
          (*(void (__fastcall **)(void *, LPVOID))(*(_QWORD *)*v2 + 72LL))(*v2, pv);
          CoTaskMemFree(pv);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  return (unsigned int)EnumFactory;
}
