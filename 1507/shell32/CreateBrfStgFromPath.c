/*
 * XREFs of CreateBrfStgFromPath @ 0x1802CA3A8
 * Callers:
 *     CreateBrfStgFromIDList @ 0x1802CA32C (CreateBrfStgFromIDList.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180425724 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CreateBrfStgFromPath(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT Instance; // esi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_BriefcaseStorage,
               0LL,
               1u,
               &GUID_8bce1fa1_0921_101b_b1ff_00dd010ccc48,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)SecuritySet + 24LL))(
                 *(_QWORD *)SecuritySet,
                 a1,
                 a2);
    if ( Instance >= 0 )
      Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))SecuritySet)(
                   *(_QWORD *)SecuritySet,
                   &GUID_8bce1fa1_0921_101b_b1ff_00dd010ccc48,
                   a3);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
