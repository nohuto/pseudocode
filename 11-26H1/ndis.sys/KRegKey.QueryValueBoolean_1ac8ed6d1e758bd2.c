/*
 * XREFs of ?QueryValueBoolean@KRegKey@@QEAAJPEB_WPEAEW4BooleanDisposition@1@@Z
 * Callers:
 *     ?ndisBindReadFilterDriverSettingsFromV2Registry@@YA_NPEAUNDIS_BIND_FILTER_DRIVER@@AEAVKRegKey@@@Z
 *     ?ndisBindReadProtocolDriverFromV2Registry@@YA_NPEAUNDIS_BIND_PROTOCOL_DRIVER@@@Z
 *     ?ndisPnPAddDevice@@YAJPEAU_DRIVER_OBJECT@@PEAU_DEVICE_OBJECT@@PEAXPEAPEAX@Z
 *     ndisBindBuilderLoadSettings
 * Callees:
 *     ?QueryValueBoolean@KRegKey@@QEAAJPEBU_UNICODE_STRING@@PEAEW4BooleanDisposition@1@@Z
 */

__int64 __fastcall KRegKey::QueryValueBoolean(
        KRegKey *this,
        wchar_t *a2,
        unsigned __int8 *a3,
        enum KRegKey::BooleanDisposition a4)
{
  __int64 v5; // r10
  wchar_t *v6; // rax
  int v7; // ecx
  __int16 v8; // r10
  struct _UNICODE_STRING v10; // [rsp+20h] [rbp-18h] BYREF

  v10 = 0LL;
  if ( !a2 )
  {
    return KRegKey::QueryValueBoolean(this, &v10, a3, a4);
  }
  v5 = 0x7FFFLL;
  v6 = a2;
  do
  {
    if ( !*v6 )
    {
      break;
    }
    ++v6;
    --v5;
  }
  while ( v5 );
  v7 = -1073741811;
  if ( v5 )
  {
    v7 = 0;
    v8 = 2 * v5;
    v10.Buffer = a2;
    v10.Length = -2 - v8;
    v10.MaximumLength = -v8;
  }
  if ( v7 < 0 )
  {
    return (unsigned int)v7;
  }
  else
  {
    return KRegKey::QueryValueBoolean(this, &v10, a3, a4);
  }
}
