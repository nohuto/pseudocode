/*
 * XREFs of ?ndisCheckIfDeviceNeedsInstallation@@YAJAEAVKRegKey@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@AEA_N@Z
 * Callers:
 *     ?ndisPnPAddDevice@@YAJPEAU_DRIVER_OBJECT@@PEAU_DEVICE_OBJECT@@PEAXPEAPEAX@Z
 * Callees:
 *     ?QueryValueString@KRegKey@@QEAAJPEBU_UNICODE_STRING@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 */

__int64 __fastcall ndisCheckIfDeviceNeedsInstallation(HANDLE *a1, void **a2, _BYTE *a3)
{
  const wchar_t *v5; // rax
  __int64 v6; // r9
  NTSTATUS v7; // ecx
  __int16 v8; // r9
  UNICODE_STRING v10; // [rsp+20h] [rbp-18h] BYREF

  v5 = L"NetCfgInstanceId";
  v6 = 0x7FFFLL;
  v10 = 0LL;
  do
  {
    if ( !*v5 )
    {
      break;
    }
    ++v5;
    --v6;
  }
  while ( v6 );
  v7 = STATUS_INVALID_PARAMETER;
  if ( v6 )
  {
    v7 = 0;
    v8 = 2 * v6;
    v10.Buffer = L"NetCfgInstanceId";
    v10.Length = -2 - v8;
    v10.MaximumLength = -v8;
  }
  if ( v7 >= 0 )
  {
    v7 = KRegKey::QueryValueString(a1, &v10, a2);
  }
  if ( v7 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    *a3 = 1;
    return 0LL;
  }
  else if ( v7 )
  {
    return (unsigned int)v7;
  }
  else
  {
    *a3 = 0;
    return 0LL;
  }
}
