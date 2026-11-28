/*
 * XREFs of ?_LinkNotifyHandler@CInfoPaneInner@@CAHI_K_JPEA_JPEAX@Z @ 0x1803E0360
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CInfoPaneInner::_LinkNotifyHandler(int a1, __int64 a2, __int64 a3, __int64 *a4, IUnknown **a5)
{
  unsigned int v5; // esi
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0;
  if ( a1 == 78 && (*(_DWORD *)(a3 + 16) == -4 || *(_DWORD *)(a3 + 16) == -2) )
  {
    if ( IUnknown_QueryService(a5[26], &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(
             ppvOut,
             &GUID_38698b65_1ca7_458c_b4d6_e0a51379c1d2,
             &v7) >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    return 1;
  }
  return v5;
}
