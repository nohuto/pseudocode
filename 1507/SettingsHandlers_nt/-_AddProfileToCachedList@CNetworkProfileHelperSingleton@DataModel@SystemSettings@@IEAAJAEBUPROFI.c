/*
 * XREFs of ?_AddProfileToCachedList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@IEAAJAEBUPROFILE_INFO@23@@Z @ 0x180093C28
 * Callers:
 *     ?_ReadInProfileList@CFakeRegistryProfileHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x180095760 (-_ReadInProfileList@CFakeRegistryProfileHelper@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?_RefreshProfilesForInterface@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@@Z @ 0x1800963BC (-_RefreshProfilesForInterface@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@@.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sS @ 0x180026BF8 (WPP_SF_sS.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sqSl @ 0x18002E748 (WPP_SF_sqSl.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ??$BinarySearchEx@UCProfileInfoCompareHelper@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@@?$CTSimpleFixedArray@UPROFILE_INFO@DataModel@SystemSettings@@V?$CSimpleArrayStandardCompareHelper@UPROFILE_INFO@DataModel@SystemSettings@@@@@@QEBAJAEBUCProfileInfoCompareHelper@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@AEBUPROFILE_INFO@34@PEA_K@Z @ 0x180084CAC (--$BinarySearchEx@UCProfileInfoCompareHelper@CNetworkProfileHelperSingleton@DataModel@SystemSett.c)
 *     ??$_InsertAt@AEBUPROFILE_INFO@DataModel@SystemSettings@@@?$CTSimpleArray@UPROFILE_INFO@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPROFILE_INFO@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@UPROFILE_INFO@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@UPROFILE_INFO@DataModel@SystemSettings@@@@@@QEAAJAEBUPROFILE_INFO@DataModel@SystemSettings@@_K@Z @ 0x180085FC8 (--$_InsertAt@AEBUPROFILE_INFO@DataModel@SystemSettings@@@-$CTSimpleArray@UPROFILE_INFO@DataModel.c)
 *     WPP_SF_sSd @ 0x180099A4C (WPP_SF_sSd.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CNetworkProfileHelperSingleton::_AddProfileToCachedList(
        SystemSettings::DataModel::CNetworkProfileHelperSingleton *this,
        const wchar_t *a2)
{
  int *Value; // rbx
  const char *v5; // rdx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  char v8; // r12
  __int64 v9; // rdx
  int v10; // edi
  PVOID *v11; // r10
  unsigned int v12; // ecx
  __int64 v13; // rcx
  unsigned int v14; // ecx
  __int64 v15; // rcx
  unsigned int v16; // ecx
  __int64 v17; // rcx
  unsigned int v18; // ecx
  __int64 v19; // rcx
  unsigned int v20; // ecx
  __int64 v21; // rsi
  char v23[8]; // [rsp+20h] [rbp-68h]
  char v24[8]; // [rsp+28h] [rbp-60h]
  DWORD v25; // [rsp+90h] [rbp+8h] BYREF
  int TlsValue; // [rsp+A0h] [rbp+18h] BYREF
  unsigned __int64 v27; // [rsp+A8h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v25 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v25 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  v5 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    WPP_SF_sqSl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x24u,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v7],
      this,
      a2 + 8,
      *((unsigned __int8 *)a2 + 528));
  }
  v8 = 0;
  v10 = CTSimpleFixedArray<SystemSettings::DataModel::PROFILE_INFO,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::PROFILE_INFO>>::BinarySearchEx<SystemSettings::DataModel::CNetworkProfileHelperSingleton::CProfileInfoCompareHelper>(
          (_QWORD *)this + 22,
          (__int64)v5,
          (__int64)a2,
          &v27);
  if ( v10 >= 0 )
  {
    v11 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v18 = 5 * (*Value + 1);
      if ( v18 > 0x1E1 )
        v19 = 0LL;
      else
        v19 = 479LL - v18;
      WPP_SF_sS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x26u,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        &asc_1802DA530[v19],
        a2 + 8);
      v11 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( *((_BYTE *)a2 + 528) )
    {
      *(_BYTE *)(532 * v27 + *((_QWORD *)this + 22) + 528) = 1;
LABEL_45:
      v11 = (PVOID *)WPP_GLOBAL_Control;
    }
LABEL_46:
    if ( v10 < 0 )
      goto LABEL_49;
    goto LABEL_47;
  }
  v11 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      v12 = 5 * (*Value + 1);
      if ( v12 > 0x1E1 )
        v13 = 0LL;
      else
        v13 = 479LL - v12;
      *(_DWORD *)v23 = v10;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x25u,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        &asc_1802DA530[v13],
        *(_QWORD *)v23);
      v11 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 8) != 0 )
    {
      v14 = 5 * (*Value + 1);
      if ( v14 > 0x1E1 )
        v15 = 0LL;
      else
        v15 = 479LL - v14;
      WPP_SF_sS(
        (TRACEHANDLE)v11[2],
        0x27u,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        &asc_1802DA530[v15],
        a2 + 8);
      v11 = (PVOID *)WPP_GLOBAL_Control;
    }
  }
  if ( *((_QWORD *)this + 23) >= 0x1F4uLL )
  {
    if ( v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 4) != 0 )
    {
      WPP_SF_sSd((TRACEHANDLE)v11[2], (__int64)(a2 + 8), 244);
      v11 = (PVOID *)WPP_GLOBAL_Control;
    }
    v8 = 1;
    v10 = 0;
    goto LABEL_47;
  }
  CTSimpleFixedArray<SystemSettings::DataModel::PROFILE_INFO,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::PROFILE_INFO>>::BinarySearchEx<SystemSettings::DataModel::CNetworkProfileHelperSingleton::CProfileInfoCompareHelper>(
    (_QWORD *)this + 22,
    v9,
    (__int64)a2,
    &v27);
  v10 = CTSimpleArray<SystemSettings::DataModel::PROFILE_INFO,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::PROFILE_INFO>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::PROFILE_INFO>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::PROFILE_INFO>>::_InsertAt<SystemSettings::DataModel::PROFILE_INFO const &>(
          (_QWORD *)this + 22,
          (__int64)a2,
          v27);
  if ( v10 < 0 )
  {
    v11 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      v16 = 5 * (*Value + 1);
      if ( v16 > 0x1E1 )
        v17 = 0LL;
      else
        v17 = 479LL - v16;
      *(_DWORD *)v23 = v10;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x29u,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        &asc_1802DA530[v17],
        *(_QWORD *)v23);
      goto LABEL_45;
    }
    goto LABEL_46;
  }
  v11 = (PVOID *)WPP_GLOBAL_Control;
LABEL_47:
  if ( v8 == 0 && *((_BYTE *)a2 + 528) == 0 )
  {
    *((_BYTE *)this + 208) = 1;
    v11 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_49:
  if ( v11 != &WPP_GLOBAL_Control && *((char *)v11 + 28) < 0 )
  {
    v20 = 5 * *Value;
    if ( v20 > 0x1E1 )
      v21 = 0LL;
    else
      v21 = 479LL - v20;
    *(_DWORD *)v24 = v10;
    WPP_SF_sqd(
      (TRACEHANDLE)v11[2],
      0x2Au,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v21],
      this,
      *(_QWORD *)v24);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v25);
  return (unsigned int)v10;
}
