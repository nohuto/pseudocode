/*
 * XREFs of ?_UnpublishAll@CWSDPublisher@@AEAAJAEBU_GUID@@PEBGW4UNPUBLISH_ALL_FLAGS@@@Z @ 0x180368288
 * Callers:
 *     ?UnpublishAll@CWSDPublisher@@UEAAJAEBU_GUID@@W4UNPUBLISH_ALL_FLAGS@@@Z @ 0x180364A40 (-UnpublishAll@CWSDPublisher@@UEAAJAEBU_GUID@@W4UNPUBLISH_ALL_FLAGS@@@Z.c)
 *     ?UnpublishAllForUser@CWSDPublisher@@UEAAJAEBU_GUID@@PEBGW4UNPUBLISH_ALL_FLAGS@@@Z @ 0x180364A60 (-UnpublishAllForUser@CWSDPublisher@@UEAAJAEBU_GUID@@PEBGW4UNPUBLISH_ALL_FLAGS@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     ?_RegForEachValue@@YAJAEBU_GUID@@PEAUHKEY__@@PEBGP6AX012PEAX@Z3@Z @ 0x180367B68 (-_RegForEachValue@@YAJAEBU_GUID@@PEAUHKEY__@@PEBGP6AX012PEAX@Z3@Z.c)
 */

__int64 __fastcall CWSDPublisher::_UnpublishAll(__int64 a1, const struct _GUID *a2, __int64 a3, BOOL a4)
{
  int v7; // esi
  HKEY v8; // rdx
  const unsigned __int16 *v9; // r8
  LPVOID v10; // rdi
  LPVOID v12; // [rsp+30h] [rbp-48h] BYREF
  BOOL v13; // [rsp+38h] [rbp-40h] BYREF
  LPVOID v14; // [rsp+40h] [rbp-38h]
  __int64 v15; // [rsp+48h] [rbp-30h]

  v7 = CoCreateInstance(&CLSID_PublicationServices, 0LL, 1u, &GUID_6feba27b_4c2e_4f9f_a5b0_ea0f5ceebfa2, &v12);
  if ( v7 < 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
        0x63u,
        (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
        v7);
  }
  else
  {
    v13 = a4;
    v14 = v12;
    v15 = a3;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 8LL))(v12);
    v7 = _RegForEachValue(
           a2,
           v8,
           v9,
           (void (__fastcall *)(const struct _GUID *, HKEY, WCHAR *, void *))_RegUnpublishValue,
           &v13);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
    v10 = v14;
    v14 = 0LL;
    if ( v10 )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
