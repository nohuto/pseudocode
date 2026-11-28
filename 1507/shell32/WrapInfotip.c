/*
 * XREFs of WrapInfotip @ 0x1804F16F4
 * Callers:
 *     ?GetUIObjectOf@CBitBucket@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1802B86D0 (-GetUIObjectOf@CBitBucket@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18035AB90 (-GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall WrapInfotip(__int64 a1, __int64 a2, __int64 a3, int (__fastcall ***a4)(_QWORD, GUID *, __int64 *))
{
  __int64 result; // rax
  _QWORD v9[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  if ( (**a4)(a4, &GUID_da22171f_70b4_43db_b38f_296741d1494c, &v10) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v10 + 32LL))(v10, a3, 1LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  result = ((__int64 (__fastcall *)(_QWORD, GUID *, _QWORD *))**a4)(a4, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, v9);
  if ( (int)result >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(*(_QWORD *)v9[0] + 24LL))(v9[0], 0LL, a1, a2);
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v9[0] + 16LL))(v9[0]);
  }
  return result;
}
