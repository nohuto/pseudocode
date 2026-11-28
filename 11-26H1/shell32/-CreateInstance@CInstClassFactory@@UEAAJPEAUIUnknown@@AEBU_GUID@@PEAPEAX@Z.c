/*
 * XREFs of ?CreateInstance@CInstClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18027D650
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CInstClassFactory::CreateInstance(
        CInstClassFactory *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  HKEY *v4; // rsi
  LSTATUS v8; // eax
  int v9; // ebx
  IStream *v10; // rdi
  __int64 v12; // [rsp+30h] [rbp-59h] BYREF
  __int64 v13; // [rsp+38h] [rbp-51h] BYREF
  __int64 v14; // [rsp+40h] [rbp-49h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-41h] BYREF
  CLSID pclsid; // [rsp+50h] [rbp-39h] BYREF
  WCHAR psz[40]; // [rsp+60h] [rbp-29h] BYREF

  *a4 = 0LL;
  v4 = (HKEY *)((char *)this + 32);
  pcbData = 80;
  v8 = SHGetValueW(*((HKEY *)this + 4), 0LL, L"CLSID", 0LL, psz, &pcbData);
  v9 = v8;
  if ( v8 > 0 )
    v9 = (unsigned __int16)v8 | 0x80070000;
  if ( v9 >= 0 )
  {
    psz[38] = 0;
    pclsid = 0LL;
    v9 = SHCLSIDFromString(psz, &pclsid);
    if ( v9 >= 0 )
    {
      v12 = 0LL;
      *(CLSID *)((char *)this + 56) = pclsid;
      v9 = SHExtCoCreateInstance(&pclsid, 0LL, 1LL, 1LL, a3, &v12);
      if ( v9 >= 0 )
      {
        v13 = 0LL;
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v12)(
               v12,
               &GUID_c2aa8366_6694_47f9_a15b_324d6a75d4cd,
               &v13) >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        v9 = SHCreatePropertyBagOnRegKey(
               *v4,
               L"InitPropertyBag",
               0LL,
               &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
               (char *)this + 72);
        if ( v9 >= 0 )
        {
          v9 = SHLoadFromPropertyBag(v12, ((unsigned __int64)this + 8) & -(__int64)(this != 0LL));
          if ( v9 >= 0 )
            goto LABEL_15;
        }
        v14 = 0LL;
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v12)(
               v12,
               &GUID_00000109_0000_0000_c000_000000000046,
               &v14) >= 0 )
        {
          v10 = SHOpenRegStream2W(*v4, L"InitStream", 0LL, 0);
          if ( v10 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, IStream *))(*(_QWORD *)v14 + 40LL))(v14, v10);
            ((void (__fastcall *)(IStream *))v10->lpVtbl->Release)(v10);
          }
          else
          {
            v9 = -2147467259;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          if ( v9 >= 0 )
LABEL_15:
            v9 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v12)(v12, a3, a4);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
  }
  return (unsigned int)v9;
}
