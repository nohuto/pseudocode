/*
 * XREFs of ?EnumSubCommands@?$CColumnListCommand@VCSelectSortByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18007C270
 * Callers:
 *     <none>
 * Callees:
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     DPA_DestroyCallback @ 0x180077D20 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180077DBC (DPA_Destroy.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18012CBB8 (-_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______ @ 0x18014C3F8 (CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_Pol.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CColumnListCommand<CSelectSortByColumnCommand>::EnumSubCommands(__int64 a1, const struct _GUID *a2)
{
  int ViewSettingsFromSite; // ebx
  __int64 v4; // rdx
  unsigned int v5; // esi
  CObjectWithSite *v7; // rax
  CObjectWithSite *v8; // rdi
  __int64 v9; // rcx
  void *v10; // rcx
  HDPA *p_hdpa; // [rsp+38h] [rbp-29h] BYREF
  int v12; // [rsp+40h] [rbp-21h] BYREF
  int v13; // [rsp+44h] [rbp-1Dh] BYREF
  void *p; // [rsp+48h] [rbp-19h] BYREF
  HDPA hdpa; // [rsp+50h] [rbp-11h] BYREF
  __int64 v16; // [rsp+58h] [rbp-9h] BYREF
  void *v17; // [rsp+60h] [rbp-1h] BYREF
  __int128 v18; // [rsp+68h] [rbp+7h] BYREF
  int v19; // [rsp+78h] [rbp+17h]

  *(_QWORD *)&a2->Data1 = 0LL;
  v17 = 0LL;
  ViewSettingsFromSite = _GetViewSettingsFromSite(*(struct IUnknown **)(a1 - 8), a2, &v17);
  if ( ViewSettingsFromSite >= 0 )
  {
    v16 = 0LL;
    ViewSettingsFromSite = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v17 + 120LL))(
                             v17,
                             0LL,
                             &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
                             &v16);
    if ( ViewSettingsFromSite >= 0 )
    {
      v12 = 0;
      ViewSettingsFromSite = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 24LL))(v16, &v12);
      if ( ViewSettingsFromSite >= 0 )
      {
        hdpa = 0LL;
        hdpa = DPA_Create(16);
        if ( hdpa )
        {
          ViewSettingsFromSite = 0;
          v5 = 0;
          if ( v12 > 0 )
          {
            while ( 1 )
            {
              if ( ViewSettingsFromSite < 0 )
                goto LABEL_15;
              v18 = 0LL;
              v19 = 0;
              ViewSettingsFromSite = (*(__int64 (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v16 + 32LL))(
                                       v16,
                                       v5,
                                       &v18);
              if ( ViewSettingsFromSite >= 0 )
              {
                v13 = 0;
                ViewSettingsFromSite = (*(__int64 (__fastcall **)(void *, __int128 *, int *))(*(_QWORD *)v17 + 152LL))(
                                         v17,
                                         &v18,
                                         &v13);
                if ( ViewSettingsFromSite >= 0 && (v13 & 0x100) == 0 && ((v13 & 0x80u) == 0 || (v13 & 0x10) != 0) )
                  break;
              }
LABEL_12:
              if ( (int)++v5 >= v12 )
              {
                if ( ViewSettingsFromSite < 0 )
                  goto LABEL_15;
                goto LABEL_14;
              }
            }
            p = 0LL;
            v7 = (CObjectWithSite *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
            v8 = v7;
            p_hdpa = (HDPA *)v7;
            if ( v7 )
            {
              CObjectWithSite::CObjectWithSite(v7);
              *(_DWORD *)(v9 + 24) = 0;
              *(GUID *)(v9 + 28) = GUID_NULL;
              *(_QWORD *)(v9 + 44) = 0LL;
              *(_QWORD *)(v9 + 56) = 0LL;
              *(_QWORD *)(v9 + 64) = 0LL;
              *(_QWORD *)(v9 + 72) = 512LL;
              *(_QWORD *)v9 = &CAddColumnCommand::`vftable'{for `CObjectWithSite'};
              *(_QWORD *)(v9 + 16) = &CSelectColumnCommandBase::`vftable'{for `IExplorerCommand2'};
              *(_OWORD *)(v9 + 80) = v18;
              *(_DWORD *)(v9 + 96) = v19;
              *(_DWORD *)(v9 + 104) = 0;
              *(_QWORD *)v9 = &CSelectGroupByColumnCommand::`vftable'{for `CObjectWithSite'};
              *(_QWORD *)(v9 + 16) = &CSelectSortByColumnCommand::`vftable'{for `IExplorerCommand2'};
              p_hdpa = (HDPA *)v9;
              if ( v9 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
            }
            else
            {
              v8 = 0LL;
              p_hdpa = 0LL;
            }
            if ( v8 )
              ViewSettingsFromSite = (**(__int64 (__fastcall ***)(CObjectWithSite *, GUID *, void **))v8)(
                                       v8,
                                       &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                                       &p);
            else
              ViewSettingsFromSite = -2147024882;
            if ( v8 )
              (*(void (__fastcall **)(CObjectWithSite *))(*(_QWORD *)v8 + 16LL))(v8);
            if ( ViewSettingsFromSite >= 0 )
            {
              if ( DPA_InsertPtr(hdpa, 0x7FFFFFFF, p) != -1 )
              {
                ViewSettingsFromSite = 0;
                v10 = 0LL;
                p = 0LL;
LABEL_33:
                if ( v10 )
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
                goto LABEL_12;
              }
              ViewSettingsFromSite = -2147024882;
            }
            v10 = p;
            goto LABEL_33;
          }
LABEL_14:
          p_hdpa = &hdpa;
          ViewSettingsFromSite = CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______(
                                   &p_hdpa,
                                   v4,
                                   a2);
        }
        else
        {
          ViewSettingsFromSite = -2147024882;
        }
LABEL_15:
        if ( hdpa )
        {
          DPA_DestroyCallback(hdpa, DPA_ReleaseCB<IChildId>, 0LL);
          hdpa = 0LL;
          DPA_Destroy(0LL);
        }
      }
    }
    if ( v16 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( v17 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
  return (unsigned int)ViewSettingsFromSite;
}
