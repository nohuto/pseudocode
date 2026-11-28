/*
 * XREFs of ?RuntimeClassInitialize@CAppReadinessTaskCompletionHelper@@QEAAJPEAUIAppReadinessTask@@PEBG@Z @ 0x18057C458
 * Callers:
 *     ??$MakeAndInitialize@VCAppReadinessTaskCompletionHelper@@V1@PEAUIAppReadinessTask@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVCAppReadinessTaskCompletionHelper@@$$QEAPEAUIAppReadinessTask@@$$QEAPEBG@Z @ 0x18057BF8C (--$MakeAndInitialize@VCAppReadinessTaskCompletionHelper@@V1@PEAUIAppReadinessTask@@PEBG@Details@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppReadinessTaskCompletionHelper::RuntimeClassInitialize(
        CAppReadinessTaskCompletionHelper *this,
        struct IAppReadinessTask *a2,
        const unsigned __int16 *a3)
{
  const WCHAR *v6; // r9
  int Error; // esi
  HANDLE EventW; // rax
  LPCWSTR lpName[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  if ( *((struct IAppReadinessTask **)this + 5) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IAppReadinessTask *))(*(_QWORD *)a2 + 8LL))(a2);
    v11 = *((_QWORD *)this + 5);
    *((_QWORD *)this + 5) = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  v6 = 0LL;
  memset(lpName, 0, 24);
  if ( a3 )
  {
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (wchar_t **)lpName,
              L"%s%s",
              L"Local\\AppReadinessCompletionEvent",
              a3);
    if ( Error < 0 )
      goto LABEL_16;
    v6 = lpName[0];
  }
  EventW = CreateEventW(0LL, 1, 0, v6);
  *((_QWORD *)this + 7) = EventW;
  if ( EventW )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  if ( Error >= 0 )
  {
    Error = (*(__int64 (__fastcall **)(_QWORD, CAppReadinessTaskCompletionHelper *))(**((_QWORD **)this + 5) + 64LL))(
              *((_QWORD *)this + 5),
              this);
    if ( Error < 0
      || (*(int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 5) + 32LL))(*((_QWORD *)this + 5), &v11) < 0
      || (_DWORD)v11 )
    {
      (*(void (__fastcall **)(CAppReadinessTaskCompletionHelper *, _QWORD, _QWORD))(*(_QWORD *)this + 32LL))(
        this,
        *((_QWORD *)this + 5),
        (unsigned int)Error);
    }
  }
LABEL_16:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpName);
  return (unsigned int)Error;
}
