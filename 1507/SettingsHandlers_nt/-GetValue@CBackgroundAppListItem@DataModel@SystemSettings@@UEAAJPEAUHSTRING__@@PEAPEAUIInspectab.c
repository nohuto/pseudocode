/*
 * XREFs of ?GetValue@CBackgroundAppListItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180046D40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800128C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x18001F974 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002E66C (WPP_SF_sqS.c)
 *     ?GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180236A78 (-GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppListItem::GetValue(
        SystemSettings::StorageSenseHandlers::CAppTileData **this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rdi
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ecx
  __int64 v9; // rbx
  const wchar_t *StringRawBuffer; // rax
  const unsigned __int16 *v11; // r8
  int NamedValue; // ebx
  int Boolean; // eax
  char v14; // al
  unsigned int v15; // edx
  __int64 v16; // rsi
  __int64 v18; // [rsp+28h] [rbp-40h]
  DWORD v19; // [rsp+80h] [rbp+18h] BYREF
  int TlsValue; // [rsp+88h] [rbp+20h] BYREF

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
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x5Du,
      &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids,
      &asc_180270C90[v9],
      (char)this,
      StringRawBuffer);
  }
  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D4918, v7) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v11) )
    {
      v14 = (*((__int64 (__fastcall **)(SystemSettings::StorageSenseHandlers::CAppTileData **))*this + 32))(this);
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v14 != 0, a3);
    }
    else
    {
      Boolean = SystemSettings::StorageSenseHandlers::CAppTileData::GetNamedValue(this[27], (HSTRING)a2, a3);
    }
    goto LABEL_17;
  }
  NamedValue = SystemSettings::StorageSenseHandlers::CAppTileData::GetNamedValue(this[27], (HSTRING)a2, a3);
  if ( NamedValue < 0 )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateUInt32(0x551A8Bu, a3);
LABEL_17:
    NamedValue = Boolean;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    LODWORD(v18) = NamedValue;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x5Eu,
      &WPP_c2655e5247c172ddad075791fc3bf9d7_Traceguids,
      &asc_180270C90[v16],
      this,
      v18,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return (unsigned int)NamedValue;
}
