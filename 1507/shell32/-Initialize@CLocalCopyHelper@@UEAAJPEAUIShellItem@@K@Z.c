/*
 * XREFs of ?Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z @ 0x1802BC4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x180015C8C (-IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ @ 0x18004B988 (--1-$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ.c)
 *     IPropertyStore_GetString @ 0x18004B9D8 (IPropertyStore_GetString.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004F208 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IShellItem_GetFileName@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802BC378 (-IShellItem_GetFileName@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IShellItem_ShouldForceDownload@@YA_NPEAUIShellItem@@@Z @ 0x1802BC45C (-IShellItem_ShouldForceDownload@@YA_NPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CLocalCopyHelper::Initialize(CLocalCopyHelper *this, struct IShellItem *a2)
{
  int v4; // esi
  struct IShellItemVtbl *lpVtbl; // rax
  bool IsFilePlaceholder; // al
  LPVOID *v7; // r15
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  int FileName; // eax
  struct IShellItem *v10; // rcx
  bool ShouldForceDownload; // al
  __int64 v12; // rdx
  void *v13; // rcx
  struct IShellItemVtbl *v14; // rax
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  __int64 v16; // rdx
  void *v17; // rcx
  unsigned __int64 v18; // r9
  int v20; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  volatile signed __int32 *v22; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int16 *v23; // [rsp+48h] [rbp-18h] BYREF
  __int64 v24; // [rsp+50h] [rbp-10h] BYREF

  v4 = -2147418113;
  if ( *((_QWORD *)this + 4) )
    return (unsigned int)v4;
  lpVtbl = a2->lpVtbl;
  v20 = 0x400000;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))lpVtbl->GetAttributes)(a2, 0x400000LL, &v20) < 0
    || (v20 & 0x400000) == 0 )
  {
    return (unsigned int)v4;
  }
  IsFilePlaceholder = IShellItem_IsFilePlaceholder(a2);
  *((_BYTE *)this + 98) = IsFilePlaceholder;
  v7 = (LPVOID *)((char *)this + 40);
  GetDisplayName = a2->lpVtbl->GetDisplayName;
  if ( IsFilePlaceholder )
  {
    FileName = ((__int64 (__fastcall *)(struct IShellItem *, __int64, char *))GetDisplayName)(
                 a2,
                 2147647488LL,
                 (char *)this + 40);
  }
  else
  {
    v4 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, char *))GetDisplayName)(
           a2,
           2147844096LL,
           (char *)this + 40);
    v10 = a2;
    if ( v4 >= 0 )
    {
      ShouldForceDownload = IShellItem_ShouldForceDownload(a2);
      *((_BYTE *)this + 96) = !ShouldForceDownload;
      if ( !ShouldForceDownload )
        goto LABEL_11;
      CoTaskMemFree(*v7);
      v10 = a2;
    }
    FileName = IShellItem_GetFileName(v10, (unsigned __int16 **)this + 5);
  }
  v4 = FileName;
LABEL_11:
  if ( v4 >= 0 )
  {
    IUnknown_Set((IUnknown **)this + 4, (IUnknown *)a2);
    if ( *((_BYTE *)this + 98) )
    {
      v4 = _AllocStringWorker<CTLocalAllocPolicy>(v13, v12, L"FilePlaceholderCache", 0x14uLL, 1LL, (void **)this + 6);
      if ( v4 >= 0 )
        return (unsigned int)StringCchCopyW((char *)this + 100, 261LL, (char *)*v7);
    }
    else
    {
      v14 = a2->lpVtbl;
      v24 = 0LL;
      v22 = 0LL;
      pv = 0LL;
      QueryInterface = v14->QueryInterface;
      v23 = 0LL;
      if ( ((int (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
             a2,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &v24) >= 0
        && (*(int (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v24 + 80LL))(v24, &unk_180691F58, 2LL) >= 0 )
      {
        CoTaskMemFree(pv);
        if ( (int)IPropertyStore_GetString((__int64)v22, (__int64)&PKEY_AppToAppItemCacheName, (PWSTR *)&pv) >= 0 )
        {
          CoTaskMemFree(v23);
          if ( (int)IPropertyStore_GetString((__int64)v22, (__int64)&PKEY_AppToAppItemLocalFileName, &v23) >= 0 )
          {
            v18 = -1LL;
            do
              ++v18;
            while ( *((_WORD *)pv + v18) );
            v4 = _AllocStringWorker<CTLocalAllocPolicy>(
                   v17,
                   v16,
                   (const unsigned __int16 *)pv,
                   v18,
                   1LL,
                   (void **)this + 6);
            if ( v4 >= 0 )
              v4 = StringCchCopyW((char *)this + 100, 261LL, (char *)v23);
          }
        }
      }
      CoTaskMemFree(v23);
      CoTaskMemFree(pv);
      ATL::CComPtr<IPropertyStore>::~CComPtr<IPropertyStore>(&v22);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v24);
    }
  }
  return (unsigned int)v4;
}
