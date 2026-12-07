/*
 * XREFs of ?DxgkEnumAdaptersImpl@@YAJPEAU_D3DKMT_ENUMADAPTERS@@DEW4_KWAIT_REASON@@@Z
 * Callers:
 *     DxgkEnumAdapters
 * Callees:
 *     ?DestroyHandle@DXGADAPTER@@SAJPEAVDXGPROCESS@@I@Z
 *     ?DxgkEnumAdaptersInternal@@YAJPEAUENUMADAPTERSINTERNAL@@DEW4_KWAIT_REASON@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkEnumAdaptersImpl(
        struct _D3DKMT_ENUMADAPTERS *Destination,
        __int64 a2,
        __int64 a3,
        enum _KWAIT_REASON a4)
{
  __int64 v5; // r8
  __int64 v6; // rsi
  unsigned int v7; // eax
  unsigned int v9; // [rsp+50h] [rbp-188h] BYREF
  unsigned int v10; // [rsp+54h] [rbp-184h]
  __int64 v11; // [rsp+58h] [rbp-180h]
  _DWORD *v12; // [rsp+60h] [rbp-178h]
  __int64 v13; // [rsp+68h] [rbp-170h]
  _DWORD Source[84]; // [rsp+70h] [rbp-168h] BYREF

  if ( Destination )
  {
    memset(Source, 0, 0x144uLL);
    v9 = 0;
    v11 = 0LL;
    v12 = &Source[1];
    v10 = 16;
    v13 = 2LL;
    LOBYTE(v5) = 1;
    v6 = (int)DxgkEnumAdaptersInternal((struct ENUMADAPTERSINTERNAL *)&v9, 1, v5, UserRequest);
    v7 = v9;
    if ( v9 > 0x10 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1035;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"EnumAdaptersInternal.NumAdapters <= MAX_ENUM_ADAPTERS",
        1035LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v7 = v9;
    }
    if ( v7 > v10 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1036;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"EnumAdaptersInternal.NumAdapters <= EnumAdaptersInternal.AdaptersBufferCount",
        1036LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v7 = v9;
    }
    if ( v7 > (unsigned int)v11 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1037;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"EnumAdaptersInternal.NumAdapters <= EnumAdaptersInternal.RequiredAdaptersBufferCount",
        1037LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v7 = v9;
    }
    if ( (int)v6 < 0 )
    {
      WdLogSingleEntry1(2LL, v6);
      WdLogGlobalForLineNumber = 1042;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkEnumAdaptersInternal failed, returning 0x%I64x",
        v6,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      Source[0] = v7;
      RtlCopyToUser(Destination, Source, 0x144uLL);
    }
    return (unsigned int)v6;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1002;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkEnumAdapters caller specified NULL D3DKMT_ENUMADAPTERS, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
