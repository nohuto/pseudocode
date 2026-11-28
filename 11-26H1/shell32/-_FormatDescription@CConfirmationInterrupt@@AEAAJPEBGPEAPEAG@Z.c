/*
 * XREFs of ?_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z @ 0x1803854B0
 * Callers:
 *     ?GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z @ 0x1803830A0 (-GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x1800912B0 (ShellConstructMessageStringW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetErrorInformation@CConfirmationInterrupt@@AEAAJPEAPEAG@Z @ 0x1803861B8 (-_GetErrorInformation@CConfirmationInterrupt@@AEAAJPEAPEAG@Z.c)
 *     ?_GetMergeFolderInfo@CConfirmationInterrupt@@AEAAJPEAPEAG@Z @ 0x1803864C0 (-_GetMergeFolderInfo@CConfirmationInterrupt@@AEAAJPEAPEAG@Z.c)
 *     ?_GetOwnerInformation@CConfirmationInterrupt@@AEAAJPEAPEAG@Z @ 0x180386580 (-_GetOwnerInformation@CConfirmationInterrupt@@AEAAJPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CConfirmationInterrupt::_FormatDescription(
        CConfirmationInterrupt *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, __int64, LPVOID *); // rbx
  HRESULT OwnerInformation; // edi
  const wchar_t *v7; // r15
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, __int64, LPVOID *); // rbx
  const wchar_t *v10; // r13
  unsigned __int16 *v11; // r12
  unsigned __int16 *v12; // r14
  unsigned __int16 *v13; // rbx
  unsigned __int16 *v14; // rax
  const WCHAR *v15; // rax
  WCHAR *v16; // rsi
  unsigned __int16 *v18; // [rsp+50h] [rbp-39h] BYREF
  const wchar_t *v19; // [rsp+58h] [rbp-31h]
  const wchar_t *v20; // [rsp+60h] [rbp-29h]
  const unsigned __int16 *v21; // [rsp+68h] [rbp-21h]
  LPWSTR *ppwsz; // [rsp+70h] [rbp-19h]
  LPVOID pv; // [rsp+78h] [rbp-11h] BYREF
  unsigned __int16 *v24; // [rsp+80h] [rbp-9h] BYREF
  unsigned __int16 *v25; // [rsp+88h] [rbp-1h] BYREF
  LPVOID v26; // [rsp+90h] [rbp+7h] BYREF
  LPVOID v27; // [rsp+98h] [rbp+Fh] BYREF

  ppwsz = a3;
  v21 = a2;
  v19 = L"<%7 NULL:StorageProviderNameDest>";
  v27 = 0LL;
  pv = 0LL;
  v4 = *((_QWORD *)this + 10);
  if ( !v4 )
  {
    v20 = L"<%1 NULL:NameDest>";
LABEL_7:
    v7 = L"<%2 NULL:NameItem>";
    v26 = 0LL;
    v8 = *((_QWORD *)this + 9);
    if ( v8 )
    {
      v9 = *(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v8 + 40LL);
      CoTaskMemFree(0LL);
      OwnerInformation = v9(v8, 2147684353LL, &v26);
      if ( OwnerInformation < 0 )
      {
LABEL_27:
        CoTaskMemFree(v26);
        goto LABEL_28;
      }
      v7 = (const wchar_t *)v26;
    }
    v10 = L"<%3 NULL:OpText>";
    v11 = L"<%4 NULL:Owner>";
    if ( (*((_BYTE *)this + 48) & 4) != 0 )
      v10 = (const wchar_t *)*((_QWORD *)this + 8);
    v25 = 0LL;
    if ( (*((_BYTE *)this + 48) & 8) != 0 )
    {
      CoTaskMemFree(0LL);
      OwnerInformation = CConfirmationInterrupt::_GetOwnerInformation(this, &v25);
      if ( OwnerInformation < 0 )
      {
LABEL_26:
        CoTaskMemFree(v25);
        goto LABEL_27;
      }
      v11 = v25;
    }
    v12 = L"<%5 NULL:Error>";
    v13 = 0LL;
    v18 = 0LL;
    if ( (*((_BYTE *)this + 48) & 0x10) != 0 )
    {
      CoTaskMemFree(0LL);
      OwnerInformation = CConfirmationInterrupt::_GetErrorInformation(this, &v18);
      v13 = v18;
      if ( OwnerInformation < 0 )
      {
LABEL_25:
        CoTaskMemFree(v13);
        goto LABEL_26;
      }
      v12 = v18;
    }
    v14 = L"<%6 NULL:CreationDateItem>";
    v24 = 0LL;
    if ( (*((_BYTE *)this + 48) & 0x40) != 0 )
    {
      CoTaskMemFree(0LL);
      OwnerInformation = CConfirmationInterrupt::_GetMergeFolderInfo(this, &v24);
      if ( OwnerInformation < 0 )
      {
LABEL_24:
        CoTaskMemFree(v24);
        goto LABEL_25;
      }
      v14 = v24;
    }
    v15 = (const WCHAR *)ShellConstructMessageStringW((__int64)g_hinst, (__int64)v21, v20, v7, v10, v11, v12, v14, v19);
    v16 = (WCHAR *)v15;
    if ( v15 )
    {
      OwnerInformation = SHStrDupW(v15, ppwsz);
      LocalFree(v16);
    }
    else
    {
      OwnerInformation = -2147024882;
    }
    goto LABEL_24;
  }
  v5 = *(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v4 + 40LL);
  CoTaskMemFree(0LL);
  OwnerInformation = v5(v4, 2147684353LL, &v27);
  if ( OwnerInformation >= 0 )
  {
    v20 = (const wchar_t *)v27;
    if ( *((char *)this + 48) >= 0 )
      goto LABEL_7;
    CoTaskMemFree(pv);
    OwnerInformation = FECommon_GetStorageProviderDisplayName(*((_QWORD *)this + 10), &pv);
    if ( OwnerInformation >= 0 )
    {
      v19 = (const wchar_t *)pv;
      goto LABEL_7;
    }
  }
LABEL_28:
  CoTaskMemFree(pv);
  CoTaskMemFree(v27);
  return (unsigned int)OwnerInformation;
}
