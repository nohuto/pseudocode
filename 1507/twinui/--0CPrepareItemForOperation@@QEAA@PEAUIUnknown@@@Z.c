/*
 * XREFs of ??0CPrepareItemForOperation@@QEAA@PEAUIUnknown@@@Z @ 0x1801E261C
 * Callers:
 *     ?_TriggerStreamedFileWriterIfNecessary@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIStorageItem@Storage@Windows@@PEBG@Z @ 0x1801E937C (-_TriggerStreamedFileWriterIfNecessary@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIStorageItem@Stor.c)
 * Callees:
 *     BindCtx_CreateWithObjectParam @ 0x18002448C (BindCtx_CreateWithObjectParam.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=6
CPrepareItemForOperation *__fastcall CPrepareItemForOperation::CPrepareItemForOperation(
        CPrepareItemForOperation *this,
        struct IUnknown *a2)
{
  __int64 *v4; // r15
  int v5; // esi
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11[4]; // [rsp+38h] [rbp-20h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // [rsp+98h] [rbp+40h] BYREF
  LPBC v13; // [rsp+A0h] [rbp+48h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+50h] BYREF

  v11[1] = -2LL;
  v4 = (__int64 *)((char *)this + 8);
  *((_QWORD *)this + 1) = 0LL;
  v5 = 0;
  v12 = 0LL;
  v11[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, _QWORD))a2->QueryInterface)(
         a2,
         &GUID_acbee6af_a4e6_4a11_83a2_beba6094ec03,
         &v12) >= 0 )
  {
    v6 = (__int64)v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 56LL))(v6, v11) >= 0 )
    {
      v10 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      v5 = (**v12)(v12, &GUID_d75c13bb_3883_4bd2_9b7a_334ff6d83066, &v10);
      if ( v5 >= 0 )
      {
        v14 = 0LL;
        v7 = v10;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        v5 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
               v7,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v14);
        if ( v5 >= 0 )
        {
          v13 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
          v5 = BindCtx_CreateWithObjectParam((__int64)L"StreamedFileDataRequestSync", v11[0], &v13);
          if ( v5 >= 0 )
          {
            v8 = v14;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
            (*(void (__fastcall **)(__int64, LPBC, const GUID *, GUID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
              v8,
              v13,
              &BHID_Storage,
              &GUID_96b30c8d_548a_4253_a701_6bba919ef08f,
              v4);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
  }
  *(_DWORD *)this = v5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return this;
}
