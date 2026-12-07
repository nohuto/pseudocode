/*
 * XREFs of ?ndisLWMOpenConfigurationKey@@YAJAEBU_GUID@@AEAVKRegKey@@@Z
 * Callers:
 *     ?ndisLWMCreateMiniport@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEBU_GUID@@PEAPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     NdisOpenConfiguration
 * Callees:
 *     ?Open@KRegKey@@QEAAJKPEBU_UNICODE_STRING@@PEAX@Z
 *     __security_check_cookie
 *     ndisLWMBuildConfigurationKeyPath
 *     WPP_RECORDER_SF__guid_
 *     WPP_RECORDER_SF__guid_d
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall ndisLWMOpenConfigurationKey(struct _GUID *a1, KRegKey *this)
{
  __int64 result; // rax
  int v5; // ebx
  __int64 *v6; // rax
  __int64 v7; // rcx
  unsigned __int16 v8; // r9
  __int16 v9; // cx
  char v10[8]; // [rsp+28h] [rbp-250h]
  struct _UNICODE_STRING v11; // [rsp+40h] [rbp-238h] BYREF
  wchar_t v12[256]; // [rsp+50h] [rbp-228h] BYREF

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF__guid_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x90u,
      (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
      (__int64)a1);
  }
  result = ndisLWMBuildConfigurationKeyPath((int *)a1, v12);
  v5 = result;
  if ( (int)result >= 0 )
  {
    v6 = (__int64 *)v12;
    v11 = 0LL;
    v7 = 0x7FFFLL;
    do
    {
      if ( !*(_WORD *)v6 )
      {
        break;
      }
      v6 = (__int64 *)((char *)v6 + 2);
      --v7;
    }
    while ( v7 );
    v5 = -1073741811;
    if ( v7 )
    {
      v5 = 0;
      v9 = 2 * v7;
      v11.Length = -2 - v9;
      v11.MaximumLength = -v9;
      v11.Buffer = v12;
    }
    if ( v5 >= 0 )
    {
      LODWORD(result) = KRegKey::Open(this, 0xF003Fu, &v11, 0LL);
      v5 = result;
      if ( (int)result >= 0 )
      {
        goto LABEL_13;
      }
    }
    else
    {
      LODWORD(result) = v5;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)v5;
    }
    v8 = 146;
LABEL_21:
    *(_DWORD *)v10 = result;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      1u,
      v8,
      (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
      *(_QWORD *)v10);
LABEL_13:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF__guid_d(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        1u,
        0x93u,
        (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
        (__int64)a1,
        v5);
    }
    return (unsigned int)v5;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = 145;
    goto LABEL_21;
  }
  return result;
}
