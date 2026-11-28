/*
 * XREFs of ?_GetAppsInfoFromMetadata@CAutoplayDeviceHandler@@AEAAJPEBGPEAPEAG1@Z @ 0x1801C6DD0
 * Callers:
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x1801AE2C0 (-Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 *     ?InitializeByID@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x180422800 (-InitializeByID@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::_GetAppsInfoFromMetadata(
        CAutoplayDeviceHandler *this,
        const unsigned __int16 *a2,
        LPVOID *a3,
        LPVOID *a4)
{
  int ObjectProperties; // ebx
  unsigned int v8; // r8d
  int v9; // r10d
  unsigned int v10; // r9d
  __int64 v11; // r11
  __int64 v12; // rdi
  const GUID *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned int i; // edi
  const GUID *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int16 **v20; // r9
  int v21; // eax
  __int64 v23; // [rsp+40h] [rbp-79h] BYREF
  unsigned int v24; // [rsp+48h] [rbp-71h] BYREF
  GUID v25; // [rsp+50h] [rbp-69h] BYREF
  int v26; // [rsp+60h] [rbp-59h]
  int v27; // [rsp+64h] [rbp-55h]
  __int64 v28; // [rsp+68h] [rbp-51h]
  GUID v29; // [rsp+70h] [rbp-49h]
  int v30; // [rsp+80h] [rbp-39h]
  int v31; // [rsp+84h] [rbp-35h]
  __int64 v32; // [rsp+88h] [rbp-31h]
  DEVPROPGUID fmtid; // [rsp+90h] [rbp-29h]
  DEVPROPID pid; // [rsp+A0h] [rbp-19h]
  int v35; // [rsp+A4h] [rbp-15h]
  __int64 v36; // [rsp+A8h] [rbp-11h]
  DEVPROPGUID v37; // [rsp+B0h] [rbp-9h]
  DEVPROPID v38; // [rsp+C0h] [rbp+7h]
  int v39; // [rsp+C4h] [rbp+Bh]
  __int64 v40; // [rsp+C8h] [rbp+Fh]

  v26 = 116;
  v30 = 118;
  pid = DEVPKEY_NAME.pid;
  v25 = DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName;
  v38 = DEVPKEY_DeviceContainer_Icon.pid;
  v29 = DEVPKEY_DeviceContainer_AutoPlay_RegisteredAppsEnabled;
  *a3 = 0LL;
  fmtid = DEVPKEY_NAME.fmtid;
  *a4 = 0LL;
  v27 = 0;
  v37 = DEVPKEY_DeviceContainer_Icon.fmtid;
  v28 = 0LL;
  v31 = 0;
  v32 = 0LL;
  v35 = 0;
  v36 = 0LL;
  v39 = 0;
  v40 = 0LL;
  v24 = 0;
  v23 = 0LL;
  ObjectProperties = DevGetObjectProperties(2LL, a2, 4LL, 4LL, &v25, &v24, &v23);
  if ( ObjectProperties < 0 )
    goto LABEL_36;
  v8 = v24;
  v9 = 0;
  v10 = 0;
  if ( !v24 )
    goto LABEL_32;
  v11 = *(_QWORD *)DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName.Data4;
  v12 = *(_QWORD *)&DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName.Data1;
  do
  {
    v13 = (const GUID *)(v23 + 48LL * v10);
    if ( v13[1].Data1 == 116 )
    {
      v14 = *(_QWORD *)&v13->Data1 - v12;
      if ( *(_QWORD *)&v13->Data1 == v12 )
        v14 = *(_QWORD *)v13->Data4 - v11;
      if ( !v14 && v13[2].Data1 == 18 )
        goto LABEL_15;
    }
    else if ( v13[1].Data1 == 118
           && IsEqualGUID(v13, &DEVPKEY_DeviceContainer_AutoPlay_RegisteredAppsEnabled)
           && *(_DWORD *)(v15 + 32) == 17
           && **(_BYTE **)(v15 + 40) == 0xFF )
    {
      v11 = *(_QWORD *)DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName.Data4;
      v12 = *(_QWORD *)&DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName.Data1;
      *((_DWORD *)this + 143) = 1;
LABEL_15:
      v9 = 1;
    }
    ++v10;
  }
  while ( v10 < v8 );
  if ( v9 )
  {
    for ( i = 0; i < v8; ++i )
    {
      if ( ObjectProperties < 0 )
        break;
      v17 = (const GUID *)(v23 + 48LL * i);
      if ( v17[1].Data1 == 10 )
      {
        if ( !IsEqualGUID(v17, &DEVPKEY_NAME.fmtid) || !*(_QWORD *)(v19 + 40) || *(_DWORD *)(v19 + 32) != 18 )
          continue;
        v20 = (unsigned __int16 **)a3;
      }
      else
      {
        if ( v17[1].Data1 != 57
          || !IsEqualGUID(v17, &DEVPKEY_DeviceContainer_Icon.fmtid)
          || !*(_QWORD *)(v19 + 40)
          || *(_DWORD *)(v19 + 32) != 18 )
        {
          continue;
        }
        v20 = (unsigned __int16 **)a4;
      }
      v21 = _AllocString<CTCoAllocPolicy>(v19, v18, *(const WCHAR **)(v19 + 40), v20);
      v8 = v24;
      ObjectProperties = v21;
    }
  }
LABEL_32:
  if ( !*a3 || !*a4 )
    ObjectProperties = -2147023728;
  DevFreeObjectProperties(v8, v23);
  if ( ObjectProperties < 0 )
  {
LABEL_36:
    *((_DWORD *)this + 143) = 0;
    CoTaskMemFree(*a3);
    *a3 = 0LL;
    CoTaskMemFree(*a4);
    *a4 = 0LL;
  }
  return (unsigned int)ObjectProperties;
}
