/*
 * XREFs of ?s_GetNextValue@CFileReveal@@SAJPEAUIShellItem2@@PEAUIPropertyDescriptionList@@IPEAPEAGPEAI@Z @ 0x18036A218
 * Callers:
 *     ?s_ExtractInformation@CFileReveal@@SAJPEAUIShellItem2@@W4FILE_REVEAL_MODE@@UtagSIZE@@W4KIND_FLAGS@@PEAPEAVCRevealData@@@Z @ 0x180369E84 (-s_ExtractInformation@CFileReveal@@SAJPEAUIShellItem2@@W4FILE_REVEAL_MODE@@UtagSIZE@@W4KIND_FLAG.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileReveal::s_GetNextValue(
        struct IShellItem2 *a1,
        struct IPropertyDescriptionList *a2,
        unsigned int a3,
        LPVOID *a4,
        unsigned int *a5)
{
  unsigned int v6; // esi
  int v8; // ebx
  char v9; // r14
  __int64 v10; // rdi
  void *v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-51h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-49h] BYREF
  unsigned int v15; // [rsp+30h] [rbp-41h] BYREF
  struct IShellItem2 *v16; // [rsp+38h] [rbp-39h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-31h] BYREF
  _BYTE v18[24]; // [rsp+58h] [rbp-19h] BYREF

  *a4 = 0LL;
  v16 = a1;
  v6 = a3;
  *a5 = a3;
  v8 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v15);
  if ( v8 >= 0 )
  {
    v9 = 0;
    do
    {
      if ( v6 >= v15 || v9 )
        break;
      v13 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      v8 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, __int64 *))a2->lpVtbl->GetAt)(
             a2,
             v6,
             &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
             &v13);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v13 + 24LL))(v13, v18);
        if ( v8 >= 0 )
        {
          pvar.vt = 0;
          v8 = ((__int64 (__fastcall *)(struct IShellItem2 *, _BYTE *, PROPVARIANT *))v16->lpVtbl->GetProperty)(
                 v16,
                 v18,
                 &pvar);
          if ( v8 >= 0 )
          {
            pv = 0LL;
            v10 = v13;
            CoTaskMemFree(0LL);
            v8 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD, LPVOID *))(*(_QWORD *)v10 + 176LL))(
                   v10,
                   &pvar,
                   0LL,
                   &pv);
            if ( v8 )
            {
              v11 = pv;
            }
            else
            {
              v11 = 0LL;
              *a4 = pv;
              v9 = 1;
              pv = 0LL;
              *a5 = v6 + 1;
            }
            CoTaskMemFree(v11);
          }
          PropVariantClear(&pvar);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      ++v6;
    }
    while ( v8 >= 0 );
    if ( v8 >= 0 && !*a4 )
      return 1;
  }
  return (unsigned int)v8;
}
