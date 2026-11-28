/*
 * XREFs of ?_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1801B5390
 * Callers:
 *     ?_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1801B5058 (-_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIRandomAccessStream@Streams@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIRandomAccessStream@Streams@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIRandomAccessStream@Streams@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801B001C (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAUIRandomAccessStream@Streams@Storage@.c)
 *     MakeMemStreamCopyOfStream @ 0x1801EE7D8 (MakeMemStreamCopyOfStream.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CAccountImageSingleton::_SetHistoryTileAsUserTile(
        IStream *this,
        struct Windows::Storage::IStorageFile *a2)
{
  __int64 v3; // rdi
  int MemStreamCopyOfStream; // ebx
  __int64 v5; // rsi
  int v6; // edx
  __int64 v7; // r8
  IStream *pstmFrom; // [rsp+70h] [rbp+28h] BYREF
  __int64 v10; // [rsp+78h] [rbp+30h] BYREF
  __int64 v11; // [rsp+80h] [rbp+38h] BYREF
  __int64 v12; // [rsp+88h] [rbp+40h] BYREF

  pstmFrom = this;
  v3 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  MemStreamCopyOfStream = (*(__int64 (__fastcall **)(struct Windows::Storage::IStorageFile *, _QWORD, __int64 *))(*(_QWORD *)a2 + 64LL))(
                            a2,
                            0LL,
                            &v11);
  if ( MemStreamCopyOfStream >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v5 = v11;
    MemStreamCopyOfStream = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::Streams::IRandomAccessStream *>,Windows::Foundation::IAsyncOperation<Windows::Storage::Streams::IRandomAccessStream *>>(
                              v11,
                              v6,
                              v7);
    if ( MemStreamCopyOfStream >= 0 )
      MemStreamCopyOfStream = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 64LL))(v5, &v10);
    if ( MemStreamCopyOfStream >= 0 )
    {
      pstmFrom = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pstmFrom);
      MemStreamCopyOfStream = CreateStreamOverRandomAccessStream(
                                v10,
                                &GUID_0000000c_0000_0000_c000_000000000046,
                                &pstmFrom);
      if ( MemStreamCopyOfStream >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        MemStreamCopyOfStream = MakeMemStreamCopyOfStream(pstmFrom);
        v3 = v12;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pstmFrom);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  if ( MemStreamCopyOfStream >= 0 )
  {
    pstmFrom = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pstmFrom);
    MemStreamCopyOfStream = CoCreateInstance(
                              &CLSID_UserTileStore,
                              0LL,
                              1u,
                              &GUID_a76e31a3_ded8_4119_add8_bf818f05965c,
                              (LPVOID *)&pstmFrom);
    if ( MemStreamCopyOfStream >= 0 )
      MemStreamCopyOfStream = ((__int64 (__fastcall *)(IStream *, _QWORD, __int64))pstmFrom->Write)(pstmFrom, 0LL, v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pstmFrom);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return (unsigned int)MemStreamCopyOfStream;
}
