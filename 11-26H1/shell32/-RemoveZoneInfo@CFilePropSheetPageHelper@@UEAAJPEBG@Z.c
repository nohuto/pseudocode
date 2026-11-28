/*
 * XREFs of ?RemoveZoneInfo@CFilePropSheetPageHelper@@UEAAJPEBG@Z @ 0x1803CE090
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180233F00 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1803CD360 (-CoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFilePropSheetPageHelper::RemoveZoneInfo(CFilePropSheetPageHelper *this, const unsigned __int16 *a2)
{
  const struct _GUID *v3; // rcx
  const struct _GUID *v4; // r8
  int v5; // eax
  unsigned int LastError; // ebx
  __int64 v7; // rdx
  void *v8; // rbx
  __int64 (__fastcall *v9)(void *, GUID *, __int64 *); // rdi
  int v10; // eax
  const char *v11; // r9
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  void *v14; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+20h]

  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  v5 = CoCreateInstanceAndLoadFromFile(v3, a2, v4, &v14);
  LastError = v5;
  if ( v5 < 0 )
  {
    v7 = 329LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\shell32\\propsht.h",
      (const char *)(unsigned int)v5);
    goto LABEL_12;
  }
  v5 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v14 + 40LL))(v14);
  LastError = v5;
  if ( v5 < 0 )
  {
    v7 = 330LL;
    goto LABEL_5;
  }
  v13 = 0LL;
  v8 = v14;
  v9 = **(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v14;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v10 = v9(v8, &GUID_0000010b_0000_0000_c000_000000000046, &v13);
  LastError = v10;
  if ( v10 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, const unsigned __int16 *, __int64))(*(_QWORD *)v13 + 48LL))(v13, a2, 1LL) >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      LastError = 0;
      goto LABEL_12;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x14E,
                  (__int64)"shell\\shell32\\propsht.h",
                  v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14C,
      (int)"shell\\shell32\\propsht.h",
      (const char *)(unsigned int)v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return LastError;
}
