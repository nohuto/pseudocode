/*
 * XREFs of ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x18006DA70
 * Callers:
 *     ?_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z @ 0x18006D914 (-_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x1800320D4 (--1CAppPathReader@@QEAA@XZ.c)
 *     SHParseDisplayName @ 0x180049230 (SHParseDisplayName.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_PerformantBindCtx@CShellExecute@@AEAAPEAUIBindCtx@@H@Z @ 0x18006DD88 (-_PerformantBindCtx@CShellExecute@@AEAAPEAUIBindCtx@@H@Z.c)
 *     IUnknown_SetSelection @ 0x1800B4518 (IUnknown_SetSelection.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1802020EC (-HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x1802177E0 (-WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z.c)
 */

__int64 __fastcall CShellExecute::_InitCommandExec(
        CShellExecute *this,
        struct IExecuteCommand *a2,
        struct IAssociationArray *a3)
{
  int v6; // r14d
  void *v7; // rax
  void *v8; // rbx
  __int64 v9; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  IBindCtx *v14; // rdi
  HRESULT v15; // eax
  LPVOID v16; // rcx
  int v17; // eax
  LPVOID v18; // rdx
  SFGAOF *psfgaoOut; // [rsp+20h] [rbp-49h]
  void *v20; // [rsp+30h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-31h] BYREF
  __int64 v22; // [rsp+40h] [rbp-29h] BYREF
  LPVOID v23; // [rsp+48h] [rbp-21h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-19h] BYREF
  __int64 v25; // [rsp+58h] [rbp-11h] BYREF
  int v26; // [rsp+60h] [rbp-9h]
  __int64 v27; // [rsp+68h] [rbp-1h]
  int v28; // [rsp+70h] [rbp+7h]
  char *v29; // [rsp+78h] [rbp+Fh] BYREF

  v6 = ((__int64 (__fastcall *)(struct IExecuteCommand *, _QWORD))a2->lpVtbl->SetShowWindow)(
         a2,
         *((unsigned int *)this + 35));
  if ( v6 >= 0 )
  {
    if ( *((_DWORD *)this + 49) )
      v6 = ((__int64 (__fastcall *)(struct IExecuteCommand *, _QWORD))a2->lpVtbl->SetPosition)(
             a2,
             *((_QWORD *)this + 18));
    if ( v6 >= 0 )
    {
      if ( *((_WORD *)this + 372) )
        v6 = ((__int64 (__fastcall *)(struct IExecuteCommand *, char *))a2->lpVtbl->SetDirectory)(
               a2,
               (char *)this + 744);
      if ( v6 >= 0 )
      {
        if ( *((_QWORD *)this + 11) )
          v6 = ((__int64 (__fastcall *)(struct IExecuteCommand *, _QWORD))a2->lpVtbl->SetParameters)(
                 a2,
                 *((_QWORD *)this + 11));
        if ( v6 >= 0 )
        {
          v6 = ((__int64 (__fastcall *)(struct IExecuteCommand *, _QWORD))a2->lpVtbl->SetNoShowUI)(
                 a2,
                 *((_DWORD *)this + 44) & 0x400);
          if ( v6 >= 0 )
          {
            v7 = (void *)*((_QWORD *)this + 9);
            pv = 0LL;
            v20 = v7;
            if ( *((_WORD *)this + 2716)
              && (*(int (__fastcall **)(struct IAssociationArray *, __int64, _QWORD, LPVOID *))(*(_QWORD *)a3 + 24LL))(
                   a3,
                   33619975LL,
                   *((_QWORD *)this + 12),
                   &v23) >= 0 )
            {
              v13 = -1LL;
              v26 = -1;
              v28 = -1;
              v25 = 0LL;
              v27 = 0LL;
              v29 = 0LL;
              do
                ++v13;
              while ( *((_WORD *)v23 + v13) );
              if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v12, v11, (const WCHAR *)v23, v13, (__int64)psfgaoOut, &v29) >= 0
                && (unsigned int)CAppPathReader::WantsUrlForCacheFile((CAppPathReader *)&v25, 1) )
              {
                v14 = CShellExecute::_PerformantBindCtx(this, 1);
                v15 = SHParseDisplayName((PCWSTR)this + 2716, v14, (LPITEMIDLIST *)&pv, 0, 0LL);
                v16 = v20;
                if ( v15 >= 0 )
                  v16 = pv;
                v20 = v16;
                if ( v14 )
                  ((void (__fastcall *)(IBindCtx *))v14->lpVtbl->Release)(v14);
              }
              CoTaskMemFree(v23);
              CAppPathReader::~CAppPathReader((CAppPathReader *)&v25);
            }
            v8 = 0LL;
            ppvOut = 0LL;
            v23 = 0LL;
            Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&ppvOut);
            if ( IUnknown_QueryService(
                   *((IUnknown **)this + 27),
                   (const GUID *const)&SID_ShellExecuteNamedPropertyStore,
                   &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                   &ppvOut) >= 0 )
            {
              v17 = HiddenProperties_CreateIDListWithPropStore(v9, v20, ppvOut, &v23);
              v18 = v20;
              v8 = v23;
              if ( v17 >= 0 )
                v18 = v23;
              v20 = v18;
            }
            v6 = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, &v20, &v22);
            if ( v6 >= 0 )
            {
              v6 = IUnknown_SetSelection(a2, v22);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
            }
            CoTaskMemFree(pv);
            Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&ppvOut);
            CoTaskMemFree(v8);
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
