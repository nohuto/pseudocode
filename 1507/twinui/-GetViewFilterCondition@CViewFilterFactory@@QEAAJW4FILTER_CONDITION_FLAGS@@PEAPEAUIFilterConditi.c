/*
 * XREFs of ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x180520720
 * Callers:
 *     ?OnPreViewCreated@CPickerController@@UEAAJPEAUIShellView@@@Z @ 0x180417120 (-OnPreViewCreated@CPickerController@@UEAAJPEAUIShellView@@@Z.c)
 *     ?_SetFileTypeFilter@CPickerController@@AEAAJPEAUIPickerFileType@Pickers@Storage@Windows@@W4SET_FILE_TYPE_FILTER_OPTIONS@1@@Z @ 0x18041E2B8 (-_SetFileTypeFilter@CPickerController@@AEAAJPEAUIPickerFileType@Pickers@Storage@Windows@@W4SET_F.c)
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18007BE00 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BEF8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1805209C0 (-_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@P.c)
 *     ?_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180520EFC (-_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectC.c)
 *     ?_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180521498 (-_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEA.c)
 *     ?_AddLinkSystemHiddenCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180521814 (-_AddLinkSystemHiddenCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCol.c)
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180521C88 (-_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z @ 0x180521DD4 (-_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AE.c)
 */

__int64 __fastcall CViewFilterFactory::GetViewFilterCondition(
        CViewFilterFactory *a1,
        const struct _GUID *a2,
        _QWORD *a3)
{
  unsigned int v4; // r14d
  const struct _GUID *v6; // rdx
  __int64 v7; // rcx
  int Instance; // esi
  const struct _GUID *v9; // r9
  int v10; // eax
  const struct _GUID *v11; // r9
  const struct _GUID *v13; // [rsp+30h] [rbp-30h]
  void *v14; // [rsp+40h] [rbp-20h] BYREF
  struct tagPROPVARIANT v15; // [rsp+48h] [rbp-18h] BYREF
  struct IObjectCollection *v16; // [rsp+A0h] [rbp+40h] BYREF
  struct IObjectCollection *v17; // [rsp+A8h] [rbp+48h] BYREF

  *a3 = 0LL;
  v17 = 0LL;
  v4 = (unsigned int)a2;
  Instance = CEnumerableObjectCollection::CreateInstance((__int64)a1, a2, (void **)&v17);
  if ( Instance >= 0 )
  {
    if ( (v4 & 0x42) == 0x42 )
      Instance = -2147024891;
    if ( Instance >= 0 )
    {
      if ( (v4 & 0x40) == 0 )
      {
        Instance = CViewFilterFactory::_AddItemConditions(a1, 0LL, v4, v17);
        if ( Instance < 0 )
          goto LABEL_34;
        if ( (v4 & 1) == 0 )
          Instance = CViewFilterFactory::_AddItemConditions(a1, 1LL, v4, v17);
      }
      if ( Instance >= 0 )
      {
        if ( (v4 & 2) == 0 )
        {
          Instance = CViewFilterFactory::_AddFolderConditions(a1, 0LL, v4, v17);
          if ( Instance < 0 )
            goto LABEL_34;
          if ( (v4 & 1) == 0 )
            Instance = CViewFilterFactory::_AddFolderConditions(a1, 1LL, v4, v17);
        }
        if ( Instance >= 0 )
        {
          v16 = 0LL;
          Instance = CEnumerableObjectCollection::CreateInstance(v7, v6, (void **)&v16);
          if ( Instance < 0 )
          {
LABEL_33:
            Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v16);
            goto LABEL_34;
          }
          if ( (v4 & 0x388) != 0 )
          {
            v10 = CViewFilterFactory::_AddFolderReparsePointCondition(a1, v4, v16);
          }
          else
          {
            if ( (v4 & 0x38) == 0 )
              goto LABEL_21;
            v10 = CViewFilterFactory::_AddLinkSystemHiddenCondition(a1, v4, v16);
          }
          Instance = v10;
LABEL_21:
          if ( Instance >= 0 )
          {
            v14 = 0LL;
            Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_OR_CONDITION, v17, v9, &v14);
            if ( Instance >= 0 )
              Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v16->lpVtbl->AddObject)(v16, v14);
            Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v14);
            if ( Instance >= 0 )
            {
              if ( (v4 & 4) == 0 )
              {
                v14 = 0LL;
                v15.vt = 11;
                v15.iVal = -1;
                Instance = CViewFilterFactory::_CreateLeafCondition(
                             a1,
                             &PKEY_NotUserContent,
                             COP_NOTEQUAL,
                             &v15,
                             L"System.StructuredQueryType.Boolean",
                             L"!x-sys-default-locale",
                             v13,
                             &v14);
                if ( Instance >= 0 )
                  ((void (__fastcall *)(struct IObjectCollection *, void *))v16->lpVtbl->AddObject)(v16, v14);
                Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v14);
              }
              if ( Instance >= 0 )
              {
                v14 = 0LL;
                Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_AND_CONDITION, v16, v11, &v14);
                if ( Instance >= 0 )
                  Instance = SHCreateFilter(
                               &pszStr1,
                               &pszStr1,
                               &PKEY_Null,
                               4LL,
                               v14,
                               &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                               a3);
                Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v14);
              }
            }
          }
          goto LABEL_33;
        }
      }
    }
  }
LABEL_34:
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v17);
  return (unsigned int)Instance;
}
