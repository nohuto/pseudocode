/*
 * XREFs of sub_1803667C4 @ 0x1803667C4
 * Callers:
 *     ?_s_PublishMessageThreadProc@CWSDPublisher@@CAKPEAX@Z @ 0x180368AA0 (-_s_PublishMessageThreadProc@CWSDPublisher@@CAKPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

bool sub_1803667C4()
{
  bool v0; // si
  LPVOID v2; // [rsp+30h] [rbp-28h] BYREF
  int v3; // [rsp+38h] [rbp-20h] BYREF

  v0 = 0;
  if ( CoCreateInstance(
         &GUID_1fda955b_61ff_11da_978c_0008744faab7,
         0LL,
         1u,
         &GUID_1fda955c_61ff_11da_978c_0008744faab7,
         &v2) >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, __int64, __int64, int *, _QWORD))(*(_QWORD *)v2 + 48LL))(v2, 2LL, 1LL, &v3, 0LL) >= 0 )
      v0 = v3 == 1;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return v0;
}
