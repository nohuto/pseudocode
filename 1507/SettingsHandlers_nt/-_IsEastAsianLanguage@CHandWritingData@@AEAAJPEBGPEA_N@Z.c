/*
 * XREFs of ?_IsEastAsianLanguage@CHandWritingData@@AEAAJPEBGPEA_N@Z @ 0x180120E9C
 * Callers:
 *     ?_GetHandWritingRecognizerMode@CHandWritingData@@AEAAJPEBG@Z @ 0x180120854 (-_GetHandWritingRecognizerMode@CHandWritingData@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002E66C (WPP_SF_sqS.c)
 *     ??0CSelectedInputMethodsData@@QEAA@PEAGPEBG@Z @ 0x18011FE2C (--0CSelectedInputMethodsData@@QEAA@PEAGPEBG@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCSelectedInputMethodsData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180120338 (-Release@-$CTSmartObj@PEAVCSelectedInputMethodsData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_P.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x1802113AC (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATY.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CHandWritingData::_IsEastAsianLanguage(CHandWritingData *this, wchar_t *a2, bool *a3)
{
  _DWORD *Value; // rbx
  unsigned int v7; // ecx
  __int64 v8; // rcx
  int InputMethod; // edi
  CSelectedInputMethodsData *v10; // rax
  CSelectedInputMethodsData *v11; // r8
  unsigned int v12; // edx
  __int64 v13; // rsi
  __int64 v15; // [rsp+30h] [rbp-D8h]
  __int64 v16; // [rsp+38h] [rbp-D0h] BYREF
  CSelectedInputMethodsData *v17; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD TlsValue[3]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v19[512]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v20[512]; // [rsp+268h] [rbp+160h] BYREF
  int v21; // [rsp+468h] [rbp+360h]

  TlsValue[1] = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v16) = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    LODWORD(v16) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x14u,
      &WPP_442d87222a37bbf2f6fcb893bda703a4_Traceguids,
      &asc_1802E7DA0[v8],
      (char)this,
      a2);
  }
  memset_0(v19, 0, sizeof(v19));
  memset_0(v20, 0, 0x208uLL);
  *a3 = 0;
  InputMethod = 0;
  v10 = (CSelectedInputMethodsData *)operator new(0x428uLL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v10;
  v11 = 0LL;
  if ( v10 )
    v11 = CSelectedInputMethodsData::CSelectedInputMethodsData(v10, a2, 0LL);
  v17 = v11;
  if ( v11 )
  {
    if ( (int)((*((_QWORD *)v11 + 131) - *((_QWORD *)v11 + 130)) / 684LL) > 0 )
    {
      InputMethod = CSelectedInputMethodsData::GetInputMethod(v11, 0LL, v11, v19);
      if ( InputMethod >= 0 )
        *a3 = v21 == 1;
    }
  }
  else
  {
    InputMethod = -2147024882;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    LODWORD(v15) = InputMethod;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      &WPP_442d87222a37bbf2f6fcb893bda703a4_Traceguids,
      &asc_1802E7DA0[v13],
      this,
      v15,
      v16,
      v17);
  }
  CTSmartObj<CSelectedInputMethodsData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&v17);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v16);
  return (unsigned int)InputMethod;
}
