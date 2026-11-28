/*
 * XREFs of ??$As@UIDevicesFlow@@@?$ComPtr@UIActionSpaceFlow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@@Details@12@@Z @ 0x18016BBE0
 * Callers:
 *     _lambda_b5fd61c75d407ddf5b62b00d29405087_::operator() @ 0x18016D064 (_lambda_b5fd61c75d407ddf5b62b00d29405087_--operator().c)
 *     _lambda_eee6c07a12deb8c6746a6410858333af_::operator() @ 0x18021D1F8 (_lambda_eee6c07a12deb8c6746a6410858333af_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IActionSpaceFlow>::As<IDevicesFlow>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a2);
  return v4(v2, &GUID_5b0d0ad4_9dcd_48c0_bfa0_7a407d50664d, a2);
}
