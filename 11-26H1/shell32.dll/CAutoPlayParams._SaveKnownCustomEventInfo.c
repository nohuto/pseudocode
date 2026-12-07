/*
 * XREFs of ?_SaveKnownCustomEventInfo@CAutoPlayParams@@AEAAJAEBU_GUID@@PEBG@Z
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??2@YAPEAX_K@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?_FindKnownCustomEventDeviceFromContainer@CAutoPlayParams@@AEAAJPEAG0_K@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __
 *     __security_check_cookie
 *     IsEqualGUID
 *     memset_0
 *     WPP_SF_
 */

void __fastcall __noreturn CAutoPlayParams::_SaveKnownCustomEventInfo(
        CAutoPlayParams *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3)
{
  _QWORD *v5; // rcx
  CLSID *v6; // rax
  CAutoPlayParams *v7; // rcx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  _QWORD *v10; // rcx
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
  SIZE_T v25; // rax
  WCHAR *v26; // r15
  const BYTE *v27; // rcx
  __int64 v28; // rax
  LSTATUS v29; // eax
  signed int v30; // ebx
  __int64 v31; // rax
  LSTATUS v32; // eax
  signed int v33; // ebx
  __int64 dwOptions; // [rsp+20h] [rbp-E0h]
  BYTE *lpData; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v37; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v38; // [rsp+68h] [rbp-98h] BYREF
  int v39; // [rsp+78h] [rbp-88h]
  int v40; // [rsp+7Ch] [rbp-84h]
  __int64 v41; // [rsp+80h] [rbp-80h]
  unsigned int v42; // [rsp+88h] [rbp-78h] BYREF
  CLSID pclsid; // [rsp+90h] [rbp-70h] BYREF
  DEVPROPKEY v44; // [rsp+A0h] [rbp-60h] BYREF
  int v45; // [rsp+B4h] [rbp-4Ch]
  __int64 v46; // [rsp+B8h] [rbp-48h]
  DEVPROPKEY v47; // [rsp+C0h] [rbp-40h]
  int v48; // [rsp+D4h] [rbp-2Ch]
  __int64 v49; // [rsp+D8h] [rbp-28h]
  OLECHAR v50[40]; // [rsp+E0h] [rbp-20h] BYREF
  OLECHAR sz[40]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR SubKey[82]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v53[364]; // [rsp+224h] [rbp+124h] BYREF

  pclsid = GUID_NULL;
  StringFromGUID2(a2, sz, 39);
  v39 = 1;
  v40 = 1;
  v41 = 0LL;
  v42 = 0;
  v37 = 0LL;
  v38 = DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid;
  if ( (int)DevGetObjectProperties(1LL, (__int64)a3, 0LL, 1LL, (__int64)&v38, (__int64)&v42, (__int64)&v37) >= 0 )
  {
    v5 = v37;
    if ( v42 == 1
      && *((_DWORD *)v37 + 4) == 1
      && IsEqualGUID(v37, &DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid)
      && *((_DWORD *)v5 + 8) == 13 )
    {
      if ( *((_DWORD *)v5 + 9) )
      {
        v6 = (CLSID *)v5[5];
        if ( v6 )
        {
          pclsid = *v6;
        }
      }
    }
    DevFreeObjectProperties(v42, (__int64)v5);
  }
  if ( !_(&pclsid, &GUID_NULL)
    || ((int)CAutoPlayParams::_FindKnownCustomEventDeviceFromContainer(v7, sz, v50) < 0
      ? (v8 = CoCreateGuid(&pclsid))
      : (v8 = CLSIDFromString(v50, &pclsid)),
        v8 >= 0
     && (*(_QWORD *)&v47.fmtid.Data1 = 0x100000000DLL,
         *(_QWORD *)v47.fmtid.Data4 = &pclsid,
         v44.pid = 1,
         v44.fmtid = (DEVPROPGUID)DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid,
         v45 = 1,
         v46 = 0LL,
         (int)DevSetObjectProperties(1LL, (__int64)a3, 1LL, (__int64)&v44) >= 0)) )
  {
    StringFromGUID2(&pclsid, v50, 39);
    v44 = DEVPKEY_NAME;
    v47 = DEVPKEY_DeviceContainer_Icon;
    v45 = 0;
    v46 = 0LL;
    v48 = 0;
    v49 = 0LL;
    if ( (int)DevGetObjectProperties(2LL, (__int64)sz, 0LL, 2LL, (__int64)&v44, (__int64)&v42, (__int64)&v37) < 0 )
    {
      goto LABEL_70;
    }
    if ( v42 == 2 )
    {
      lpData = 0LL;
      v9 = 0;
      hKey = 0LL;
      while ( 1 )
      {
        v10 = &v37[6 * v9];
        if ( *((_DWORD *)v10 + 4) == 10 )
        {
          if ( !IsEqualGUID(v10, &DEVPKEY_NAME) )
          {
            goto LABEL_28;
          }
          v13 = *(const WCHAR **)(v12 + 40);
          if ( !v13 )
          {
            goto LABEL_28;
          }
          p_lpData = &lpData;
        }
        else
        {
          if ( *((_DWORD *)v10 + 4) != 57 )
          {
            goto LABEL_28;
          }
          if ( !IsEqualGUID(v10, &DEVPKEY_DeviceContainer_Icon) )
          {
            goto LABEL_28;
          }
          v13 = *(const WCHAR **)(v12 + 40);
          if ( !v13 )
          {
            goto LABEL_28;
          }
          p_lpData = &hKey;
        }
        _AllocString<CTCoAllocPolicy>(v12, v11, v13, p_lpData);
LABEL_28:
        if ( ++v9 >= v42 )
        {
          v15 = lpData;
          v16 = (BYTE *)hKey;
          if ( lpData && hKey )
          {
            wcscpy(SubKey, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\");
            memset_0(v53, 0, 0x164uLL);
            if ( (int)StringCchCatW(SubKey, 260LL, v50) >= 0 )
            {
              hKey = 0LL;
              v17 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Fu, 0LL, &hKey, 0LL);
              v18 = v17;
              if ( v17 > 0 )
              {
                v18 = (unsigned __int16)v17 | 0x80070000;
              }
              if ( v18 >= 0 )
              {
                v19 = -1LL;
                v20 = -1LL;
                do
                {
                  ++v20;
                }
                while ( sz[v20] );
                v21 = RegSetValueExW(hKey, L"ContainerID", 0, 1u, (const BYTE *)sz, 2 * v20 + 2);
                v22 = v21;
                if ( v21 > 0 )
                {
                  v22 = (unsigned __int16)v21 | 0x80070000;
                }
                if ( v22 >= 0 )
                {
                  v23 = -1LL;
                  do
                  {
                    ++v23;
                  }
                  while ( *(_WORD *)(*((_QWORD *)this + 4) + 2 * v23) );
                  v24 = v23 + 1;
                  v25 = 2 * v24;
                  if ( !is_mul_ok(v24, 2uLL) )
                  {
                    v25 = -1LL;
                  }
                  LODWORD(dwOptions) = v24;
                  v26 = (WCHAR *)operator new(v25);
                  if ( !(unsigned int)RegGetValueString(
                                        (__int64)hKey,
                                        0LL,
                                        (__int64)L"CustomEvent",
                                        (__int64)v26,
                                        dwOptions)
                    || StrCmpIW(v26, *((PCWSTR *)this + 4)) )
                  {
                    if ( (int)StringCchPrintfW(
                                SubKey,
                                0x104uLL,
                                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
                                L"UserChosenExecuteHandlers",
                                v50) >= 0 )
                    {
                      RegDeleteTreeW(HKEY_CURRENT_USER, SubKey);
                    }
                    if ( (int)StringCchPrintfW(
                                SubKey,
                                0x104uLL,
                                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
                                L"EventHandlersDefaultSelection",
                                v50) >= 0 )
                    {
                      RegDeleteTreeW(HKEY_CURRENT_USER, SubKey);
                    }
                  }
                  CZeroInitNew::operator delete(v26);
                  v27 = (const BYTE *)*((_QWORD *)this + 4);
                  v28 = -1LL;
                  do
                  {
                    ++v28;
                  }
                  while ( *(_WORD *)&v27[2 * v28] );
                  v29 = RegSetValueExW(hKey, L"CustomEvent", 0, 1u, v27, 2 * v28 + 2);
                  v30 = v29;
                  if ( v29 > 0 )
                  {
                    v30 = (unsigned __int16)v29 | 0x80070000;
                  }
                  if ( v30 >= 0 )
                  {
                    v31 = -1LL;
                    do
                    {
                      ++v31;
                    }
                    while ( *(_WORD *)&v15[2 * v31] );
                    v32 = RegSetValueExW(hKey, L"Label", 0, 1u, v15, 2 * v31 + 2);
                    v33 = v32;
                    if ( v32 > 0 )
                    {
                      v33 = (unsigned __int16)v32 | 0x80070000;
                    }
                    if ( v33 >= 0 )
                    {
                      do
                      {
                        ++v19;
                      }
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
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x11u,
              (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids);
          }
          CoTaskMemFree(v15);
          CoTaskMemFree(v16);
          goto LABEL_70;
        }
      }
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids);
    }
LABEL_70:
    if ( v37 )
    {
      DevFreeObjectProperties(v42, (__int64)v37);
    }
  }
}
