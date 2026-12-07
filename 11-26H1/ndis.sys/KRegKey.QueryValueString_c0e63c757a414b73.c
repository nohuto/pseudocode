/*
 * XREFs of ?QueryValueString@KRegKey@@QEAAJPEB_WAEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 * Callers:
 *     ?ndisBindReadFilterDriverSettingsFromV2Registry@@YA_NPEAUNDIS_BIND_FILTER_DRIVER@@AEAVKRegKey@@@Z
 *     ?ndisMNotifyMachineName@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPnPAddDevice@@YAJPEAU_DRIVER_OBJECT@@PEAU_DEVICE_OBJECT@@PEAXPEAPEAX@Z
 *     ?Open@ExecutionContextCpuKnobCollection@@UEBAJKAEAUKnobTransaction@@@Z
 *     GetModuleParameters
 *     ndisBindBuilderLoadSettings
 *     ndisEtwCaptureMiniportDriverData
 * Callees:
 *     ?QueryValueString@KRegKey@@QEAAJPEBU_UNICODE_STRING@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 */

NTSTATUS __fastcall KRegKey::QueryValueString(HANDLE *a1, wchar_t *a2, void **a3)
{
  __int64 v4; // r9
  wchar_t *v5; // rax
  int v6; // ecx
  __int16 v7; // r9
  UNICODE_STRING v9; // [rsp+20h] [rbp-18h] BYREF

  v9 = 0LL;
  if ( !a2 )
  {
    return KRegKey::QueryValueString(a1, &v9, a3);
  }
  v4 = 0x7FFFLL;
  v5 = a2;
  do
  {
    if ( !*v5 )
    {
      break;
    }
    ++v5;
    --v4;
  }
  while ( v4 );
  v6 = -1073741811;
  if ( v4 )
  {
    v6 = 0;
    v7 = 2 * v4;
    v9.Buffer = a2;
    v9.Length = -2 - v7;
    v9.MaximumLength = -v7;
  }
  if ( v6 < 0 )
  {
    return v6;
  }
  else
  {
    return KRegKey::QueryValueString(a1, &v9, a3);
  }
}
