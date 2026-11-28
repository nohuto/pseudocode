/*
 * XREFs of ?_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z @ 0x180179BD4
 * Callers:
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x180179628 (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 *     ?_GetRecommendedApp@@YAJPEBGPEAPEAG@Z @ 0x180233010 (-_GetRecommendedApp@@YAJPEBGPEAPEAG@Z.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180356D00 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A718C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z @ 0x180420A5C (-ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z.c)
 */

__int64 __fastcall _GetRecommededAndRegisteredApps(const unsigned __int16 *a1, unsigned __int16 **a2, int *a3)
{
  int ObjectProperties; // ebx
  unsigned int v6; // edi
  const GUID *v7; // rcx
  unsigned int Data1; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  const WCHAR *v11; // r8
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  const WCHAR *v15; // r8
  _QWORD *p_pv; // rax
  __int64 v17; // rcx
  void *v18; // rdi
  unsigned __int16 *v19; // rsi
  unsigned __int16 **v21; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v22; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v23; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v25; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v27; // [rsp+68h] [rbp-98h] BYREF
  GUID v28; // [rsp+70h] [rbp-90h] BYREF
  int v29; // [rsp+80h] [rbp-80h]
  int v30; // [rsp+84h] [rbp-7Ch]
  __int64 v31; // [rsp+88h] [rbp-78h]
  GUID v32; // [rsp+90h] [rbp-70h]
  int v33; // [rsp+A0h] [rbp-60h]
  int v34; // [rsp+A4h] [rbp-5Ch]
  __int64 v35; // [rsp+A8h] [rbp-58h]
  GUID v36; // [rsp+B0h] [rbp-50h]
  int v37; // [rsp+C0h] [rbp-40h]
  int v38; // [rsp+C4h] [rbp-3Ch]
  __int64 v39; // [rsp+C8h] [rbp-38h]
  GUID v40; // [rsp+D0h] [rbp-30h]
  int v41; // [rsp+E0h] [rbp-20h]
  int v42; // [rsp+E4h] [rbp-1Ch]
  __int64 v43; // [rsp+E8h] [rbp-18h]
  GUID v44; // [rsp+F0h] [rbp-10h]
  int v45; // [rsp+100h] [rbp+0h]
  int v46; // [rsp+104h] [rbp+4h]
  __int64 v47; // [rsp+108h] [rbp+8h]
  GUID v48; // [rsp+110h] [rbp+10h]
  int v49; // [rsp+120h] [rbp+20h]
  int v50; // [rsp+124h] [rbp+24h]
  __int64 v51; // [rsp+128h] [rbp+28h]

  v29 = 115;
  v33 = 116;
  v37 = 112;
  v28 = DEVPKEY_DeviceContainer_AutoPlay_Handler;
  v41 = 114;
  v32 = DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName;
  v45 = 113;
  v36 = DEVPKEY_DeviceContainer_AutoPlay_ApplicationID;
  v49 = 118;
  v40 = DEVPKEY_DeviceContainer_AutoPlay_AutoplayType;
  *a3 = 0;
  v44 = DEVPKEY_DeviceContainer_AutoPlay_Verb;
  *a2 = 0LL;
  v30 = 0;
  v48 = DEVPKEY_DeviceContainer_AutoPlay_RegisteredAppsEnabled;
  v31 = 0LL;
  v34 = 0;
  v35 = 0LL;
  v38 = 0;
  v39 = 0LL;
  v42 = 0;
  v43 = 0LL;
  v46 = 0;
  v47 = 0LL;
  v50 = 0;
  v51 = 0LL;
  v27 = 0;
  v26 = 0LL;
  ObjectProperties = DevGetObjectProperties(2LL, a1, 4LL, 6LL, &v28, &v27, &v26);
  if ( ObjectProperties < 0 )
    return (unsigned int)ObjectProperties;
  pv = 0LL;
  v6 = 0;
  v25 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  while ( v6 < v27 )
  {
    v7 = (const GUID *)(v26 + 48LL * v6);
    Data1 = v7[1].Data1;
    switch ( Data1 )
    {
      case 's':
        if ( !IsEqualGUID(v7, &DEVPKEY_DeviceContainer_AutoPlay_Handler) )
          goto LABEL_42;
        if ( *(_DWORD *)(v10 + 32) != 18 )
          goto LABEL_42;
        if ( !*(_DWORD *)(v10 + 36) )
          goto LABEL_42;
        v11 = *(const WCHAR **)(v10 + 40);
        if ( !v11 )
          goto LABEL_42;
        v12 = _AllocStringWorker<CTCoAllocPolicy>(
                v10,
                v9,
                v11,
                (unsigned __int64)*(unsigned int *)(v10 + 36) >> 1,
                (__int64)v21,
                a2);
        goto LABEL_35;
      case 't':
        if ( !IsEqualGUID(v7, &DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName) )
          goto LABEL_42;
        if ( *(_DWORD *)(v14 + 32) != 18 )
          goto LABEL_42;
        if ( !*(_DWORD *)(v14 + 36) )
          goto LABEL_42;
        v15 = *(const WCHAR **)(v14 + 40);
        if ( !v15 )
          goto LABEL_42;
        p_pv = &pv;
LABEL_34:
        v12 = _AllocStringWorker<CTCoAllocPolicy>(
                v14,
                v13,
                v15,
                (unsigned __int64)*(unsigned int *)(v14 + 36) >> 1,
                (__int64)v21,
                p_pv);
LABEL_35:
        ObjectProperties = v12;
        goto LABEL_42;
      case 'p':
        if ( !IsEqualGUID(v7, &DEVPKEY_DeviceContainer_AutoPlay_ApplicationID) )
          goto LABEL_42;
        if ( *(_DWORD *)(v14 + 32) != 18 )
          goto LABEL_42;
        if ( !*(_DWORD *)(v14 + 36) )
          goto LABEL_42;
        v15 = *(const WCHAR **)(v14 + 40);
        if ( !v15 )
          goto LABEL_42;
        p_pv = &v25;
        goto LABEL_34;
      case 'r':
        if ( !IsEqualGUID(v7, &DEVPKEY_DeviceContainer_AutoPlay_AutoplayType) )
          goto LABEL_42;
        if ( *(_DWORD *)(v14 + 32) != 18 )
          goto LABEL_42;
        if ( !*(_DWORD *)(v14 + 36) )
          goto LABEL_42;
        v15 = *(const WCHAR **)(v14 + 40);
        if ( !v15 )
          goto LABEL_42;
        p_pv = &v22;
        goto LABEL_34;
    }
    if ( Data1 != 113 )
    {
      if ( Data1 == 118
        && IsEqualGUID(v7, &DEVPKEY_DeviceContainer_AutoPlay_RegisteredAppsEnabled)
        && *(_DWORD *)(v17 + 32) == 17
        && *(_DWORD *)(v17 + 36)
        && *(_QWORD *)(v17 + 40) )
      {
        *a3 = **(_BYTE **)(v17 + 40) == 0xFF;
      }
      goto LABEL_42;
    }
    if ( IsEqualGUID(v7, &DEVPKEY_DeviceContainer_AutoPlay_Verb) )
    {
      if ( *(_DWORD *)(v14 + 32) == 18 )
      {
        if ( *(_DWORD *)(v14 + 36) )
        {
          v15 = *(const WCHAR **)(v14 + 40);
          if ( v15 )
          {
            p_pv = &v23;
            goto LABEL_34;
          }
        }
      }
    }
LABEL_42:
    ++v6;
    if ( ObjectProperties < 0 )
      break;
  }
  v18 = pv;
  v19 = v25;
  if ( *a2 )
  {
    ObjectProperties = 0;
  }
  else if ( pv && v25 && v22 && v23 )
  {
    ObjectProperties = ComputeRecommendedHandler((const unsigned __int16 *)pv, v25, v22, v23, a2);
  }
  else if ( !*a3 )
  {
    ObjectProperties = -2147024894;
  }
  CoTaskMemFree(v18);
  CoTaskMemFree(v19);
  CoTaskMemFree(v22);
  CoTaskMemFree(v23);
  DevFreeObjectProperties(v27, v26);
  return (unsigned int)ObjectProperties;
}
