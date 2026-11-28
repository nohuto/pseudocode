/*
 * XREFs of AssocCreateElement @ 0x18007E820
 * Callers:
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x1800038F0 (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     AssocElemCreateForClass @ 0x18003190C (AssocElemCreateForClass.c)
 *     AssocElemCreateForKey @ 0x180217980 (AssocElemCreateForKey.c)
 *     ?_ExportDefaultAssociations@@YAJAEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x1803B80F0 (-_ExportDefaultAssociations@@YAJAEAV-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimp.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall AssocCreateElement(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  _DWORD *v20; // rax
  void **v21; // rcx
  char *v22; // rdi
  unsigned int v23; // esi
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax

  *a3 = 0LL;
  v5 = *a1 - *(_QWORD *)&CLSID_AssocShellElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocShellElement.Data1 )
    v5 = a1[1] - *(_QWORD *)CLSID_AssocShellElement.Data4;
  if ( !v5 )
  {
    v20 = DirectUI::HAllocAndZero((DirectUI *)0xB8);
    if ( v20 )
    {
      v20[4] = 1;
      *(_QWORD *)v20 = &CAssocShellElement::`vftable'{for `IObjectWithQuerySource'};
      *((_QWORD *)v20 + 1) = &CAssocPerceivedElement::`vftable'{for `IAssociationElement'};
      *((_QWORD *)v20 + 4) = &CAssocShellElement::`vftable';
      *((_QWORD *)v20 + 3) = 0LL;
      *((_QWORD *)v20 + 5) = 0LL;
      *((_QWORD *)v20 + 6) = 0xFFFFFFFF80000000uLL;
      goto LABEL_52;
    }
    goto LABEL_70;
  }
  v6 = *a1 - *(_QWORD *)&CLSID_AssocProgidElement.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocProgidElement.Data1 )
    v6 = a1[1] - *(_QWORD *)CLSID_AssocProgidElement.Data4;
  if ( !v6 )
  {
    v20 = DirectUI::HAllocAndZero((DirectUI *)0x2D8);
    if ( v20 )
    {
      v20[4] = 1;
      *(_QWORD *)v20 = &CAssocProgidElement::`vftable'{for `IObjectWithQuerySource'};
      *((_QWORD *)v20 + 1) = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
      *((_QWORD *)v20 + 4) = &CAssocProgidElement::`vftable';
      *((_QWORD *)v20 + 3) = 0LL;
      *((_QWORD *)v20 + 5) = 0LL;
      *((_QWORD *)v20 + 6) = 0xFFFFFFFF80000000uLL;
      *((_QWORD *)v20 + 23) = 0LL;
      *((_QWORD *)v20 + 24) = 0LL;
      *((_BYTE *)v20 + 200) = 0;
      v20[51] = 0;
      goto LABEL_52;
    }
    goto LABEL_70;
  }
  v7 = *a1 - *(_QWORD *)&CLSID_AssocProgidElementIgnoreUnknown.Data1;
  if ( *a1 == *(_QWORD *)&CLSID_AssocProgidElementIgnoreUnknown.Data1 )
    v7 = a1[1] - *(_QWORD *)CLSID_AssocProgidElementIgnoreUnknown.Data4;
  if ( v7 )
  {
    v8 = *a1 - *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1;
    if ( *a1 == *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1 )
      v8 = a1[1] - *(_QWORD *)CLSID_AssocFixedProgidElement.Data4;
    if ( v8 )
    {
      v9 = *a1 - *(_QWORD *)&CLSID_AssocProtocolElement.Data1;
      if ( *a1 == *(_QWORD *)&CLSID_AssocProtocolElement.Data1 )
        v9 = a1[1] - *(_QWORD *)CLSID_AssocProtocolElement.Data4;
      if ( v9 )
      {
        v10 = *a1 - *(_QWORD *)&CLSID_AssocProtocolElementIgnoreUnknown.Data1;
        if ( *a1 == *(_QWORD *)&CLSID_AssocProtocolElementIgnoreUnknown.Data1 )
          v10 = a1[1] - *(_QWORD *)CLSID_AssocProtocolElementIgnoreUnknown.Data4;
        if ( v10 )
        {
          v11 = *a1 - *(_QWORD *)&CLSID_AssocClsidElement.Data1;
          if ( *a1 == *(_QWORD *)&CLSID_AssocClsidElement.Data1 )
            v11 = a1[1] - *(_QWORD *)CLSID_AssocClsidElement.Data4;
          if ( v11 )
          {
            v12 = *a1 - *(_QWORD *)&CLSID_AssocSystemElement.Data1;
            if ( *a1 == *(_QWORD *)&CLSID_AssocSystemElement.Data1 )
              v12 = a1[1] - *(_QWORD *)CLSID_AssocSystemElement.Data4;
            if ( v12 )
            {
              v13 = *a1 - *(_QWORD *)&CLSID_AssocPerceivedElement.Data1;
              if ( *a1 == *(_QWORD *)&CLSID_AssocPerceivedElement.Data1 )
                v13 = a1[1] - *(_QWORD *)CLSID_AssocPerceivedElement.Data4;
              if ( v13 )
              {
                v14 = *a1 - *(_QWORD *)&CLSID_AssocApplicationElement.Data1;
                if ( *a1 == *(_QWORD *)&CLSID_AssocApplicationElement.Data1 )
                  v14 = a1[1] - *(_QWORD *)CLSID_AssocApplicationElement.Data4;
                if ( v14 )
                {
                  v15 = *a1 - *(_QWORD *)&CLSID_AssocFolderElement.Data1;
                  if ( *a1 == *(_QWORD *)&CLSID_AssocFolderElement.Data1 )
                    v15 = a1[1] - *(_QWORD *)CLSID_AssocFolderElement.Data4;
                  if ( v15 )
                  {
                    v16 = *a1 - *(_QWORD *)&CLSID_AssocStarElement.Data1;
                    if ( *a1 == *(_QWORD *)&CLSID_AssocStarElement.Data1 )
                      v16 = a1[1] - *(_QWORD *)CLSID_AssocStarElement.Data4;
                    if ( v16 )
                    {
                      v17 = *a1 - *(_QWORD *)&CLSID_AssocClientElement.Data1;
                      if ( *a1 == *(_QWORD *)&CLSID_AssocClientElement.Data1 )
                        v17 = a1[1] - *(_QWORD *)CLSID_AssocClientElement.Data4;
                      if ( v17 )
                      {
                        v18 = *a1 - *(_QWORD *)&CLSID_AssocExtensionElement.Data1;
                        if ( *a1 == *(_QWORD *)&CLSID_AssocExtensionElement.Data1 )
                          v18 = a1[1] - *(_QWORD *)CLSID_AssocExtensionElement.Data4;
                        if ( v18 )
                        {
                          v19 = *a1 - *(_QWORD *)&CLSID_AssocUnknownProgidElement.Data1;
                          if ( *a1 == *(_QWORD *)&CLSID_AssocUnknownProgidElement.Data1 )
                            v19 = a1[1] - *(_QWORD *)CLSID_AssocUnknownProgidElement.Data4;
                          if ( v19 )
                          {
                            v25 = *a1 - *(_QWORD *)&CLSID_AssocKindElement.Data1;
                            if ( *a1 == *(_QWORD *)&CLSID_AssocKindElement.Data1 )
                              v25 = a1[1] - *(_QWORD *)CLSID_AssocKindElement.Data4;
                            if ( v25 )
                            {
                              v26 = *a1 - *(_QWORD *)&CLSID_AssocLocationElement.Data1;
                              if ( *a1 == *(_QWORD *)&CLSID_AssocLocationElement.Data1 )
                                v26 = a1[1] - *(_QWORD *)CLSID_AssocLocationElement.Data4;
                              if ( v26 )
                              {
                                v27 = *a1 - *(_QWORD *)&CLSID_AssocFixedProgIdForFileElement.Data1;
                                if ( *a1 == *(_QWORD *)&CLSID_AssocFixedProgIdForFileElement.Data1 )
                                  v27 = a1[1] - *(_QWORD *)CLSID_AssocFixedProgIdForFileElement.Data4;
                                if ( v27 )
                                {
                                  v28 = *a1 - *(_QWORD *)&CLSID_AssocSyncRootShellElement.Data1;
                                  if ( *a1 == *(_QWORD *)&CLSID_AssocSyncRootShellElement.Data1 )
                                    v28 = a1[1] - *(_QWORD *)CLSID_AssocSyncRootShellElement.Data4;
                                  if ( v28 )
                                    return (unsigned int)-2147221231;
                                  v20 = DirectUI::HAllocAndZero((DirectUI *)0xC8);
                                  if ( v20 )
                                  {
                                    v20[4] = 1;
                                    *(_QWORD *)v20 = &CAssocSyncRootShellElement::`vftable'{for `IObjectWithQuerySource'};
                                    *((_QWORD *)v20 + 1) = &CAssocSyncRootShellElement::`vftable'{for `IAssociationElement'};
                                    *((_QWORD *)v20 + 4) = &CAssocSyncRootShellElement::`vftable'{for `CAssocShellElement'};
                                    *((_QWORD *)v20 + 23) = &CAssocSyncRootShellElement::`vftable'{for `IObjectWithStorageProviderInfo'};
                                    *((_QWORD *)v20 + 3) = 0LL;
                                    *((_QWORD *)v20 + 5) = 0LL;
                                    *((_QWORD *)v20 + 6) = 0xFFFFFFFF80000000uLL;
                                    *((_QWORD *)v20 + 24) = 0LL;
                                    goto LABEL_52;
                                  }
                                }
                                else
                                {
                                  v20 = DirectUI::HAllocAndZero((DirectUI *)0x2D8);
                                  if ( v20 )
                                  {
                                    v20[4] = 1;
                                    *(_QWORD *)v20 = &CAssocProgidElement::`vftable'{for `IObjectWithQuerySource'};
                                    *((_QWORD *)v20 + 1) = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
                                    *((_QWORD *)v20 + 4) = &CAssocProgidElement::`vftable';
                                    *((_QWORD *)v20 + 3) = 0LL;
                                    *((_QWORD *)v20 + 5) = 0LL;
                                    *((_QWORD *)v20 + 6) = 0xFFFFFFFF80000000uLL;
                                    *((_QWORD *)v20 + 23) = 0LL;
                                    *((_QWORD *)v20 + 24) = 0LL;
                                    *((_BYTE *)v20 + 200) = 0;
                                    v20[51] = 11;
                                    goto LABEL_52;
                                  }
                                }
                              }
                              else
                              {
                                v20 = DirectUI::HAllocAndZero((DirectUI *)0xB8);
                                if ( v20 )
                                {
                                  *(_QWORD *)v20 = &CAssocLocationElement::`vftable'{for `IObjectWithQuerySource'};
                                  *((_QWORD *)v20 + 1) = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
                                  v21 = &CAssocLocationElement::`vftable';
                                  goto LABEL_59;
                                }
                              }
                            }
                            else
                            {
                              v20 = DirectUI::HAllocAndZero((DirectUI *)0xB8);
                              if ( v20 )
                              {
                                *(_QWORD *)v20 = &CAssocKindElement::`vftable'{for `IObjectWithQuerySource'};
                                *((_QWORD *)v20 + 1) = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
                                v21 = &CAssocKindElement::`vftable';
                                goto LABEL_59;
                              }
                            }
                          }
                          else
                          {
                            v20 = DirectUI::HAllocAndZero((DirectUI *)0x2D8);
                            if ( v20 )
                            {
                              *((_QWORD *)v20 + 23) = 0LL;
                              *(_QWORD *)v20 = &CAssocUnknownProgidElement::`vftable'{for `IObjectWithQuerySource'};
                              *((_QWORD *)v20 + 1) = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
                              v21 = &CAssocUnknownProgidElement::`vftable';
                              *((_QWORD *)v20 + 24) = 0LL;
                              *((_BYTE *)v20 + 200) = 0;
                              v20[51] = 0;
LABEL_59:
                              *((_QWORD *)v20 + 6) = 0xFFFFFFFF80000000uLL;
                              *((_QWORD *)v20 + 5) = 0LL;
                              *((_QWORD *)v20 + 3) = 0LL;
                              v20[4] = 1;
                              *((_QWORD *)v20 + 4) = v21;
                              goto LABEL_52;
                            }
                          }
                        }
                        else
                        {
                          v20 = DirectUI::HAllocAndZero((DirectUI *)0x2D8);
                          if ( v20 )
                          {
                            *((_QWORD *)v20 + 23) = 0LL;
                            *(_QWORD *)v20 = &CAssocExtensionElement::`vftable'{for `IObjectWithQuerySource'};
                            *((_QWORD *)v20 + 1) = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
                            v21 = &CAssocExtensionElement::`vftable';
                            *((_QWORD *)v20 + 24) = 0LL;
                            *((_BYTE *)v20 + 200) = 0;
                            v20[51] = 0;
                            goto LABEL_59;
                          }
                        }
                      }
                      else
                      {
                        v20 = DirectUI::HAllocAndZero((DirectUI *)0xB8);
                        if ( v20 )
                        {
                          *(_QWORD *)v20 = &CAssocClientElement::`vftable'{for `IObjectWithQuerySource'};
                          *((_QWORD *)v20 + 1) = &CAssocClientElement::`vftable'{for `IAssociationElement'};
                          v21 = &CAssocClientElement::`vftable';
                          goto LABEL_59;
                        }
                      }
                    }
                    else
                    {
                      v20 = DirectUI::HAllocAndZero((DirectUI *)0xB8);
                      if ( v20 )
                      {
                        *(_QWORD *)v20 = &CAssocStarElement::`vftable'{for `IObjectWithQuerySource'};
                        *((_QWORD *)v20 + 1) = &CAssocStarElement::`vftable'{for `IAssociationElement'};
                        v21 = &CAssocStarElement::`vftable';
                        goto LABEL_59;
                      }
                    }
                  }
                  else
                  {
                    v20 = DirectUI::HAllocAndZero((DirectUI *)0xB8);
                    if ( v20 )
                    {
                      *(_QWORD *)v20 = &CAssocFolderElement::`vftable'{for `IObjectWithQuerySource'};
                      *((_QWORD *)v20 + 1) = &CAssocFolderElement::`vftable'{for `IAssociationElement'};
                      v21 = &CAssocFolderElement::`vftable';
                      goto LABEL_59;
                    }
                  }
                }
                else
                {
                  v20 = DirectUI::HAllocAndZero((DirectUI *)0xD0);
                  if ( v20 )
                  {
                    v20[4] = 1;
                    *(_QWORD *)v20 = &CAssocApplicationElement::`vftable'{for `IObjectWithQuerySource'};
                    *((_QWORD *)v20 + 1) = &CAssocApplicationElement::`vftable'{for `IAssociationElement'};
                    *((_QWORD *)v20 + 4) = &CAssocApplicationElement::`vftable';
                    *((_QWORD *)v20 + 3) = 0LL;
                    *((_QWORD *)v20 + 5) = 0LL;
                    *((_QWORD *)v20 + 6) = 0xFFFFFFFF80000000uLL;
                    *((_WORD *)v20 + 92) = 0;
                    *((_QWORD *)v20 + 24) = 0LL;
                    *((_QWORD *)v20 + 25) = 0LL;
                    goto LABEL_52;
                  }
                }
              }
              else
              {
                v20 = DirectUI::HAllocAndZero((DirectUI *)0xC0);
                if ( v20 )
                {
                  v20[4] = 1;
                  *(_QWORD *)v20 = &CAssocPerceivedElement::`vftable'{for `IObjectWithQuerySource'};
                  *((_QWORD *)v20 + 1) = &CAssocPerceivedElement::`vftable'{for `IAssociationElement'};
                  *((_QWORD *)v20 + 4) = &CAssocPerceivedElement::`vftable';
                  *((_QWORD *)v20 + 3) = 0LL;
                  *((_QWORD *)v20 + 5) = 0LL;
                  *((_QWORD *)v20 + 6) = 0xFFFFFFFF80000000uLL;
                  *((_BYTE *)v20 + 184) = 0;
                  goto LABEL_52;
                }
              }
            }
            else
            {
              v20 = DirectUI::HAllocAndZero((DirectUI *)0xB8);
              if ( v20 )
              {
                *(_QWORD *)v20 = &CAssocSystemExtElement::`vftable'{for `IObjectWithQuerySource'};
                *((_QWORD *)v20 + 1) = &CAssocPerceivedElement::`vftable'{for `IAssociationElement'};
                v21 = &CAssocSystemExtElement::`vftable';
                goto LABEL_59;
              }
            }
          }
          else
          {
            v20 = DirectUI::HAllocAndZero((DirectUI *)0xB8);
            if ( v20 )
            {
              *(_QWORD *)v20 = &CAssocClsidElement::`vftable'{for `IObjectWithQuerySource'};
              *((_QWORD *)v20 + 1) = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
              v21 = &CAssocClsidElement::`vftable';
              goto LABEL_59;
            }
          }
        }
        else
        {
          v20 = DirectUI::HAllocAndZero((DirectUI *)0x2D8);
          if ( v20 )
          {
            v20[4] = 1;
            *(_QWORD *)v20 = &CAssocProgidElement::`vftable'{for `IObjectWithQuerySource'};
            *((_QWORD *)v20 + 1) = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
            *((_QWORD *)v20 + 4) = &CAssocProgidElement::`vftable';
            *((_QWORD *)v20 + 3) = 0LL;
            *((_QWORD *)v20 + 5) = 0LL;
            *((_QWORD *)v20 + 6) = 0xFFFFFFFF80000000uLL;
            *((_QWORD *)v20 + 23) = 0LL;
            *((_QWORD *)v20 + 24) = 0LL;
            *((_BYTE *)v20 + 200) = 0;
            v20[51] = 5;
            goto LABEL_52;
          }
        }
      }
      else
      {
        v20 = DirectUI::HAllocAndZero((DirectUI *)0x2D8);
        if ( v20 )
        {
          v20[4] = 1;
          *(_QWORD *)v20 = &CAssocProgidElement::`vftable'{for `IObjectWithQuerySource'};
          *((_QWORD *)v20 + 1) = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
          *((_QWORD *)v20 + 4) = &CAssocProgidElement::`vftable';
          *((_QWORD *)v20 + 3) = 0LL;
          *((_QWORD *)v20 + 5) = 0LL;
          *((_QWORD *)v20 + 6) = 0xFFFFFFFF80000000uLL;
          *((_QWORD *)v20 + 23) = 0LL;
          *((_QWORD *)v20 + 24) = 0LL;
          *((_BYTE *)v20 + 200) = 0;
          v20[51] = 4;
          goto LABEL_52;
        }
      }
LABEL_70:
      v20 = 0LL;
      goto LABEL_52;
    }
    v20 = DirectUI::HAllocAndZero((DirectUI *)0x2D8);
    if ( !v20 )
      goto LABEL_70;
    v20[4] = 1;
    *(_QWORD *)v20 = &CAssocProgidElement::`vftable'{for `IObjectWithQuerySource'};
    *((_QWORD *)v20 + 1) = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
    *((_QWORD *)v20 + 4) = &CAssocProgidElement::`vftable';
    *((_QWORD *)v20 + 3) = 0LL;
    *((_QWORD *)v20 + 5) = 0LL;
    *((_QWORD *)v20 + 6) = 0xFFFFFFFF80000000uLL;
    *((_QWORD *)v20 + 23) = 0LL;
    *((_QWORD *)v20 + 24) = 0LL;
    *((_BYTE *)v20 + 200) = 0;
    v20[51] = 3;
  }
  else
  {
    v20 = DirectUI::HAllocAndZero((DirectUI *)0x2D8);
    if ( !v20 )
      goto LABEL_70;
    v20[4] = 1;
    *(_QWORD *)v20 = &CAssocProgidElement::`vftable'{for `IObjectWithQuerySource'};
    *((_QWORD *)v20 + 1) = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
    *((_QWORD *)v20 + 4) = &CAssocProgidElement::`vftable';
    *((_QWORD *)v20 + 3) = 0LL;
    *((_QWORD *)v20 + 5) = 0LL;
    *((_QWORD *)v20 + 6) = 0xFFFFFFFF80000000uLL;
    *((_QWORD *)v20 + 23) = 0LL;
    *((_QWORD *)v20 + 24) = 0LL;
    *((_BYTE *)v20 + 200) = 0;
    v20[51] = 1;
  }
LABEL_52:
  v22 = (char *)(v20 + 2);
  if ( !v20 )
    v22 = 0LL;
  v23 = -2147221231;
  if ( v22 )
  {
    v23 = (**(__int64 (__fastcall ***)(char *, __int64, _QWORD *))v22)(v22, a2, a3);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return v23;
}
