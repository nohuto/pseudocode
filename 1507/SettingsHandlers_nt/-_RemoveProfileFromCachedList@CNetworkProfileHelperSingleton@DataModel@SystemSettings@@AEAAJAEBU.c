/*
 * XREFs of ?_RemoveProfileFromCachedList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@AEAAJAEBUPROFILE_INFO@23@@Z @ 0x1800967A8
 * Callers:
 *     ?RefreshSingleCachedProfile@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x180091628 (-RefreshSingleCachedProfile@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     memmove_0 @ 0x18000D48C (memmove_0.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sqSl @ 0x18002E748 (WPP_SF_sqSl.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ??$FindEx@UCProfileInfoCompareHelper@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@@?$CTSimpleFixedArray@UPROFILE_INFO@DataModel@SystemSettings@@V?$CSimpleArrayStandardCompareHelper@UPROFILE_INFO@DataModel@SystemSettings@@@@@@QEBAJAEBUCProfileInfoCompareHelper@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@AEBUPROFILE_INFO@34@PEA_K_K@Z @ 0x180084E9C (--$FindEx@UCProfileInfoCompareHelper@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@@-.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CNetworkProfileHelperSingleton::_RemoveProfileFromCachedList(
        SystemSettings::DataModel::CNetworkProfileHelperSingleton *this,
        const struct SystemSettings::DataModel::PROFILE_INFO *a2)
{
  int *Value; // rbx
  const char *v5; // rdx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  int v8; // edi
  unsigned __int64 v9; // rdx
  PVOID *v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rdx
  unsigned int v13; // edx
  __int64 v14; // r14
  char v16[8]; // [rsp+20h] [rbp-58h]
  __int64 v17; // [rsp+28h] [rbp-50h]
  char v18[4]; // [rsp+30h] [rbp-48h]
  DWORD v19; // [rsp+80h] [rbp+8h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  unsigned __int64 v21; // [rsp+98h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v19 = __g_tracingTlsSlot;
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
    *(_DWORD *)v18 = *((unsigned __int8 *)a2 + 528);
    WPP_SF_sqSl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Eu,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v7],
      this,
      (char *)a2 + 16,
      *(_DWORD *)v18);
  }
  v8 = CTSimpleFixedArray<SystemSettings::DataModel::PROFILE_INFO,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::PROFILE_INFO>>::FindEx<SystemSettings::DataModel::CNetworkProfileHelperSingleton::CProfileInfoCompareHelper>(
         (_QWORD *)this + 22,
         (__int64)v5,
         (__int64)a2,
         &v21);
  if ( v8 >= 0 )
  {
    v9 = *((_QWORD *)this + 23);
    if ( v21 < v9 )
    {
      if ( v21 != v9 - 1 )
        memmove_0(
          (void *)(*((_QWORD *)this + 22) + 532 * v21),
          (const void *)(*((_QWORD *)this + 22) + 532 * v21 + 532),
          532 * (v9 - v21) - 532);
      --*((_QWORD *)this + 23);
      v8 = 0;
      v10 = (PVOID *)WPP_GLOBAL_Control;
      goto LABEL_23;
    }
    v8 = -2147316575;
  }
  v10 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_29;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v11 = 5 * (*Value + 1);
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    *(_DWORD *)v16 = v8;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Fu,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v12],
      *(_QWORD *)v16);
    v10 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_23:
  if ( v10 != &WPP_GLOBAL_Control && *((char *)v10 + 28) < 0 )
  {
    v13 = 5 * *Value;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    LODWORD(v17) = v8;
    WPP_SF_sqd(
      (TRACEHANDLE)v10[2],
      0x30u,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v14],
      this,
      v17);
  }
LABEL_29:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return (unsigned int)v8;
}
