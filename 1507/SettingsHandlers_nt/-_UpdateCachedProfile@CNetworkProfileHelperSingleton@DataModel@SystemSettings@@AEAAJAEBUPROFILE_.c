/*
 * XREFs of ?_UpdateCachedProfile@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@AEAAJAEBUPROFILE_INFO@23@@Z @ 0x180096BF4
 * Callers:
 *     ?RefreshSingleCachedProfile@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x180091628 (-RefreshSingleCachedProfile@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sqSl @ 0x18002E748 (WPP_SF_sqSl.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ??$BinarySearchEx@UCProfileInfoCompareHelper@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@@?$CTSimpleFixedArray@UPROFILE_INFO@DataModel@SystemSettings@@V?$CSimpleArrayStandardCompareHelper@UPROFILE_INFO@DataModel@SystemSettings@@@@@@QEBAJAEBUCProfileInfoCompareHelper@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@AEBUPROFILE_INFO@34@PEA_K@Z @ 0x180084CAC (--$BinarySearchEx@UCProfileInfoCompareHelper@CNetworkProfileHelperSingleton@DataModel@SystemSett.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CNetworkProfileHelperSingleton::_UpdateCachedProfile(
        SystemSettings::DataModel::CNetworkProfileHelperSingleton *this,
        const struct SystemSettings::DataModel::PROFILE_INFO *a2)
{
  int *Value; // rbx
  const char *v5; // rdx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  int v8; // ebp
  PVOID *v9; // r10
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // ecx
  __int64 v13; // rdi
  char v15[8]; // [rsp+20h] [rbp-68h]
  __int64 v16; // [rsp+28h] [rbp-60h]
  char v17[4]; // [rsp+30h] [rbp-58h]
  DWORD v18; // [rsp+90h] [rbp+8h] BYREF
  int TlsValue; // [rsp+A0h] [rbp+18h] BYREF
  unsigned __int64 v20; // [rsp+A8h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v18 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v18 = __g_tracingTlsSlot;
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
    *(_DWORD *)v17 = *((unsigned __int8 *)a2 + 528);
    WPP_SF_sqSl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Bu,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v7],
      this,
      (char *)a2 + 16,
      *(_DWORD *)v17);
  }
  v8 = CTSimpleFixedArray<SystemSettings::DataModel::PROFILE_INFO,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::PROFILE_INFO>>::BinarySearchEx<SystemSettings::DataModel::CNetworkProfileHelperSingleton::CProfileInfoCompareHelper>(
         (_QWORD *)this + 22,
         (__int64)v5,
         (__int64)a2,
         &v20);
  if ( v8 >= 0 )
  {
    *(_BYTE *)(532 * v20 + *((_QWORD *)this + 22) + 528) = *((_BYTE *)a2 + 528);
    if ( !*((_BYTE *)a2 + 528) )
      *((_BYTE *)this + 208) = 1;
    goto LABEL_18;
  }
  v9 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_27;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v10 = (unsigned int)(5 * (*Value + 1));
    if ( (unsigned int)v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479 - v10;
    *(_DWORD *)v15 = v8;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Cu,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v11],
      *(_QWORD *)v15);
LABEL_18:
    v9 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v9 != &WPP_GLOBAL_Control && *((char *)v9 + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    LODWORD(v16) = v8;
    WPP_SF_sqd(
      (TRACEHANDLE)v9[2],
      0x2Du,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v13],
      this,
      v16);
  }
LABEL_27:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
  return (unsigned int)v8;
}
