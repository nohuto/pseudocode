/*
 * XREFs of ?DoesProviderApply@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAH@Z @ 0x18058AA10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     SHCreateFilterFromFullText @ 0x18020DB00 (SHCreateFilterFromFullText.c)
 *     GrepDoesItemMatchCondition @ 0x1804FB964 (GrepDoesItemMatchCondition.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::DoesProviderApply(
        CSyncStatusProviderInfo *this,
        struct IShellItem *a2,
        int *a3)
{
  const struct _GUID *v3; // rdi
  int DoesItemMatchCondition; // ebx
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v10; // [rsp+30h] [rbp-39h] BYREF
  __int64 v11; // [rsp+38h] [rbp-31h] BYREF
  BOOL v12[2]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v13; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v14[2]; // [rsp+50h] [rbp-19h] BYREF
  int v15; // [rsp+60h] [rbp-9h]
  __int64 v16; // [rsp+70h] [rbp+7h]
  int v17; // [rsp+88h] [rbp+1Fh]

  *a3 = 1;
  v3 = (const struct _GUID *)((char *)this + 1104);
  DoesItemMatchCondition = 0;
  if ( *((_WORD *)this + 552) )
  {
    *(_QWORD *)v12 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v12);
    DoesItemMatchCondition = SHCreateFilterFromFullText(
                               (__int64)&PKEY_FullText,
                               v3,
                               (const unsigned __int16 *)v3,
                               &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                               (void **)v12);
    if ( DoesItemMatchCondition >= 0 )
    {
      v7 = *(_QWORD *)v12;
      v11 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
      DoesItemMatchCondition = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 88LL))(v7, &v11);
      if ( DoesItemMatchCondition >= 0 )
      {
        v10 = 0LL;
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v10);
        DoesItemMatchCondition = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
                                   a2,
                                   &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                   &v10);
        if ( DoesItemMatchCondition >= 0 )
        {
          v8 = v10;
          v13 = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
          DoesItemMatchCondition = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v8 + 64LL))(
                                     v8,
                                     8LL,
                                     &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                     &v13);
          if ( DoesItemMatchCondition >= 0 )
          {
            memset_0(v14, 0, 0x48uLL);
            v14[0] = v13;
            v14[1] = v11;
            v16 = v10;
            v15 = 1;
            v17 = 1;
            DoesItemMatchCondition = GrepDoesItemMatchCondition((struct tagCONDITIONEVALINFO *)v14, a3);
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
        }
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v10);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v12);
  }
  return (unsigned int)DoesItemMatchCondition;
}
