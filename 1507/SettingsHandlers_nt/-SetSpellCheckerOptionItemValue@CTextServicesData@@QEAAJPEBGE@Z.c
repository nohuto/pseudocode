/*
 * XREFs of ?SetSpellCheckerOptionItemValue@CTextServicesData@@QEAAJPEBGE@Z @ 0x1801225CC
 * Callers:
 *     ?SetValue@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800F82B0 (-SetValue@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800F84A0 (-SetValue@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sqSl @ 0x18002E748 (WPP_SF_sqSl.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTextServicesData::SetSpellCheckerOptionItemValue(
        CTextServicesData *this,
        const WCHAR *a2,
        unsigned __int8 a3)
{
  int *Value; // rsi
  PVOID *v7; // r10
  unsigned int v8; // ecx
  __int64 v9; // rcx
  unsigned int v10; // edi
  unsigned __int64 v11; // r15
  __int64 v12; // rbx
  __int64 v13; // r8
  unsigned int v14; // edx
  __int64 v15; // r14
  __int64 v17; // [rsp+28h] [rbp-60h]
  char v18[4]; // [rsp+30h] [rbp-58h]
  DWORD v19; // [rsp+90h] [rbp+8h] BYREF
  int TlsValue; // [rsp+A8h] [rbp+20h] BYREF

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
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    *(_DWORD *)v18 = a3;
    WPP_SF_sqSl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x12u,
      &WPP_09ade82b0a32f46f068929ddf6ac4d32_Traceguids,
      &asc_1802E8380[v9],
      this,
      a2,
      *(_DWORD *)v18);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  v10 = -2147023728;
  v11 = *((_QWORD *)this + 13);
  v12 = 0LL;
  if ( v11 )
  {
    while ( CompareStringOrdinal(a2, -1, **(LPCWCH **)(*((_QWORD *)this + 12) + 8 * v12), -1, 0) != 2 )
    {
      if ( ++v12 >= v11 )
        goto LABEL_16;
    }
    LOBYTE(v13) = a3;
    v10 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, __int64))(**((_QWORD **)this + 3) + 48LL))(
            *((_QWORD *)this + 3),
            a2,
            v13);
LABEL_16:
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v7 != &WPP_GLOBAL_Control && *((char *)v7 + 28) < 0 )
  {
    v14 = 5 * *Value;
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    LODWORD(v17) = v10;
    WPP_SF_sqd(
      (TRACEHANDLE)v7[2],
      0x13u,
      &WPP_09ade82b0a32f46f068929ddf6ac4d32_Traceguids,
      &asc_1802E8380[v15],
      this,
      v17);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return v10;
}
