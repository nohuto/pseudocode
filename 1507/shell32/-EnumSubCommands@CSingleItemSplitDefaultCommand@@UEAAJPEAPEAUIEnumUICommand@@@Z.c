/*
 * XREFs of ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x180237B10
 * Callers:
 *     <none>
 * Callees:
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180079708 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z @ 0x1800BE5F0 (-DestroyCallback@-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAU.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z @ 0x180113910 (-CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_FindTask@@YAPEBUUICOMMAND_DEF@@AEBU_GUID@@@Z @ 0x18011399C (-_FindTask@@YAPEBUUICOMMAND_DEF@@AEBU_GUID@@@Z.c)
 *     ?Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEAX@Z @ 0x180113B78 (-Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEA.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x18022E748 (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 *     ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z @ 0x18023B334 (-_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z.c)
 *     ?PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@@Z @ 0x1803966B0 (-PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV-$CDPA@UIAssocHandler@.c)
 */

__int64 __fastcall CSingleItemSplitDefaultCommand::EnumSubCommands(
        CSingleItemSplitDefaultCommand *this,
        struct IEnumUICommand **a2)
{
  void **ppv; // r12
  int appended; // r14d
  HDPA v5; // rbx
  int v6; // ecx
  HDPA v7; // rdi
  int i; // r15d
  int v9; // eax
  struct IAssocHandler *Ptr; // rax
  const struct UICOMMAND_DEF *Task; // rax
  const struct _GUID *v12; // r8
  struct _DPA *v13; // rbx
  HDPA hdpa; // [rsp+40h] [rbp-30h] BYREF
  HDPA v16; // [rsp+48h] [rbp-28h] BYREF
  struct IUICommand *v17; // [rsp+50h] [rbp-20h] BYREF
  void *v18; // [rsp+58h] [rbp-18h] BYREF
  BOOL v19[2]; // [rsp+60h] [rbp-10h] BYREF

  *a2 = 0LL;
  ppv = (void **)((char *)this + 56);
  appended = 0;
  if ( *((_QWORD *)this + 7) )
    goto LABEL_34;
  appended = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, BOOL *))(**((_QWORD **)this + 6) + 24LL))(
               *((_QWORD *)this + 6),
               0LL,
               &BHID_EnumAssocHandlers,
               &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
               v19);
  if ( appended >= 0 )
  {
    hdpa = 0LL;
    appended = PopulateSortedListFromIEnumAssocHandlers(*(_QWORD *)v19, &hdpa);
    if ( appended >= 0 )
    {
      v5 = hdpa;
      if ( hdpa )
        v6 = *(_DWORD *)hdpa;
      else
        v6 = 0;
      v16 = g_pfn_DPA_Create(v6);
      v7 = v16;
      if ( v16 )
      {
        for ( i = 0; ; ++i )
        {
          v9 = v5 ? *(_DWORD *)v5 : 0;
          if ( i >= v9 )
            break;
          Ptr = (struct IAssocHandler *)g_pfn_DPA_GetPtr(v5, i);
          if ( (int)_CreateOpenWithUICommand(Ptr, &v17) >= 0 )
          {
            if ( (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                        &v16,
                        v17) >= 0 )
              (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v17 + 8LL))(v17);
            (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v17 + 16LL))(v17);
          }
        }
        if ( *(int *)v7 <= 0 )
        {
          appended = -2147467259;
        }
        else
        {
          Task = _FindTask(&UICID_Separator);
          appended = CreateExplorerCommandFromDef(0LL, Task, v12, &v18);
          if ( appended >= 0 )
          {
            appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                         &v16,
                         v18);
            if ( appended >= 0 )
            {
              (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 8LL))(v18);
              appended = Create_IUICommandEx(
                           0LL,
                           (const struct tagWVTASKITEM *)&off_180660320,
                           0LL,
                           0,
                           &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                           (void **)&v17);
              if ( appended >= 0 )
              {
                appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                             &v16,
                             v17);
                if ( appended >= 0 )
                {
                  (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v17 + 8LL))(v17);
                  appended = Create_IEnumUICommandWithArray(
                               0LL,
                               0LL,
                               0,
                               *((struct IUnknown ***)v7 + 1),
                               *(_DWORD *)v7,
                               &GUID_869447da_9f84_4e2a_b92d_00642dc8a911,
                               ppv);
                }
                (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v17 + 16LL))(v17);
              }
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
          }
        }
        g_pfn_DPA_DestroyCallback(v7, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
      }
      else
      {
        appended = -2147024882;
      }
      CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback(&hdpa);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v19 + 16LL))(*(_QWORD *)v19);
    v13 = hdpa;
    if ( hdpa && !IsProcessShutdownInProgress() )
    {
      g_pfn_DPA_DestroyCallback(v13, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      DPA_Destroy(0LL);
    }
    if ( appended >= 0 )
    {
LABEL_34:
      (*(void (__fastcall **)(void *))(*(_QWORD *)*ppv + 40LL))(*ppv);
      *a2 = (struct IEnumUICommand *)*ppv;
      (*(void (__fastcall **)(void *))(*(_QWORD *)*ppv + 8LL))(*ppv);
    }
  }
  return (unsigned int)appended;
}
