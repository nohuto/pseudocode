/*
 * XREFs of ?_CreateLocalFileStream@CFilePlaceholder@@AEAAJW4FILE_PLACEHOLDER_STREAM_HANDLER@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1803C3680
 * Callers:
 *     sub_1803C1750 @ 0x1803C1750 (sub_1803C1750.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFilePlaceholder::_CreateLocalFileStream(
        __int64 a1,
        int a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6)
{
  int StreamOverRandomAccessStream; // ebx
  __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  _DWORD v11[4]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h]
  int v13; // [rsp+40h] [rbp-20h]
  __int64 v14; // [rsp+48h] [rbp-18h]
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64); // [rsp+50h] [rbp-10h] BYREF

  v15 = 0LL;
  v11[2] = 2;
  v11[1] = 0;
  v12 = 0LL;
  v13 = 0;
  v11[0] = (a4 & 3) != 0;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
  StreamOverRandomAccessStream = CreateRandomAccessStreamOnFileWithOptions(
                                   a3,
                                   v11,
                                   &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
                                   &v15);
  if ( StreamOverRandomAccessStream >= 0 )
  {
    if ( a2 )
    {
      StreamOverRandomAccessStream = (**v15)(v15, &GUID_00000000_0000_0000_c000_000000000046, a6);
    }
    else
    {
      v10 = 0LL;
      StreamOverRandomAccessStream = CreateStreamOverRandomAccessStream(
                                       v15,
                                       &GUID_00000000_0000_0000_c000_000000000046,
                                       a6);
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v10);
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
  return (unsigned int)StreamOverRandomAccessStream;
}
