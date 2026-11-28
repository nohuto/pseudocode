/*
 * XREFs of ?RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellItem@@1@Z @ 0x1803B1E50
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     WPP_SF_dD @ 0x180200FA8 (WPP_SF_dD.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     WPP_SF_DSS @ 0x1803693D0 (WPP_SF_DSS_ea_1803693D0.c)
 *     ?_GetDestinationItem@CConflictInterrupt@@AEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1803B3574 (-_GetDestinationItem@CConflictInterrupt@@AEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLICT_ITEM_METADATA@@@Z @ 0x1803B3F74 (-_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLIC.c)
 *     ?_GetSourceItem@CConflictInterrupt@@AEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1803B4320 (-_GetSourceItem@CConflictInterrupt@@AEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     SafeFreeConflictItemMetadata @ 0x1803B60F8 (SafeFreeConflictItemMetadata.c)
 */

__int64 __fastcall CConflictInterrupt::RequestConflictData(
        CConflictInterrupt *this,
        unsigned int a2,
        struct INDIVIDUAL_CONFLICT_FAST_DATA *a3,
        struct IShellItem **a4,
        struct IShellItem **a5)
{
  __int64 (__fastcall ***v9)(_QWORD, GUID *, struct IFileOperationConflictItemsMetadata **); // rdi
  CConflictInterrupt *v10; // rcx
  int ItemMetadata; // ebp
  CConflictInterrupt *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  struct IFileOperationConflictItemsMetadata *v16; // [rsp+30h] [rbp-58h] BYREF

  *a4 = 0LL;
  *a5 = 0LL;
  memset_0(a3, 0, 0x50uLL);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_d(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0xDu,
      (__int64)&WPP_4a6d84f7c7e7976a44908c146db5a1c8_Traceguids,
      a2);
  v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IFileOperationConflictItemsMetadata **))*((_QWORD *)this + 5);
  v16 = 0LL;
  ItemMetadata = (**v9)(v9, &GUID_b3cd19c7_42fc_417d_a831_9394e78705b4, &v16);
  if ( ItemMetadata < 0
    || (ItemMetadata = CConflictInterrupt::_GetItemMetadata(v10, 2 * a2, v16, a3), ItemMetadata < 0)
    || (ItemMetadata = CConflictInterrupt::_GetItemMetadata(
                         v12,
                         2 * a2 + 1,
                         v16,
                         (struct INDIVIDUAL_CONFLICT_FAST_DATA *)((char *)a3 + 40)),
        ItemMetadata < 0)
    || (ItemMetadata = CConflictInterrupt::_GetSourceItem(
                         this,
                         a2,
                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         (void **)a4),
        ItemMetadata < 0)
    || (ItemMetadata = CConflictInterrupt::_GetDestinationItem(
                         this,
                         a2,
                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         (void **)a5),
        ItemMetadata < 0) )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
      WPP_SF_dD(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0x13u,
        (__int64)&WPP_4a6d84f7c7e7976a44908c146db5a1c8_Traceguids,
        a2);
    SafeFreeConflictItemMetadata(a3);
    SafeFreeConflictItemMetadata((char *)a3 + 40);
    SafeRelease<IShellItemArray>((__int64 *)a4);
    SafeRelease<IShellItemArray>((__int64 *)a5);
  }
  else
  {
    v13 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    {
      WPP_SF_DSS(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0xEu,
        (__int64)&WPP_4a6d84f7c7e7976a44908c146db5a1c8_Traceguids,
        a2,
        *((_WORD **)a3 + 3),
        *((_WORD **)a3 + 8));
      v13 = WPP_GLOBAL_Control;
    }
    if ( *((_QWORD *)this + 6) )
    {
      if ( (_UNKNOWN *)v13 != &WPP_GLOBAL_Control && (*(_BYTE *)(v13 + 28) & 8) != 0 )
        WPP_SF_d(*(_QWORD *)(v13 + 16), 0xFu, (__int64)&WPP_4a6d84f7c7e7976a44908c146db5a1c8_Traceguids, a2);
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, char *))(**((_QWORD **)this + 6) + 24LL))(
             *((_QWORD *)this + 6),
             a2,
             *a4,
             1LL,
             (char *)this + 16) < 0 )
      {
        v14 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        {
LABEL_24:
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, char *))(**((_QWORD **)this + 6) + 24LL))(
                 *((_QWORD *)this + 6),
                 a2,
                 *a5,
                 2LL,
                 (char *)this + 16) < 0
            && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
          {
            WPP_SF_dD(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              0x12u,
              (__int64)&WPP_4a6d84f7c7e7976a44908c146db5a1c8_Traceguids,
              a2);
          }
          goto LABEL_32;
        }
        if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) == 0 )
        {
LABEL_21:
          if ( (_UNKNOWN *)v14 != &WPP_GLOBAL_Control && (*(_BYTE *)(v14 + 28) & 8) != 0 )
            WPP_SF_d(*(_QWORD *)(v14 + 16), 0x11u, (__int64)&WPP_4a6d84f7c7e7976a44908c146db5a1c8_Traceguids, a2);
          goto LABEL_24;
        }
        WPP_SF_dD(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x10u,
          (__int64)&WPP_4a6d84f7c7e7976a44908c146db5a1c8_Traceguids,
          a2);
      }
      v14 = WPP_GLOBAL_Control;
      goto LABEL_21;
    }
  }
LABEL_32:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
  return (unsigned int)ItemMetadata;
}
