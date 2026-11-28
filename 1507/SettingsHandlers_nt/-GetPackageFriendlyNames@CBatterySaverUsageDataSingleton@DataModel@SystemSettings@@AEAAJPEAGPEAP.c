/*
 * XREFs of ?GetPackageFriendlyNames@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGPEAPEAG@Z @ 0x180053ACC
 * Callers:
 *     ?AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NW4_ENERGY_ESTIMATE_SRU_COLUMNS@@H@Z @ 0x18004C5B8 (-AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NW4_E.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000C718 (--_U@YAPEAX_K@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?at@?$map@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@@std@@QEAAAEAPEAGAEBQEAG@Z @ 0x18005EA54 (-at@-$map@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V-$allocator@U-$pair@QEAGPEAG@std@@@std.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@2@AEBQEAG@Z @ 0x18005F1BC (-find@-$_Tree@V-$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V-$allocator@U-$pai.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetPackageFriendlyNames(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int *Value; // rdi
  unsigned int v7; // ecx
  unsigned int v8; // esi
  __int64 v9; // rcx
  wchar_t *v10; // rbp
  __int64 v11; // rdx
  errno_t v12; // eax
  _QWORD *v13; // rcx
  unsigned int v14; // edx
  __int64 v15; // r14
  USHORT v16; // dx
  __int64 v17; // rbx
  const wchar_t *v18; // rbx
  __int64 v19; // rcx
  unsigned __int16 *v20; // rax
  __int64 v21; // rdx
  errno_t v22; // eax
  unsigned int v23; // edx
  unsigned int v25; // [rsp+28h] [rbp-60h]
  wchar_t *v26; // [rsp+30h] [rbp-58h] BYREF
  __int64 v27; // [rsp+38h] [rbp-50h]
  int *v28; // [rsp+40h] [rbp-48h]
  _BYTE v29[64]; // [rsp+48h] [rbp-40h] BYREF
  DWORD v30; // [rsp+A0h] [rbp+18h] BYREF
  int TlsValue; // [rsp+A8h] [rbp+20h] BYREF

  v27 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v30 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v30 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v28 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Du,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Du,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[479LL - v7],
        this);
  }
  v8 = 0;
  *a3 = 0LL;
  v9 = -1LL;
  do
    ++v9;
  while ( a2[v9] );
  v10 = (wchar_t *)operator new[](saturated_mul(v9 + 1, 2uLL));
  v26 = v10;
  v11 = -1LL;
  do
    ++v11;
  while ( a2[v11] );
  v12 = wcsncpy_s(v10, v11 + 1, a2, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v12 != 80 && v12 )
  {
    operator delete[](v10);
    v8 = -2147467259;
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v14 = 5 * *Value;
      if ( v14 > 0x1E1 )
        v15 = 0LL;
      else
        v15 = 479LL - v14;
      v16 = 94;
LABEL_38:
      v25 = v8;
      WPP_SF_sqd(
        v13[2],
        v16,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[v15],
        this,
        v25,
        v26,
        v27,
        v28);
      goto LABEL_39;
    }
    goto LABEL_39;
  }
  v17 = *((_QWORD *)this + 28);
  if ( *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::find(
                    (char *)this + 224,
                    v29,
                    &v26) == v17 )
  {
    operator delete[](v10);
    goto LABEL_31;
  }
  v18 = *(const wchar_t **)std::map<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>>::at(
                             (char *)this + 224,
                             &v26);
  v19 = -1LL;
  do
    ++v19;
  while ( v18[v19] );
  v20 = (unsigned __int16 *)operator new[](saturated_mul(v19 + 1, 2uLL));
  *a3 = v20;
  v21 = -1LL;
  do
    ++v21;
  while ( v18[v21] );
  v22 = wcsncpy_s(v20, v21 + 1, v18, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v22 != 80 && v22 )
  {
    operator delete[](a3);
    operator delete[](v10);
LABEL_31:
    v8 = -2147467259;
  }
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v23 = 5 * *Value;
    if ( v23 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v23;
    v16 = 95;
    goto LABEL_38;
  }
LABEL_39:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v30);
  return v8;
}
