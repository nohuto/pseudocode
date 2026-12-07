/*
 * XREFs of ValidateAcpiIdleDomain
 * Callers:
 *     InitAcpiIdleDomain
 * Callees:
 *     WPP_RECORDER_SF_SDD
 *     WPP_RECORDER_SF_SDDD
 */

__int64 __fastcall ValidateAcpiIdleDomain(unsigned int *a1, unsigned int *a2, const wchar_t *a3)
{
  unsigned int v3; // ebx
  __int64 i; // r10
  __int64 v7; // rdx
  unsigned int v8; // ecx
  unsigned int v9; // r11d
  __int64 j; // rdx
  USHORT v11; // r9
  int MessageGuid; // [rsp+20h] [rbp-38h]

  v3 = *a1;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= v3 )
    {
      return 0LL;
    }
    v7 = 3 * i;
    v8 = a1[6 * i + 1];
    if ( v8 != 6 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return 3221225473LL;
      }
      v11 = 20;
      goto LABEL_25;
    }
    if ( a1[6 * i + 4] != 254 )
    {
      break;
    }
    v8 = a1[6 * i + 5];
    if ( v8 > 0x800 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return 3221225473LL;
      }
      v11 = 22;
LABEL_25:
      WPP_RECORDER_SF_SDD(
        WPP_GLOBAL_Control->AutoLogContext,
        v7,
        (__int64)a3,
        v11,
        (LPGUID)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
        a3,
        i,
        v8);
      return 3221225473LL;
    }
    if ( !v8 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v11 = 23;
        goto LABEL_25;
      }
      return 3221225473LL;
    }
    v9 = a1[6 * i + 6];
    if ( v9 >= *a2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_SDDD(WPP_GLOBAL_Control->AutoLogContext, v7, (__int64)a3, (__int64)a1, MessageGuid, a3);
      }
      return 3221225473LL;
    }
    for ( j = 0LL; (unsigned int)j < v3; j = (unsigned int)(j + 1) )
    {
      if ( (_DWORD)i != (_DWORD)j && v9 == a1[6 * j + 6] )
      {
        return 3221225659LL;
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_SDD(
      WPP_GLOBAL_Control->AutoLogContext,
      v7,
      (__int64)a3,
      0x15u,
      (LPGUID)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
      a3,
      i,
      a1[6 * i + 4]);
  }
  return 3221225659LL;
}
