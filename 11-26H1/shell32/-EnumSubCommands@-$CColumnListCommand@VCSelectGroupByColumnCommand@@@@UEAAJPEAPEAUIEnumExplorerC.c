/*
 * XREFs of ?EnumSubCommands@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18007C770
 * Callers:
 *     <none>
 * Callees:
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     DPA_DestroyCallback @ 0x180077D20 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180077DBC (DPA_Destroy.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 *     ?_AppendCommandForColumn@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@AEAAJAEBU_tagpropertykey@@PEAV?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@@Z @ 0x18007C588 (-_AppendCommandForColumn@-$CColumnListCommand@VCSelectGroupByColumnCommand@@@@AEAAJAEBU_tagprope.c)
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18012CBB8 (-_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______ @ 0x18014C3F8 (CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_Pol.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CColumnListCommand<CSelectGroupByColumnCommand>::EnumSubCommands(__int64 a1, const struct _GUID *a2)
{
  int ViewSettingsFromSite; // ebx
  void *v4; // rcx
  unsigned int v5; // esi
  __int64 v6; // rdx
  CObjectWithSite *v8; // rax
  CObjectWithSite *v9; // rdi
  __int64 v10; // rcx
  HDPA *p_hdpa; // [rsp+38h] [rbp-39h] BYREF
  int v12; // [rsp+40h] [rbp-31h] BYREF
  HDPA hdpa; // [rsp+48h] [rbp-29h] BYREF
  int v14; // [rsp+50h] [rbp-21h] BYREF
  void *p; // [rsp+58h] [rbp-19h] BYREF
  __int64 v16; // [rsp+60h] [rbp-11h] BYREF
  void *v17; // [rsp+68h] [rbp-9h] BYREF
  __int128 v18; // [rsp+70h] [rbp-1h] BYREF
  int v19; // [rsp+80h] [rbp+Fh]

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
                goto LABEL_16;
              v18 = 0LL;
              v19 = 0;
              ViewSettingsFromSite = (*(__int64 (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v16 + 32LL))(
                                       v16,
                                       v5,
                                       &v18);
              if ( ViewSettingsFromSite >= 0 )
              {
                v14 = 0;
                ViewSettingsFromSite = (*(__int64 (__fastcall **)(void *, __int128 *, int *))(*(_QWORD *)v17 + 152LL))(
                                         v17,
                                         &v18,
                                         &v14);
                if ( ViewSettingsFromSite >= 0 && (v14 & 0x100) == 0 && ((v14 & 0x80u) == 0 || (v14 & 0x10) != 0) )
                  break;
              }
LABEL_12:
              if ( (int)++v5 >= v12 )
              {
                if ( ViewSettingsFromSite < 0 )
                  goto LABEL_16;
                goto LABEL_14;
              }
            }
            p = 0LL;
            v8 = (CObjectWithSite *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
            v9 = v8;
            p_hdpa = (HDPA *)v8;
            if ( v8 )
            {
              CObjectWithSite::CObjectWithSite(v8);
              *(_DWORD *)(v10 + 24) = 0;
              *(GUID *)(v10 + 28) = GUID_NULL;
              *(_QWORD *)(v10 + 44) = 0LL;
              *(_QWORD *)(v10 + 56) = 0LL;
              *(_QWORD *)(v10 + 64) = 0LL;
              *(_QWORD *)(v10 + 72) = 512LL;
              *(_QWORD *)v10 = &CAddColumnCommand::`vftable'{for `CObjectWithSite'};
              *(_QWORD *)(v10 + 16) = &CSelectColumnCommandBase::`vftable'{for `IExplorerCommand2'};
              *(_OWORD *)(v10 + 80) = v18;
              *(_DWORD *)(v10 + 96) = v19;
              *(_DWORD *)(v10 + 104) = 1;
              *(_QWORD *)v10 = &CSelectGroupByColumnCommand::`vftable'{for `CObjectWithSite'};
              *(_QWORD *)(v10 + 16) = &CSelectGroupByColumnCommand::`vftable'{for `IExplorerCommand2'};
              p_hdpa = (HDPA *)v10;
              if ( v10 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
            }
            else
            {
              v9 = 0LL;
              p_hdpa = 0LL;
            }
            if ( v9 )
              ViewSettingsFromSite = (**(__int64 (__fastcall ***)(CObjectWithSite *, GUID *, void **))v9)(
                                       v9,
                                       &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                                       &p);
            else
              ViewSettingsFromSite = -2147024882;
            if ( v9 )
              (*(void (__fastcall **)(CObjectWithSite *))(*(_QWORD *)v9 + 16LL))(v9);
            if ( ViewSettingsFromSite >= 0 )
            {
              if ( DPA_InsertPtr(hdpa, 0x7FFFFFFF, p) != -1 )
              {
                ViewSettingsFromSite = 0;
                v4 = 0LL;
                p = 0LL;
LABEL_34:
                if ( v4 )
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
                goto LABEL_12;
              }
              ViewSettingsFromSite = -2147024882;
            }
            v4 = p;
            goto LABEL_34;
          }
LABEL_14:
          ViewSettingsFromSite = CColumnListCommand<CSelectGroupByColumnCommand>::_AppendCommandForColumn(
                                   (__int64)v4,
                                   (__int64)&PKEY_Null,
                                   &hdpa);
          if ( ViewSettingsFromSite >= 0 )
          {
            p_hdpa = &hdpa;
            ViewSettingsFromSite = CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______(
                                     &p_hdpa,
                                     v6,
                                     a2);
          }
        }
        else
        {
          ViewSettingsFromSite = -2147024882;
        }
LABEL_16:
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
