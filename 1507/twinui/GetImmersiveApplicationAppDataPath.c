/*
 * XREFs of GetImmersiveApplicationAppDataPath @ 0x1805561A0
 * Callers:
 *     ?Mtc_AlbumArtImagePathFromUri@@YAJPEBG0PEAGI@Z @ 0x180512B28 (-Mtc_AlbumArtImagePathFromUri@@YAJPEBG0PEAGI@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GetImmersiveApplicationAppDataPath(PCNZWCH sourceString, __int64 a2, unsigned __int16 **a3)
{
  int ActivationFactory; // ebx
  HSTRING v6; // rbx
  unsigned __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rdi
  __int64 v10; // rdi
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-40h]
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  HSTRING v18; // [rsp+40h] [rbp-20h] BYREF
  HSTRING v19; // [rsp+48h] [rbp-18h] BYREF
  HSTRING string; // [rsp+50h] [rbp-10h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+40h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // [rsp+A8h] [rbp+48h] BYREF

  *a3 = 0LL;
  ActivationFactory = WindowsCreateString(L"Windows.Management.Core.ApplicationDataManager", 0x2Eu, &string);
  if ( ActivationFactory >= 0 )
  {
    v6 = string;
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    ActivationFactory = RoGetActivationFactory(v6, &GUID_1e1862e3_698e_49a1_9752_dee94925b9b3, &v17);
    if ( ActivationFactory >= 0 )
    {
      v7 = -1LL;
      v8 = -1LL;
      do
        ++v8;
      while ( sourceString[v8] );
      ActivationFactory = WindowsCreateString(sourceString, v8, &v19);
      if ( ActivationFactory >= 0 )
      {
        v9 = v17;
        v16 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v9 + 48LL))(
                              v9,
                              v19,
                              &v16);
        if ( ActivationFactory >= 0 )
        {
          v10 = v16;
          v22 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v10 + 96LL))(
                                v10,
                                &v22);
          if ( ActivationFactory >= 0 )
          {
            v21 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
            ActivationFactory = (**v22)(v22, &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30, &v21);
            if ( ActivationFactory >= 0 )
            {
              ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21 + 96LL))(v21, &v18);
              if ( ActivationFactory >= 0 )
              {
                StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v18, 0LL);
                do
                  ++v7;
                while ( StringRawBuffer[v7] );
                ActivationFactory = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, StringRawBuffer, v7, v15, a3);
                WindowsDeleteString(v18);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        }
        WindowsDeleteString(v19);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      }
    }
    WindowsDeleteString(string);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  }
  return (unsigned int)ActivationFactory;
}
