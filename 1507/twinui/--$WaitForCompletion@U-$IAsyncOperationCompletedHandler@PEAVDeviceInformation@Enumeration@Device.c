/*
 * XREFs of ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVDeviceInformation@Enumeration@Devices@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18047A5E4
 * Callers:
 *     ??$BlockOnCompletionAndGetResults@PEAVDeviceInformation@Enumeration@Devices@Windows@@UIDeviceInformation@234@@@YAJPEAU?$IAsyncOperation@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIDeviceInformation@Enumeration@Devices@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18047A0B4 (--$BlockOnCompletionAndGetResults@PEAVDeviceInformation@Enumeration@Devices@Windows@@UIDeviceInf.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180020344 (-InternalRelease@-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VFTMEventDelegate@?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVDeviceInformation@Enumeration@Devices@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@V1?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVDeviceInformation@Enumeration@Devices@Windows@@@23@@@YAJ012@Z@@Details@WRL@Microsoft@@YAJPEAPEAVFTMEventDelegate@?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVDeviceInformation@Enumeration@Devices@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@@Z @ 0x18047A3D4 (--$MakeAndInitialize@VFTMEventDelegate@-1---$WaitForCompletion@U-$IAsyncOperationCo_ea_18047A3D4.c)
 */

__int64 __fastcall WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Enumeration::DeviceInformation *>,Windows::Foundation::IAsyncOperation<Windows::Devices::Enumeration::DeviceInformation *>>(
        __int64 a1,
        int a2,
        __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rdi
  void *v6; // rax
  char v7; // si
  HRESULT v8; // eax
  __int64 v9; // rbx
  int v10; // eax
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  HANDLE pHandles[3]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+80h] [rbp+30h] BYREF
  int v15; // [rsp+88h] [rbp+38h] BYREF
  __int64 dwindex; // [rsp+90h] [rbp+40h] BYREF
  __int64 v17; // [rsp+98h] [rbp+48h] BYREF

  dwindex = a3;
  v15 = a2;
  v12 = a1;
  if ( a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v15 = ___MakeAndInitialize_VFTMEventDelegate__1____WaitForCompletion_U__IAsyncOperationCompletedHandler_PEAVDeviceInformation_Enumeration_Devices_Windows___Foundation_Windows__U__IAsyncOperation_PEAVDeviceInformation_Enumeration_Devices_Windows___23___YAJPEAU__IAsyncOperation_PEAVDeviceInformation_Enumeration_Devices_Windows___Foundation_Windows__W4tagCOWAIT_FLAGS__PEAX_Z_V1_1____WaitForCompletion_U__IAsyncOperationCompletedHandler_PEAVDeviceInformation_Enumeration_Devices_Windows___Foundation_Windows__U__IAsyncOperation_PEAVDeviceInformation_Enumeration_Devices_Windows___23___YAJ012_Z__Details_WRL_Microsoft__YAJPEAPEAVFTMEventDelegate__1____WaitForCompletion_U__IAsyncOperationCompletedHandler_PEAVDeviceInformation_Enumeration_Devices_Windows___Foundation_Windows__U__IAsyncOperation_PEAVDeviceInformation_Enumeration_Devices_Windows___23___YAJPEAU__IAsyncOperation_PEAVDeviceInformation_Enumeration_Devices_Windows___Foundation_Windows__W4tagCOWAIT_FLAGS__PEAX_Z__Z(&v17);
  v4 = v15;
  if ( v15 >= 0 )
  {
    v5 = v17;
    v15 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v17);
    v4 = v15;
    if ( v15 >= 0 )
    {
      v6 = *(void **)(v5 + 48);
      pHandles[1] = 0LL;
      pHandles[0] = v6;
      v7 = 0;
      v8 = CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, pHandles, (LPDWORD)&dwindex);
      v15 = v8;
      if ( v8 >= 0 && (_DWORD)dwindex )
      {
        v8 = -2147023673;
        v7 = 1;
        v15 = -2147023673;
      }
      v9 = 0LL;
      v14 = 0LL;
      if ( v7 )
      {
        Microsoft::WRL::ComPtr<IAsyncInfo>::InternalRelease(&v14);
        v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a1)(
                a1,
                &GUID_00000036_0000_0000_c000_000000000046,
                &v14);
        v9 = v14;
        if ( v10 >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 72LL))(v14);
          v9 = v14;
        }
        v8 = v15;
      }
      if ( v8 < 0 || *(_DWORD *)(v5 + 40) == 1 )
        goto LABEL_18;
      if ( !v9 )
      {
        Microsoft::WRL::ComPtr<IAsyncInfo>::InternalRelease(&v14);
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))a1)(
               a1,
               &GUID_00000036_0000_0000_c000_000000000046,
               &v14) < 0 )
        {
LABEL_18:
          Microsoft::WRL::ComPtr<IAsyncInfo>::InternalRelease(&v14);
          v4 = v15;
          goto LABEL_19;
        }
        v9 = v14;
      }
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 64LL))(v9, &v15);
      goto LABEL_18;
    }
  }
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return v4;
}
