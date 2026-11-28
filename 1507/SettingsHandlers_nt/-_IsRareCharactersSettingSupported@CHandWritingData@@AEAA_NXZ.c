/*
 * XREFs of ?_IsRareCharactersSettingSupported@CHandWritingData@@AEAA_NXZ @ 0x18012133C
 * Callers:
 *     ?_Initialize@CHandWritingData@@AEAAJPEBG@Z @ 0x180120B6C (-_Initialize@CHandWritingData@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_IsChineseLanguage@CHandWritingData@@AEBA_NXZ @ 0x180120DE0 (-_IsChineseLanguage@CHandWritingData@@AEBA_NXZ.c)
 *     ?_IsChineseSimplified@CHandWritingData@@AEBA_NXZ @ 0x180120E18 (-_IsChineseSimplified@CHandWritingData@@AEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall CHandWritingData::_IsRareCharactersSettingSupported(CHandWritingData *this)
{
  int *Value; // rbx
  char v3; // di
  unsigned int v4; // ecx
  bool v5; // di
  unsigned int v6; // edx
  __int64 v7; // r14
  BOOL v9; // [rsp+28h] [rbp-40h]
  DWORD v10; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+78h] [rbp+10h] BYREF
  int *v12; // [rsp+80h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v10 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v10 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v12 = Value;
  v3 = 1;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        &WPP_442d87222a37bbf2f6fcb893bda703a4_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        &WPP_442d87222a37bbf2f6fcb893bda703a4_Traceguids,
        &asc_1802E7DA0[479LL - v4],
        this);
  }
  if ( CompareStringOrdinal((LPCWCH)this + 512, -1, L"ko", -1, 1) != 2
    && CompareStringOrdinal((LPCWCH)this + 512, -1, L"ja", -1, 1) != 2
    && (!CHandWritingData::_IsChineseLanguage((const WCHAR *)this) || CHandWritingData::_IsChineseSimplified(this)) )
  {
    v3 = 0;
  }
  *((_BYTE *)this + 2049) = v3;
  v5 = v3 != 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v9 = v5;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17u,
      &WPP_442d87222a37bbf2f6fcb893bda703a4_Traceguids,
      &asc_1802E7DA0[v7],
      this,
      v9,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v10);
  return v5;
}
