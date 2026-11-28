/*
 * XREFs of ?_SaveKnownCustomEventInfo@CAutoPlayParams@@AEAAJAEBU_GUID@@PEBG@Z @ 0x180293C80
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x180352B0C (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ?_FindKnownCustomEventDeviceFromContainer@CAutoPlayParams@@AEAAJPEAG0_K@Z @ 0x1801DBB98 (-_FindKnownCustomEventDeviceFromContainer@CAutoPlayParams@@AEAAJPEAG0_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     WPP_SF_ @ 0x1802D1370 (WPP_SF_.c)
 */

void __fastcall __noreturn CAutoPlayParams::_SaveKnownCustomEventInfo(
        CAutoPlayParams *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3)
{
  GUID *v5; // rcx
  CLSID *v6; // rax
  CAutoPlayParams *v7; // rcx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  GUID *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  const WCHAR *v13; // r8
  _QWORD *p_lpData; // r9
  BYTE *v15; // r14
  BYTE *v16; // rsi
  LSTATUS v17; // eax
  signed int v18; // ebx
  __int64 v19; // rdi
  __int64 v20; // rax
  LSTATUS v21; // eax
  signed int v22; // ebx
  __int64 v23; // rbx
  unsigned __int64 v24; // rbx
  WCHAR *v25; // r15
  const BYTE *v26; // rcx
  __int64 v27; // rax
  LSTATUS v28; // eax
  signed int v29; // ebx
  __int64 v30; // rax
  LSTATUS v31; // eax
  signed int v32; // ebx
  BYTE *lpData; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  GUID *rguid1; // [rsp+60h] [rbp-A0h] BYREF
  GUID v36; // [rsp+68h] [rbp-98h] BYREF
  int v37; // [rsp+78h] [rbp-88h]
  int v38; // [rsp+7Ch] [rbp-84h]
  __int64 v39; // [rsp+80h] [rbp-80h]
  unsigned int v40; // [rsp+88h] [rbp-78h] BYREF
  CLSID pclsid; // [rsp+90h] [rbp-70h] BYREF
  DEVPROPKEY v42; // [rsp+A0h] [rbp-60h] BYREF
  int v43; // [rsp+B4h] [rbp-4Ch]
  __int64 v44; // [rsp+B8h] [rbp-48h]
  DEVPROPKEY v45; // [rsp+C0h] [rbp-40h]
  int v46; // [rsp+D4h] [rbp-2Ch]
  __int64 v47; // [rsp+D8h] [rbp-28h]
  OLECHAR v48[40]; // [rsp+E0h] [rbp-20h] BYREF
  OLECHAR sz[40]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR SubKey[82]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v51[364]; // [rsp+224h] [rbp+124h] BYREF

  pclsid = GUID_NULL;
  StringFromGUID2(a2, sz, 39);
  v37 = 1;
  v38 = 1;
  v39 = 0LL;
  v40 = 0;
  rguid1 = 0LL;
  v36 = DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid;
  if ( (int)DevGetObjectProperties(1LL, a3, 0LL, 1LL, &v36, &v40, &rguid1) >= 0 )
  {
    v5 = rguid1;
    if ( v40 == 1 && rguid1[1].Data1 == 1 )
    {
      if ( IsEqualGUID(rguid1, &DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid) )
      {
        if ( v5[2].Data1 == 13 )
        {
          if ( *(_DWORD *)&v5[2].Data2 )
          {
            v6 = *(CLSID **)v5[2].Data4;
            if ( v6 )
              pclsid = *v6;
          }
        }
      }
    }
    DevFreeObjectProperties(v40, v5);
  }
  if ( !_(&pclsid, &GUID_NULL)
    || ((int)CAutoPlayParams::_FindKnownCustomEventDeviceFromContainer(v7, sz, v48) < 0
      ? (v8 = CoCreateGuid(&pclsid))
      : (v8 = CLSIDFromString(v48, &pclsid)),
        v8 >= 0
     && (*(_QWORD *)&v45.fmtid.Data1 = 0x100000000DLL,
         *(_QWORD *)v45.fmtid.Data4 = &pclsid,
         v42.pid = 1,
         v42.fmtid = DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid,
         v43 = 1,
         v44 = 0LL,
         (int)DevSetObjectProperties(1LL, a3, 1LL, &v42) >= 0)) )
  {
    StringFromGUID2(&pclsid, v48, 39);
    v42 = DEVPKEY_NAME;
    v45 = DEVPKEY_DeviceContainer_Icon;
    v43 = 0;
    v44 = 0LL;
    v46 = 0;
    v47 = 0LL;
    if ( (int)DevGetObjectProperties(2LL, sz, 0LL, 2LL, &v42, &v40, &rguid1) < 0 )
      goto LABEL_68;
    if ( v40 == 2 )
    {
      lpData = 0LL;
      v9 = 0;
      hKey = 0LL;
      while ( 1 )
      {
        v10 = &rguid1[3 * v9];
        if ( v10[1].Data1 == 10 )
        {
          if ( !IsEqualGUID(v10, &DEVPKEY_NAME.fmtid) )
            goto LABEL_28;
          v13 = *(const WCHAR **)(v12 + 40);
          if ( !v13 )
            goto LABEL_28;
          p_lpData = &lpData;
        }
        else
        {
          if ( v10[1].Data1 != 57 )
            goto LABEL_28;
          if ( !IsEqualGUID(v10, &DEVPKEY_DeviceContainer_Icon.fmtid) )
            goto LABEL_28;
          v13 = *(const WCHAR **)(v12 + 40);
          if ( !v13 )
            goto LABEL_28;
          p_lpData = &hKey;
        }
        _AllocString<CTCoAllocPolicy>(v12, v11, v13, p_lpData);
LABEL_28:
        if ( ++v9 >= v40 )
        {
          v15 = lpData;
          v16 = (BYTE *)hKey;
          if ( lpData && hKey )
          {
            wcscpy(SubKey, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\");
            memset_0(v51, 0, 0x164uLL);
            if ( (int)StringCchCatW(SubKey, 260LL, v48) >= 0 )
            {
              hKey = 0LL;
              v17 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Fu, 0LL, &hKey, 0LL);
              v18 = v17;
              if ( v17 > 0 )
                v18 = (unsigned __int16)v17 | 0x80070000;
              if ( v18 >= 0 )
              {
                v19 = -1LL;
                v20 = -1LL;
                do
                  ++v20;
                while ( sz[v20] );
                v21 = RegSetValueExW(hKey, L"ContainerID", 0, 1u, (const BYTE *)sz, 2 * v20 + 2);
                v22 = v21;
                if ( v21 > 0 )
                  v22 = (unsigned __int16)v21 | 0x80070000;
                if ( v22 >= 0 )
                {
                  v23 = -1LL;
                  do
                    ++v23;
                  while ( *(_WORD *)(*((_QWORD *)this + 4) + 2 * v23) );
                  v24 = v23 + 1;
                  v25 = (WCHAR *)operator new(saturated_mul(v24, 2uLL));
                  if ( !(unsigned int)RegGetValueString(hKey, 0LL, L"CustomEvent", v25, v24)
                    || StrCmpIW(v25, *((PCWSTR *)this + 4)) )
                  {
                    if ( (int)StringCchPrintfW(
                                SubKey,
                                0x104uLL,
                                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
                                L"UserChosenExecuteHandlers",
                                v48) >= 0 )
                      RegDeleteTreeW(HKEY_CURRENT_USER, SubKey);
                    if ( (int)StringCchPrintfW(
                                SubKey,
                                0x104uLL,
                                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
                                L"EventHandlersDefaultSelection",
                                v48) >= 0 )
                      RegDeleteTreeW(HKEY_CURRENT_USER, SubKey);
                  }
                  CZeroInitNew::operator delete(v25);
                  v26 = (const BYTE *)*((_QWORD *)this + 4);
                  v27 = -1LL;
                  do
                    ++v27;
                  while ( *(_WORD *)&v26[2 * v27] );
                  v28 = RegSetValueExW(hKey, L"CustomEvent", 0, 1u, v26, 2 * v27 + 2);
                  v29 = v28;
                  if ( v28 > 0 )
                    v29 = (unsigned __int16)v28 | 0x80070000;
                  if ( v29 >= 0 )
                  {
                    v30 = -1LL;
                    do
                      ++v30;
                    while ( *(_WORD *)&v15[2 * v30] );
                    v31 = RegSetValueExW(hKey, L"Label", 0, 1u, v15, 2 * v30 + 2);
                    v32 = v31;
                    if ( v31 > 0 )
                      v32 = (unsigned __int16)v31 | 0x80070000;
                    if ( v32 >= 0 )
                    {
                      do
                        ++v19;
                      while ( *(_WORD *)&v16[2 * v19] );
                      RegSetValueExW(hKey, L"Icon", 0, 2u, v16, 2 * v19 + 2);
                    }
                  }
                }
                RegCloseKey(hKey);
              }
            }
          }
          else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                 && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_33560c048e893e2348e3017840807e30_Traceguids);
          }
          CoTaskMemFree(v15);
          CoTaskMemFree(v16);
          goto LABEL_68;
        }
      }
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_33560c048e893e2348e3017840807e30_Traceguids);
LABEL_68:
    if ( rguid1 )
      DevFreeObjectProperties(v40, rguid1);
  }
}
