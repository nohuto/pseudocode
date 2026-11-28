/*
 * XREFs of ?_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z @ 0x18023B30C
 * Callers:
 *     ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18023A234 (-_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 *     ?_EnumerateAppsByPackageManager@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18023A7DC (-_EnumerateAppsByPackageManager@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 *     ?_EnumerateAppsByShellFolder@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18023ADF4 (-_EnumerateAppsByShellFolder@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sS @ 0x180026BF8 (WPP_SF_sS.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo@DataModel@3@@Z @ 0x1802308D4 (-Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo.c)
 *     ?GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x18023714C (-GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?InsertApp@CPackageInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAVCAppInfo@23@@Z @ 0x1802380EC (-InsertApp@CPackageInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAVCAppInfo@23@@Z.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::_InsertApp(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this,
        struct SystemSettings::StorageSenseHandlers::CAppInfo *a2)
{
  int *Value; // r14
  unsigned int v5; // ecx
  int PackageFullName; // ebx
  __int64 v7; // rdi
  __int64 v8; // rdi
  int inserted; // eax
  unsigned int v10; // ecx
  __int64 v11; // rbx
  const wchar_t *StringRawBuffer; // rax
  __int64 v13; // rsi
  unsigned int v14; // edx
  __int64 v15; // r15
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  HSTRING string; // [rsp+38h] [rbp-18h] BYREF
  SystemSettings::StorageSenseHandlers::CPackageInfo *v19; // [rsp+40h] [rbp-10h] BYREF
  int TlsValue; // [rsp+48h] [rbp-8h] BYREF
  char v21; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v22; // [rsp+98h] [rbp+48h] BYREF

  LODWORD(v17) = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    TlsValue = 0;
    Value = &TlsValue;
    LODWORD(v17) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Eu,
        &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Eu,
        &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
        &asc_180311270[479LL - v5],
        this);
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  PackageFullName = SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName(a2, &string);
  if ( PackageFullName >= 0 )
  {
    v7 = *((_QWORD *)this + 9);
    v21 = 0;
    PackageFullName = (*(__int64 (__fastcall **)(__int64, HSTRING, char *))(*(_QWORD *)v7 + 64LL))(v7, string, &v21);
    if ( PackageFullName >= 0 )
    {
      v19 = 0LL;
      if ( v21 )
      {
        PackageFullName = (*(__int64 (__fastcall **)(_QWORD, HSTRING, unsigned int *))(**((_QWORD **)this + 9) + 48LL))(
                            *((_QWORD *)this + 9),
                            string,
                            &v22);
        if ( PackageFullName < 0 )
          goto LABEL_25;
        v8 = *((_QWORD *)this + 10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        PackageFullName = (*(__int64 (__fastcall **)(__int64, _QWORD, SystemSettings::StorageSenseHandlers::CPackageInfo **))(*(_QWORD *)v8 + 48LL))(
                            v8,
                            v22,
                            &v19);
        if ( PackageFullName < 0 )
          goto LABEL_25;
        inserted = SystemSettings::StorageSenseHandlers::CPackageInfo::InsertApp(v19, a2);
      }
      else
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          v10 = 5 * (*Value + 1);
          if ( v10 > 0x1E1 )
            v11 = 0LL;
          else
            v11 = 479LL - v10;
          StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
          WPP_SF_sS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x2Fu,
            &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
            &asc_180311270[v11],
            StringRawBuffer);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        PackageFullName = SystemSettings::StorageSenseHandlers::CPackageInfo::Create(a2, &v19);
        if ( PackageFullName < 0 )
          goto LABEL_25;
        PackageFullName = (*(__int64 (__fastcall **)(_QWORD, SystemSettings::StorageSenseHandlers::CPackageInfo *))(**((_QWORD **)this + 10) + 104LL))(
                            *((_QWORD *)this + 10),
                            v19);
        if ( PackageFullName < 0 )
          goto LABEL_25;
        PackageFullName = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 10) + 56LL))(
                            *((_QWORD *)this + 10),
                            (char *)&v17 + 4);
        if ( PackageFullName < 0 )
          goto LABEL_25;
        v13 = *((_QWORD *)this + 9);
        LOBYTE(v22) = 0;
        inserted = (*(__int64 (__fastcall **)(__int64, HSTRING, _QWORD, unsigned int *))(*(_QWORD *)v13 + 80LL))(
                     v13,
                     string,
                     (unsigned int)(HIDWORD(v17) - 1),
                     &v22);
      }
      PackageFullName = inserted;
LABEL_25:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v14 = 5 * *Value;
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x30u,
      &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
      &asc_180311270[v15],
      this,
      PackageFullName,
      v17);
  }
  WindowsDeleteString(string);
  string = 0LL;
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v17);
  return (unsigned int)PackageFullName;
}
