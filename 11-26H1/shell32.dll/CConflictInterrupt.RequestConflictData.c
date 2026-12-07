/*
 * XREFs of ?RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellItem@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_GetDestinationItem@CConflictInterrupt@@AEAAJKAEBU_GUID@@PEAPEAX@Z
 *     ?_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLICT_ITEM_METADATA@@@Z
 *     ?_GetSourceItem@CConflictInterrupt@@AEAAJKAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     SafeFreeConflictItemMetadata
 *     WPP_SF_d
 *     WPP_SF_Dd
 *     WPP_SF_DSS
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CConflictInterrupt::RequestConflictData(
        CConflictInterrupt *this,
        unsigned int a2,
        struct INDIVIDUAL_CONFLICT_FAST_DATA *a3,
        struct IShellItem **a4,
        struct IShellItem **a5)
{
  CConflictInterrupt *v9; // rcx
  int ItemMetadata; // edi
  CConflictInterrupt *v11; // rcx
  _UNKNOWN **v12; // rcx
  _QWORD *v13; // rsi
  int v14; // eax
  _UNKNOWN **v15; // rcx
  int v16; // eax
  __int64 v18; // [rsp+20h] [rbp-58h]
  __int64 v19; // [rsp+20h] [rbp-58h]
  int v20; // [rsp+20h] [rbp-58h]
  struct IFileOperationConflictItemsMetadata *v21; // [rsp+30h] [rbp-48h] BYREF

  *a4 = 0LL;
  *a5 = 0LL;
  memset_0(a3, 0, 0x50uLL);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_cd9026c71398368309631e6d142004f4_Traceguids, a2);
  }
  v21 = 0LL;
  ItemMetadata = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IFileOperationConflictItemsMetadata **))this + 5))(
                   *((_QWORD *)this + 5),
                   &GUID_b3cd19c7_42fc_417d_a831_9394e78705b4,
                   &v21);
  if ( ItemMetadata < 0
    || (ItemMetadata = CConflictInterrupt::_GetItemMetadata(v9, 2 * a2, v21, a3), ItemMetadata < 0)
    || (ItemMetadata = CConflictInterrupt::_GetItemMetadata(
                         v11,
                         (2 * a2) | 1,
                         v21,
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
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      v20 = ItemMetadata;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        (__int64)&WPP_cd9026c71398368309631e6d142004f4_Traceguids,
        a2,
        v20);
    }
    SafeFreeConflictItemMetadata((__int64)a3);
    SafeFreeConflictItemMetadata((__int64)a3 + 40);
    SafeRelease<IUpdatableItemSet>((__int64 *)a4);
    SafeRelease<IUpdatableItemSet>((__int64 *)a5);
  }
  else
  {
    v12 = (_UNKNOWN **)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_DSS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        (__int64)&WPP_cd9026c71398368309631e6d142004f4_Traceguids,
        a2,
        *((const wchar_t **)a3 + 3),
        *((const wchar_t **)a3 + 8));
      v12 = (_UNKNOWN **)WPP_GLOBAL_Control;
    }
    v13 = (_QWORD *)((char *)this + 48);
    if ( *((_QWORD *)this + 6) )
    {
      if ( v12 != &WPP_GLOBAL_Control && (*((_BYTE *)v12 + 28) & 8) != 0 )
      {
        WPP_SF_d((__int64)v12[2], 0xFu, (__int64)&WPP_cd9026c71398368309631e6d142004f4_Traceguids, a2);
      }
      v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, unsigned __int64))(*(_QWORD *)*v13 + 24LL))(
              *v13,
              a2,
              *a4,
              1LL,
              ((unsigned __int64)this + 16) & -(__int64)(this != 0LL));
      if ( v14 < 0 )
      {
        v15 = (_UNKNOWN **)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control )
        {
LABEL_24:
          v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, unsigned __int64))(*(_QWORD *)*v13 + 24LL))(
                  *v13,
                  a2,
                  *a5,
                  2LL,
                  ((unsigned __int64)this + 16) & -(__int64)(this != 0LL));
          if ( v16 < 0
            && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            LODWORD(v19) = v16;
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x12u,
              (__int64)&WPP_cd9026c71398368309631e6d142004f4_Traceguids,
              a2,
              v19);
          }
          goto LABEL_32;
        }
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        {
LABEL_21:
          if ( v15 != &WPP_GLOBAL_Control && (*((_BYTE *)v15 + 28) & 8) != 0 )
          {
            WPP_SF_d((__int64)v15[2], 0x11u, (__int64)&WPP_cd9026c71398368309631e6d142004f4_Traceguids, a2);
          }
          goto LABEL_24;
        }
        LODWORD(v18) = v14;
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x10u,
          (__int64)&WPP_cd9026c71398368309631e6d142004f4_Traceguids,
          a2,
          v18);
      }
      v15 = (_UNKNOWN **)WPP_GLOBAL_Control;
      goto LABEL_21;
    }
  }
LABEL_32:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
  return (unsigned int)ItemMetadata;
}
