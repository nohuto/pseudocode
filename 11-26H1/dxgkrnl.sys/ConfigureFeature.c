/*
 * XREFs of ConfigureFeature
 * Callers:
 *     IsFeatureEnabledUncached
 * Callees:
 *     __security_check_cookie
 *     ConfigureFeatureDefaults
 */

void __fastcall ConfigureFeature(PULONG_PTR PushLock, ULONG Value, __int64 a3)
{
  unsigned __int16 *v6; // rsi
  unsigned int v7; // ecx
  char v8; // al
  const WCHAR *v9; // rdx
  unsigned int v10; // ecx
  unsigned int v11; // eax
  char v12; // dl
  char v13; // al
  unsigned int v14; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v15; // [rsp+34h] [rbp-CCh] BYREF
  int v16; // [rsp+38h] [rbp-C8h] BYREF
  int v17; // [rsp+3Ch] [rbp-C4h] BYREF
  UNICODE_STRING String; // [rsp+40h] [rbp-C0h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+88h] [rbp-78h]
  int v21; // [rsp+90h] [rbp-70h]
  const wchar_t *v22; // [rsp+98h] [rbp-68h]
  int *v23; // [rsp+A0h] [rbp-60h]
  int v24; // [rsp+A8h] [rbp-58h]
  __int128 v25; // [rsp+B0h] [rbp-50h]
  __int64 v26; // [rsp+C0h] [rbp-40h]
  int v27; // [rsp+C8h] [rbp-38h]
  const wchar_t *v28; // [rsp+D0h] [rbp-30h]
  unsigned int *v29; // [rsp+D8h] [rbp-28h]
  int v30; // [rsp+E0h] [rbp-20h]
  __int128 v31; // [rsp+E8h] [rbp-18h]
  __int64 v32; // [rsp+F8h] [rbp-8h]
  int v33; // [rsp+100h] [rbp+0h]
  const wchar_t *v34; // [rsp+108h] [rbp+8h]
  unsigned int *v35; // [rsp+110h] [rbp+10h]
  int v36; // [rsp+118h] [rbp+18h]
  __int128 v37; // [rsp+120h] [rbp+20h]
  __int64 v38; // [rsp+130h] [rbp+30h]
  int v39; // [rsp+138h] [rbp+38h]
  const wchar_t *v40; // [rsp+140h] [rbp+40h]
  int *v41; // [rsp+148h] [rbp+48h]
  int v42; // [rsp+150h] [rbp+50h]
  __int128 v43; // [rsp+158h] [rbp+58h]
  __int64 v44; // [rsp+168h] [rbp+68h]
  int v45; // [rsp+170h] [rbp+70h]
  __int64 v46; // [rsp+178h] [rbp+78h]
  __int128 v47; // [rsp+180h] [rbp+80h]
  __int128 v48; // [rsp+190h] [rbp+90h]
  char v49; // [rsp+1A0h] [rbp+A0h] BYREF

  ExAcquirePushLockExclusiveEx(PushLock, 0);
  v6 = (unsigned __int16 *)(PushLock[((unsigned __int64)Value >> 28) + 100] + 6LL * (Value & 0xFFFFFFF));
  ConfigureFeatureDefaults((__int64)PushLock, Value, a3, (__int64)v6);
  if ( PushLock[116] )
  {
    v7 = *((unsigned __int8 *)v6 + 4);
    v8 = *((_BYTE *)v6 + 4);
    *(_QWORD *)&String.Length = 0x200000LL;
    v16 = v8 & 1;
    v14 = *v6;
    v15 = v6[1];
    v17 = (v7 >> 1) & 1;
    String.Buffer = (wchar_t *)&v49;
    RtlIntegerToUnicodeString(Value, 0xAu, &String);
    QueryTable.Name = String.Buffer;
    QueryTable.QueryRoutine = 0LL;
    v24 = 67108868;
    v21 = 288;
    v22 = L"Enabled";
    v27 = 288;
    v23 = &v16;
    v28 = L"MinVersion";
    v29 = &v14;
    v34 = L"MaxVersion";
    v35 = &v15;
    v40 = L"AllowExperimental";
    v30 = 67108868;
    v33 = 288;
    v36 = 67108868;
    v39 = 288;
    v9 = (const WCHAR *)PushLock[116];
    v42 = 67108868;
    v41 = &v17;
    QueryTable.Flags = 1;
    memset(&QueryTable.EntryContext, 0, 32);
    v20 = 0LL;
    v26 = 0LL;
    v25 = 0LL;
    v32 = 0LL;
    v31 = 0LL;
    v38 = 0LL;
    v37 = 0LL;
    v44 = 0LL;
    v43 = 0LL;
    v45 = 0;
    v46 = 0LL;
    v47 = 0LL;
    v48 = 0LL;
    RtlQueryRegistryValuesEx(0x40000000u, v9, &QueryTable, 0LL, 0LL);
    v10 = v14;
    if ( v14 < *v6 )
    {
      v10 = *v6;
    }
    v11 = v15;
    if ( v15 > v6[1] )
    {
      v11 = v6[1];
    }
    if ( v11 < v10 )
    {
      LOWORD(v10) = *v6;
      LOWORD(v11) = v6[1];
    }
    v12 = *((_BYTE *)v6 + 4);
    v6[1] = v11;
    v13 = v16 & 1;
    *v6 = v10;
    *((_BYTE *)v6 + 4) = v13 & 0xFD | v12 & 0xFC | (2 * (v17 & 1));
  }
  ExReleasePushLockExclusiveEx(PushLock, 0);
}
