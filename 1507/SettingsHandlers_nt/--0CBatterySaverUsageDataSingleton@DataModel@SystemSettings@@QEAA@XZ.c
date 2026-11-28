/*
 * XREFs of ??0CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x1800060B0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_CBatterySaverUsageDataSingleton__ @ 0x1800015A0 (SystemSettings--DataModel--_dynamic_initializer_for__g_CBatterySaverUsageDataSingleton__.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@PEAX@2@XZ @ 0x180006310 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@QEAGPEAUIPackageInfo@DataModel@Syste.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAX@2@XZ @ 0x1800065F0 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@QEAGUAPP_Info@DataModel@SystemSettin.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=23
void *__fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CBatterySaverUsageDataSingleton(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this)
{
  __int64 **Value; // rdi
  DWORD v2; // ebx
  char v3; // si
  unsigned int v5; // edx
  __int64 v6; // rdx
  unsigned int v7; // edx
  __int64 v8; // r14
  __int64 *TlsValue; // [rsp+90h] [rbp+8h] BYREF
  DWORD v10; // [rsp+98h] [rbp+10h]
  void *v11; // [rsp+A0h] [rbp+18h]
  __int64 **v12; // [rsp+A8h] [rbp+20h]

  TlsValue = (__int64 *)this;
  v11 = &SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton;
  SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_180370BC8 = 0;
  qword_180370BD0 = 0LL;
  word_180370BE8 = 0;
  byte_180370BEA = 0;
  InitializeCriticalSectionEx(&stru_180370BF0, 0, 0);
  dword_180370C18 = 0;
  InitializeCriticalSectionEx(&stru_180370C20, 0, 0);
  qword_180370C48 = 0LL;
  byte_180370C50 = 0;
  qword_180370C58 = 0LL;
  dword_180370C60 = -2147418113;
  qword_180370BE0 = (__int64)&qword_180370BD8;
  qword_180370BD8 = (__int64)&qword_180370BD8;
  SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton = &SystemSettings::DataModel::CBatterySaverUsageDataSingleton::`vftable';
  TlsValue = &qword_180370C70;
  qword_180370C70 = 0LL;
  qword_180370C78 = 0LL;
  qword_180370C70 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>>::_Buyheadnode();
  TlsValue = &qword_180370C80;
  qword_180370C80 = 0LL;
  qword_180370C88 = 0LL;
  qword_180370C80 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>>::_Buyheadnode();
  TlsValue = &qword_180370C90;
  qword_180370C90 = 0LL;
  qword_180370C98 = 0LL;
  qword_180370C90 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>>::_Buyheadnode();
  TlsValue = &qword_180370CA0;
  qword_180370CA0 = 0LL;
  qword_180370CA8 = 0LL;
  qword_180370CA0 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>>::_Buyheadnode();
  dword_180370CE0 = 1;
  dword_180370CE4 = 1440;
  Value = (__int64 **)TlsGetValue(__g_tracingTlsSlot);
  v2 = -1;
  v10 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    v2 = __g_tracingTlsSlot;
    v10 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v12 = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *(_DWORD *)Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sq(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      16,
      (unsigned int)&WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
      (unsigned int)&asc_180271260[v6],
      (char)&SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton);
  }
  EnterCriticalSection(&stru_180370BF0);
  v3 = dword_180370C60;
  if ( dword_180370C60 < 0 )
    HIBYTE(word_180370BE8) = 1;
  LeaveCriticalSection(&stru_180370BF0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *(_DWORD *)Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      17,
      (unsigned int)&WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
      (unsigned int)&asc_180271260[v8],
      (char)&SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton,
      v3);
  }
  if ( Value )
    --*(_DWORD *)Value;
  if ( v2 != -1 && TlsGetValue(v2) )
    TlsSetValue(v2, 0LL);
  return &SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton;
}
