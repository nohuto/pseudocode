/*
 * XREFs of ValidateCoordinatedDependencyOptions
 * Callers:
 *     PepNotifyQueryCoordinatedStates
 * Callees:
 *     __security_check_cookie
 *     memset
 *     ValidateCoordinatedDependencyOptionsPlatform
 *     ValidateCoordinatedDependencyOptionsProcessor
 *     WPP_RECORDER_SF_dd
 */

__int64 __fastcall ValidateCoordinatedDependencyOptions(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5)
{
  __int64 v6; // rsi
  unsigned int v9; // eax
  __int64 result; // rax
  unsigned int v11; // r8d
  __int64 v12; // rdx
  char v13; // al
  USHORT v14; // r9
  char v15[8]; // [rsp+28h] [rbp-160h]
  int v16; // [rsp+28h] [rbp-160h]
  char v17[4]; // [rsp+30h] [rbp-158h]
  char v18[4]; // [rsp+30h] [rbp-158h]
  _BYTE v19[16]; // [rsp+40h] [rbp-148h] BYREF
  _BYTE v20[272]; // [rsp+50h] [rbp-138h] BYREF

  v6 = a2;
  memset(v20, 0, 0x108uLL);
  v9 = *(_DWORD *)(a5 + 12);
  v19[0] = 0;
  if ( v9 > a4 )
  {
    KeBugCheckEx((ULONG)323, 2uLL, 0LL, v9, 0LL);
  }
  if ( !v9 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v17 = a3;
      v16 = v6;
      WPP_RECORDER_SF_dd(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        0x5Eu,
        (LPGUID)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
        v16,
        *(_DWORD *)v17);
    }
    return 3221225485LL;
  }
  KeInitializeAffinityEx2((__int64)v20, 32LL);
  if ( *(_QWORD *)(a5 + 16) )
  {
    result = ValidateCoordinatedDependencyOptionsProcessor((unsigned int)v6, a3, a5, (__int64)v20, v19);
  }
  else
  {
    result = ValidateCoordinatedDependencyOptionsPlatform(a1, v6, a3, a5, (__int64)v20, v19);
  }
  if ( (int)result >= 0 )
  {
    v11 = *(_DWORD *)(a5 + 12);
    v12 = 0LL;
    v13 = 0;
    if ( !v11 )
    {
      goto LABEL_24;
    }
    do
    {
      if ( *(_BYTE *)(a5 + 4 * v12 + 26) )
      {
        v13 = 1;
      }
      if ( *(_BYTE *)(a5 + 4 * v12 + 27) )
      {
        v13 = 1;
      }
      v12 = (unsigned int)(v12 + 1);
    }
    while ( (unsigned int)v12 < v11 );
    if ( v13 )
    {
      if ( v19[0] )
      {
        *(_BYTE *)(320 * v6 + a1 + 353) = 1;
      }
      if ( !(unsigned int)KeAndAffinityEx2((__int64)v20, a1 + ((320 * v6) | 0x30), 0LL) )
      {
        KeOrAffinityEx2((__int64)v20, a1 + ((320 * v6) | 0x30), a1 + ((320 * v6) | 0x30));
        return 0LL;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return 3221225659LL;
      }
      v14 = 96;
    }
    else
    {
LABEL_24:
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return 3221225659LL;
      }
      v14 = 95;
    }
    *(_DWORD *)v18 = a3;
    *(_DWORD *)v15 = v6;
    WPP_RECORDER_SF_dd(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      v14,
      (LPGUID)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
      *(_QWORD *)v15,
      *(_DWORD *)v18);
    return 3221225659LL;
  }
  return result;
}
