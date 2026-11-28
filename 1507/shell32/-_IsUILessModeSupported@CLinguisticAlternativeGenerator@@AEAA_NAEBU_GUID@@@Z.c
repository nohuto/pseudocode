/*
 * XREFs of ?_IsUILessModeSupported@CLinguisticAlternativeGenerator@@AEAA_NAEBU_GUID@@@Z @ 0x1803C8448
 * Callers:
 *     ?_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ @ 0x1803C7AF0 (-_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

char __fastcall CLinguisticAlternativeGenerator::_IsUILessModeSupported(
        CLinguisticAlternativeGenerator *this,
        const struct _GUID *a2)
{
  __int64 v2; // rdi
  char v3; // bp
  __int64 v5; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v8[2]; // [rsp+28h] [rbp-30h] BYREF

  v2 = *((_QWORD *)this + 5);
  v3 = 0;
  *(_QWORD *)SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  if ( (*(int (__fastcall **)(__int64, const struct _GUID *, BOOL *))(*(_QWORD *)v2 + 40LL))(v2, a2, SecuritySet) >= 0 )
  {
    while ( !(*(unsigned int (__fastcall **)(_QWORD, __int64, _QWORD *))(**(_QWORD **)SecuritySet + 24LL))(
               *(_QWORD *)SecuritySet,
               1LL,
               v8) )
    {
      v5 = v8[0] - *(_QWORD *)&GUID_TFCAT_TIPCAP_UIELEMENTENABLED.Data1;
      if ( v8[0] == *(_QWORD *)&GUID_TFCAT_TIPCAP_UIELEMENTENABLED.Data1 )
        v5 = v8[1] - *(_QWORD *)GUID_TFCAT_TIPCAP_UIELEMENTENABLED.Data4;
      if ( !v5 )
      {
        v3 = 1;
        break;
      }
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  return v3;
}
