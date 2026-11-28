/*
 * XREFs of ?GetExecutableFriendlyNames@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGPEAPEAG@Z @ 0x1800529BC
 * Callers:
 *     ?AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NW4_ENERGY_ESTIMATE_SRU_COLUMNS@@H@Z @ 0x18004C5B8 (-AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NW4_E.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000C718 (--_U@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ??A?$map@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@@std@@QEAAAEAPEAGAEBQEAG@Z @ 0x18004C000 (--A-$map@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V-$allocator@U-$pair@QEAGPEAG@std@@@std@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@2@AEBQEAG@Z @ 0x18005F1BC (-find@-$_Tree@V-$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V-$allocator@U-$pai.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetExecutableFriendlyNames(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  __int64 *Value; // rdi
  unsigned int v7; // ecx
  __int64 v8; // rcx
  __int64 v9; // rcx
  unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // r12
  errno_t v12; // eax
  wchar_t *v13; // r14
  __int64 *v14; // r14
  __int64 v15; // rbx
  const wchar_t **v16; // rax
  errno_t v17; // eax
  __int64 v18; // rdx
  wchar_t *v19; // rbx
  errno_t v20; // eax
  __int64 v21; // rsi
  __int64 v22; // rax
  __int64 v23; // rcx
  DWORD FileVersionInfoSizeW; // eax
  DWORD v25; // ebx
  int v26; // ebx
  __int64 v27; // rcx
  unsigned __int16 *v28; // rax
  __int64 v29; // rdx
  errno_t v30; // eax
  unsigned int v31; // ecx
  __int64 v32; // r15
  __int64 v34; // [rsp+28h] [rbp-E0h]
  int v35; // [rsp+30h] [rbp-D8h]
  unsigned int puLen[2]; // [rsp+38h] [rbp-D0h] BYREF
  LPCVOID pBlock; // [rsp+40h] [rbp-C8h]
  wchar_t *Destination; // [rsp+48h] [rbp-C0h]
  wchar_t *v39; // [rsp+50h] [rbp-B8h]
  wchar_t *Source; // [rsp+58h] [rbp-B0h] BYREF
  LPCWSTR lptstrFilename; // [rsp+60h] [rbp-A8h]
  __int64 TlsValue; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 *v43; // [rsp+70h] [rbp-98h] BYREF
  LPVOID lpBuffer; // [rsp+78h] [rbp-90h] BYREF
  SystemSettings::DataModel::CBatterySaverUsageDataSingleton *v45; // [rsp+80h] [rbp-88h]
  __int64 v46; // [rsp+88h] [rbp-80h]
  _BYTE v47[8]; // [rsp+90h] [rbp-78h] BYREF
  __int64 *v48; // [rsp+98h] [rbp-70h]
  WCHAR SubBlock[264]; // [rsp+A8h] [rbp-60h] BYREF

  v46 = -2LL;
  v45 = this;
  Value = (__int64 *)TlsGetValue(__g_tracingTlsSlot);
  puLen[0] = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    puLen[0] = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v48 = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *(_DWORD *)Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Bu,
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
        0x5Bu,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[479LL - v7],
        this);
  }
  pBlock = 0LL;
  Source = 0LL;
  *a3 = 0LL;
  Destination = (wchar_t *)operator new[](8uLL);
  if ( !Destination )
    goto LABEL_54;
  v8 = -1LL;
  do
    ++v8;
  while ( a2[v8] );
  v39 = (wchar_t *)operator new[](saturated_mul(v8 + 1, 2uLL));
  if ( !v39 )
    goto LABEL_54;
  v9 = -1LL;
  do
    ++v9;
  while ( a2[v9] );
  lptstrFilename = (LPCWSTR)operator new[](saturated_mul(v9 + 1, 2uLL));
  if ( !lptstrFilename || (v10 = (unsigned __int16 *)operator new[](0x30uLL), v11 = v10, (v43 = v10) == 0LL) )
  {
LABEL_54:
    v26 = -2147467259;
    goto LABEL_55;
  }
  v12 = wcsncpy_s(v10, 0x18uLL, a2, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v12 != 80 && v12 )
  {
    v13 = Destination;
    goto LABEL_47;
  }
  v14 = (__int64 *)((char *)this + 208);
  v15 = *((_QWORD *)this + 26);
  if ( *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::find(
                    v14,
                    v47,
                    &v43) == v15 )
  {
    v13 = Destination;
    v19 = v39;
    v21 = 0LL;
    goto LABEL_30;
  }
  v16 = (const wchar_t **)std::map<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>>::operator[](
                            v14,
                            &v43);
  v13 = Destination;
  v17 = wcsncpy_s(Destination, 4uLL, *v16, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v17 == 80 || !v17 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( a2[v18] );
    v19 = v39;
    v20 = wcsncpy_s(v39, v18 - 23, a2 + 24, 0xFFFFFFFFFFFFFFFFuLL);
    v21 = 0LL;
    if ( v20 == 80 || !v20 )
    {
LABEL_30:
      v22 = -1LL;
      v23 = -1LL;
      do
        ++v23;
      while ( v19[v23] );
      do
        ++v22;
      while ( v13[v22] );
      StringCchPrintfW((unsigned __int16 *)lptstrFilename, v23 + v22 + 1, L"%s%s", v13, v19);
      FileVersionInfoSizeW = GetFileVersionInfoSizeW(lptstrFilename, 0LL);
      v25 = FileVersionInfoSizeW;
      if ( FileVersionInfoSizeW )
      {
        pBlock = operator new[](FileVersionInfoSizeW);
        if ( GetFileVersionInfoW(lptstrFilename, 0, v25, (LPVOID)pBlock) )
        {
          if ( VerQueryValueW(pBlock, L"\\VarFileInfo\\Translation", &lpBuffer, &puLen[1]) && puLen[1] >> 2 == 1 )
          {
            while ( 1 )
            {
              LODWORD(v34) = *(unsigned __int16 *)((char *)lpBuffer + v21 + 2);
              v26 = StringCchPrintfW(
                      (unsigned __int16 *)SubBlock,
                      260LL,
                      L"\\StringFileInfo\\%04x%04x\\FileDescription",
                      *(unsigned __int16 *)((char *)lpBuffer + v21),
                      v34);
              if ( v26 < 0 || !VerQueryValueW(pBlock, SubBlock, (LPVOID *)&Source, &puLen[1]) )
                break;
              v21 += 4LL;
              if ( v21 >= 4 )
              {
                v27 = -1LL;
                do
                  ++v27;
                while ( Source[v27] );
                v28 = (unsigned __int16 *)operator new[](saturated_mul(v27 + 1, 2uLL));
                *a3 = v28;
                v29 = -1LL;
                do
                  ++v29;
                while ( Source[v29] );
                v30 = wcsncpy_s(v28, v29 + 1, Source, 0xFFFFFFFFFFFFFFFFuLL);
                if ( v30 != 80 && v30 )
                {
                  operator delete[](*a3);
                  *a3 = 0LL;
                  break;
                }
                goto LABEL_48;
              }
            }
          }
        }
      }
    }
  }
LABEL_47:
  v26 = -2147467259;
LABEL_48:
  operator delete[]((void *)pBlock);
  operator delete[](v13);
  operator delete[](v39);
  operator delete[](v11);
  operator delete[]((void *)lptstrFilename);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v31 = 5 * *(_DWORD *)Value;
    if ( v31 > 0x1E1 )
      v32 = 0LL;
    else
      v32 = 479LL - v31;
    v35 = v26;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x5Cu,
      &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
      &asc_180271260[v32],
      v45,
      v35,
      *(_QWORD *)puLen);
  }
LABEL_55:
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(puLen);
  return (unsigned int)v26;
}
