/*
 * XREFs of ?CreateInstance@CInstClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180594D80
 * Callers:
 *     <none>
 * Callees:
 *     SHCLSIDFromString @ 0x180066690 (SHCLSIDFromString.c)
 *     SHExtCoCreateInstance @ 0x1800BA100 (SHExtCoCreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CInstClassFactory::CreateInstance(HKEY *this, struct IUnknown *a2, struct _GUID *a3, void **a4)
{
  LSTATUS v7; // eax
  int v8; // esi
  IStream *v9; // rax
  IStream *v10; // r14
  LPVOID v12; // [rsp+30h] [rbp-69h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-61h] BYREF
  __int64 v14; // [rsp+40h] [rbp-59h] BYREF
  __int64 v15; // [rsp+48h] [rbp-51h] BYREF
  CLSID pclsid; // [rsp+50h] [rbp-49h] BYREF
  WCHAR psz[40]; // [rsp+60h] [rbp-39h] BYREF

  pcbData = 80;
  *a4 = 0LL;
  v7 = SHGetValueW(this[4], 0LL, L"CLSID", 0LL, psz, &pcbData);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  if ( v8 >= 0 )
  {
    psz[38] = 0;
    v8 = SHCLSIDFromString(psz, &pclsid);
    if ( v8 >= 0 )
    {
      v8 = SHExtCoCreateInstance(&pclsid, 0LL, 1u, 1u, a3, &v12);
      if ( v8 >= 0 )
      {
        if ( (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))v12)(
               v12,
               &GUID_c2aa8366_6694_47f9_a15b_324d6a75d4cd,
               &v14) >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        v8 = SHCreatePropertyBagOnRegKey(
               this[4],
               L"InitPropertyBag",
               0LL,
               &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
               this + 7);
        if ( v8 >= 0 )
        {
          v8 = SHLoadFromPropertyBag(v12, this + 1);
          if ( v8 >= 0 )
            goto LABEL_16;
        }
        if ( (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))v12)(
               v12,
               &GUID_00000109_0000_0000_c000_000000000046,
               &v15) >= 0 )
        {
          v9 = SHOpenRegStream2W(this[4], L"InitStream", 0LL, 0);
          v10 = v9;
          if ( v9 )
          {
            v8 = (*(__int64 (__fastcall **)(__int64, IStream *))(*(_QWORD *)v15 + 40LL))(v15, v9);
            ((void (__fastcall *)(IStream *))v10->lpVtbl->Release)(v10);
          }
          else
          {
            v8 = -2147467259;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        if ( v8 >= 0 )
LABEL_16:
          v8 = (**(__int64 (__fastcall ***)(LPVOID, struct _GUID *, void **))v12)(v12, a3, a4);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
  }
  return (unsigned int)v8;
}
