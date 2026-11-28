/*
 * XREFs of ?_GetDXPLaunchInfo@@YAJAEBU_GUID@@PEAPEAGPEAH@Z @ 0x1800B81D4
 * Callers:
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z @ 0x1803566C8 (-s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall _GetDXPLaunchInfo(GUID *rguid, LPWSTR *ppwsz, int *a3)
{
  signed int v6; // eax
  HRESULT ObjectProperties; // esi
  int v8; // r15d
  int v9; // r14d
  const WCHAR *v10; // r12
  unsigned int v11; // edi
  __int64 v12; // r8
  const GUID *v13; // rdx
  __int64 v14; // rdx
  int v15; // r9d
  __int64 v16; // rdx
  int v17; // eax
  const GUID *v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  int v21; // eax
  const GUID *v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  int v25; // eax
  const GUID *v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rdx
  int v30; // r9d
  int v31; // ecx
  GUID v33; // [rsp+40h] [rbp-C0h] BYREF
  GUID v34; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v36; // [rsp+68h] [rbp-98h] BYREF
  GUID rguid1; // [rsp+70h] [rbp-90h] BYREF
  __int64 v38; // [rsp+80h] [rbp-80h]
  __int64 v39; // [rsp+88h] [rbp-78h]
  GUID v40; // [rsp+90h] [rbp-70h] BYREF
  __int64 v41; // [rsp+A0h] [rbp-60h]
  __int64 v42; // [rsp+A8h] [rbp-58h]
  GUID v43; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v44; // [rsp+C0h] [rbp-40h]
  __int64 v45; // [rsp+C8h] [rbp-38h]
  GUID v46; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v47; // [rsp+E0h] [rbp-20h]
  __int64 v48; // [rsp+E8h] [rbp-18h]
  OLECHAR sz[40]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR psz[264]; // [rsp+140h] [rbp+40h] BYREF

  memset_0(sz, 0, 0x4EuLL);
  memset_0(psz, 0, 0x208uLL);
  v6 = StringFromGUID2(rguid, sz, 39);
  if ( v6 <= 0 )
  {
    return (unsigned int)-2147024774;
  }
  else
  {
    CharUpperBuffW(sz, v6);
    v36 = 0;
    *(_QWORD *)&v40.Data1 = 0x4ACA104A78C34FC8LL;
    *(_QWORD *)v40.Data4 = 0x576E99524D52A49ELL;
    *(_QWORD *)v43.Data4 = 0x576E99524D52A49ELL;
    *(_QWORD *)v46.Data4 = 0x576E99524D52A49ELL;
    *(_QWORD *)&v43.Data1 = 0x4ACA104A78C34FC8LL;
    *(_QWORD *)&v46.Data1 = 0x4ACA104A78C34FC8LL;
    v35 = 0LL;
    rguid1 = PKEY_DeviceDisplay_LaunchDeviceStageOnDeviceConnect.fmtid;
    v38 = 76LL;
    v39 = 0LL;
    v41 = 97LL;
    v42 = 0LL;
    v44 = 78LL;
    v45 = 0LL;
    v47 = 89LL;
    v48 = 0LL;
    ObjectProperties = DevGetObjectProperties(2LL, sz, 0LL, 4LL, &rguid1, &v36, &v35);
    if ( !ObjectProperties )
    {
      v8 = 0;
      v9 = 0;
      v34 = GUID_NULL;
      v10 = 0LL;
      v33 = GUID_NULL;
      ObjectProperties = StringCchPrintfW(psz, 0x104uLL, L"%s//DDO:%s", L"Provider\\Microsoft.Base.DevQueryObjects", sz);
      if ( ObjectProperties >= 0 )
        ObjectProperties = SHStrDupW(psz, ppwsz);
      v11 = 0;
      while ( v11 < v36 )
      {
        v12 = v35;
        v13 = (const GUID *)(v35 + 48LL * v11);
        if ( (_DWORD)v38 != v13[1].Data1 || !IsEqualGUID(&rguid1, v13) || HIDWORD(v38) != *(_DWORD *)(v14 + 20) )
          goto LABEL_17;
        v16 = *(_QWORD *)(v14 + 24);
        if ( v39 != v16 )
        {
          if ( !v39 )
            goto LABEL_17;
          if ( !v16 )
            goto LABEL_17;
          v17 = _o__wcsicmp(v39, v16);
          v12 = v35;
          if ( v17 )
            goto LABEL_17;
          v15 = 1;
        }
        if ( *(_DWORD *)(v12 + 48LL * v11 + 32) == 17 && **(_BYTE **)(v12 + 40) == 0xFF )
        {
          v8 = v15;
          goto LABEL_45;
        }
LABEL_17:
        v18 = (const GUID *)(v12 + 48LL * v11);
        if ( (_DWORD)v41 == v18[1].Data1
          && IsEqualGUID(&v40, v18)
          && HIDWORD(v41) == *(_DWORD *)(v19 + 20)
          && ((v20 = *(_QWORD *)(v19 + 24), v42 == v20) || v42 && v20 && (v21 = _o__wcsicmp(v42, v20), v12 = v35, !v21))
          && *(_DWORD *)(v12 + 48LL * v11 + 32) == 18 )
        {
          v10 = *(const WCHAR **)(v12 + 48LL * v11 + 40);
        }
        else
        {
          v22 = (const GUID *)(v12 + 48LL * v11);
          if ( (_DWORD)v44 == v22[1].Data1
            && IsEqualGUID(&v43, v22)
            && HIDWORD(v44) == *(_DWORD *)(v23 + 20)
            && ((v24 = *(_QWORD *)(v23 + 24), v45 == v24) || v45
                                                          && v24
                                                          && (v25 = _o__wcsicmp(v45, v24), v12 = v35, !v25))
            && *(_DWORD *)(v12 + 48LL * v11 + 32) == 13 )
          {
            v34 = *(GUID *)*(_QWORD *)(v12 + 48LL * v11 + 40);
          }
          else
          {
            v26 = (const GUID *)(v12 + 48LL * v11);
            if ( (_DWORD)v47 == v26[1].Data1 && IsEqualGUID(&v46, v26) && HIDWORD(v47) == *(_DWORD *)(v27 + 20) )
            {
              v29 = *(_QWORD *)(v27 + 24);
              if ( v48 == v29 )
                goto LABEL_43;
              if ( v48 && v29 && !(unsigned int)_o__wcsicmp(v48, v29) )
              {
                v28 = v35;
LABEL_43:
                if ( *(_DWORD *)(v28 + 48LL * v11 + 32) == 13 )
                  v33 = *(GUID *)*(_QWORD *)(v28 + 48LL * v11 + 40);
              }
            }
          }
        }
LABEL_45:
        if ( StrCmpIW(L"Imaging.Camera", v10) )
        {
          v30 = 1;
        }
        else
        {
          if ( !(unsigned __int8)_(&v34, &GUID_NULL) )
            v9 = 1;
          if ( !(unsigned __int8)_(&v33, &GUID_NULL) )
            v9 = IsEqualGUID(&v33, &rguid2);
        }
        if ( !v8 || v9 )
          v31 = 0;
        else
          v31 = v30;
        v11 += v30;
        *a3 = v31;
      }
    }
  }
  return (unsigned int)ObjectProperties;
}
