/*
 * XREFs of SHCreateByValueOperationInterrupt @ 0x1803B5F80
 * Callers:
 *     SHELL32_SHCreateByValueOperationInterrupt @ 0x18028E4C0 (SHELL32_SHCreateByValueOperationInterrupt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIConfirmationInterrupt@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIConfirmationInterrupt@@$$QEAPEAU3@@Z @ 0x1803AF63C (--$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIConfirmationInterrupt@@PEAU2@@Details@WRL.c)
 *     ??$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIConflictInterrupt@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIConflictInterrupt@@$$QEAPEAU3@@Z @ 0x1803AF7C4 (--$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIConflictInterrupt@@PEAU2@@Details@WRL@M.c)
 */

__int64 __fastcall SHCreateByValueOperationInterrupt(
        int (__fastcall ***a1)(_QWORD, GUID *, struct IConfirmationInterrupt **),
        __int64 a2,
        _QWORD *a3)
{
  int v6; // edi
  struct IConfirmationInterrupt *v8; // [rsp+20h] [rbp-30h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, __int64, _QWORD *); // [rsp+28h] [rbp-28h] BYREF
  struct IConfirmationInterrupt *v10; // [rsp+30h] [rbp-20h] BYREF
  struct IConfirmationInterrupt *v11; // [rsp+38h] [rbp-18h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  v10 = 0LL;
  v6 = -2147467259;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11);
  if ( (**a1)(a1, &GUID_47e7bb4d_2d83_4604_905c_0ee8eab077a4, &v11) >= 0 )
  {
    v9 = 0LL;
    v8 = v11;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v9);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CByValueConfirmationInterrupt,IConfirmationInterrupt,IConfirmationInterrupt *>(
           &v9,
           &v8);
    if ( v6 >= 0 )
      v6 = (**v9)(v9, a2, a3);
LABEL_8:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v9);
    goto LABEL_9;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
  if ( (**a1)(a1, &GUID_7ccbc4d6_7ac7_415c_b5be_faf75d8a1e85, &v10) >= 0 )
  {
    v9 = 0LL;
    v8 = v10;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v9);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CByValueSingleConflictInterrupt,IConflictInterrupt,IConflictInterrupt *>(
           &v9,
           &v8);
    if ( v6 >= 0 )
      v6 = (**v9)(v9, a2, a3);
    goto LABEL_8;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v6;
}
