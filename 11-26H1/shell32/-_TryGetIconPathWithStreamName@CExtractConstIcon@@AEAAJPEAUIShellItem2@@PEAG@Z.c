/*
 * XREFs of ?_TryGetIconPathWithStreamName@CExtractConstIcon@@AEAAJPEAUIShellItem2@@PEAG@Z @ 0x18053B6E4
 * Callers:
 *     ?GetIconLocation@CExtractConstIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1801A5450 (-GetIconLocation@CExtractConstIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1800FFE28 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtractConstIcon::_TryGetIconPathWithStreamName(
        CExtractConstIcon *this,
        struct IShellItem2 *a2,
        unsigned __int16 *a3)
{
  struct IShellItem2Vtbl *lpVtbl; // rax
  __int64 v7; // r8
  int Related; // ebx
  int v9; // eax
  void *v10; // rcx
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  lpVtbl = a2->lpVtbl;
  pv = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem2 *, __int64, LPVOID *))lpVtbl->GetDisplayName)(a2, 2147844096LL, &pv) >= 0
    || (v13 = 0LL,
        Related = GetRelatedItem<IIdentityName>(
                    (__int64)a2,
                    0LL,
                    v7,
                    (__int64)&GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                    &v13),
        Related >= 0)
    && (Related = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v13 + 40LL))(
                    v13,
                    2147844096LL,
                    &pv),
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13),
        Related >= 0) )
  {
    v9 = StringCchPrintfW((unsigned __int16 *)this + 286, 0x104uLL, L"%s:%s", pv, a3);
    v10 = pv;
    Related = v9;
    *((_DWORD *)this + 274) = 0;
    CoTaskMemFree(v10);
  }
  return (unsigned int)Related;
}
