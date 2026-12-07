/*
 * XREFs of ?ndisCheckIfDeviceNeedsFullMigration@@YAJAEAVKRegKey@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@AEA_N@Z
 * Callers:
 *     ?ndisPnPAddDevice@@YAJPEAU_DRIVER_OBJECT@@PEAU_DEVICE_OBJECT@@PEAXPEAPEAX@Z
 * Callees:
 *     ?QueryValueString@KRegKey@@QEAAJPEBU_UNICODE_STRING@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 *     ?reset@?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@QEAAXPEAUKString@Rtl@@@Z
 *     WPP_RECORDER_SF_S
 */

__int64 __fastcall ndisCheckIfDeviceNeedsFullMigration(HANDLE *a1, __int64 a2, _BYTE *a3)
{
  PVOID v5; // rcx
  const wchar_t *v6; // rax
  __int64 v8; // r9
  int v9; // ebx
  __int16 v10; // r9
  NTSTATUS v11; // eax
  UNICODE_STRING v13; // [rsp+30h] [rbp-18h] BYREF
  PVOID P; // [rsp+68h] [rbp+20h] BYREF

  v5 = 0LL;
  P = 0LL;
  v6 = L"RetiredNetCfgInstanceId";
  v13 = 0LL;
  v8 = 0x7FFFLL;
  do
  {
    if ( !*v6 )
    {
      break;
    }
    ++v6;
    --v8;
  }
  while ( v8 );
  v9 = -1073741811;
  if ( v8 )
  {
    v9 = 0;
    v10 = 2 * v8;
    v13.Buffer = L"RetiredNetCfgInstanceId";
    v13.Length = -2 - v10;
    v13.MaximumLength = -v10;
  }
  if ( v9 >= 0 )
  {
    v11 = KRegKey::QueryValueString(a1, &v13, &P);
    v5 = P;
    v9 = v11;
  }
  if ( v9 == -1073741772 )
  {
    *a3 = 0;
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 'rtSK');
    }
    return 0LL;
  }
  else if ( v9 )
  {
    wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset(&P, 0LL);
    return (unsigned int)v9;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_S(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        0xDu,
        0x39u,
        (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
        *(const wchar_t **)(*(_QWORD *)a2 + 8LL));
    }
    *a3 = 1;
    wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset(&P, 0LL);
    return 0LL;
  }
}
