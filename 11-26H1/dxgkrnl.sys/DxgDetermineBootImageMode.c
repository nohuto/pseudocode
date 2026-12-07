/*
 * XREFs of DxgDetermineBootImageMode
 * Callers:
 *     DpiAcquirePostDisplayInfoFromBgfx
 * Callees:
 *     ?DxgkSetBootAnimationRelayState@@YAEW4_CDD_BOOT_ANIMATION_RELAY_STATE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReadRegistryDwordKeyValue@@YAJQEAU_UNICODE_STRING@@0PEAK@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DxgDetermineBootImageMode(__int64 a1, _QWORD *a2, char a3, _BYTE *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rax
  struct DXGGLOBAL *Global; // rax
  unsigned int v13; // [rsp+50h] [rbp-B0h] BYREF
  struct _UNICODE_STRING v14; // [rsp+58h] [rbp-A8h] BYREF
  struct _UNICODE_STRING v15; // [rsp+68h] [rbp-98h] BYREF
  struct _UNICODE_STRING v16; // [rsp+78h] [rbp-88h] BYREF
  _OWORD v17[2]; // [rsp+88h] [rbp-78h] BYREF
  wchar_t v18; // [rsp+A8h] [rbp-58h]
  _OWORD v19[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v20; // [rsp+D0h] [rbp-30h]
  _OWORD v21[7]; // [rsp+E0h] [rbp-20h] BYREF
  _OWORD v22[2]; // [rsp+150h] [rbp+50h]

  v21[1] = *(_OWORD *)L"y\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers";
  v21[0] = *(_OWORD *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers";
  v21[3] = *(_OWORD *)L"\\CurrentControlSet\\Control\\GraphicsDrivers";
  v13 = -1;
  v21[2] = *(_OWORD *)L"e\\System\\CurrentControlSet\\Control\\GraphicsDrivers";
  *(_QWORD *)&v14.Length = 8781956LL;
  v21[5] = *(_OWORD *)L"et\\Control\\GraphicsDrivers";
  *(_QWORD *)&v15.Length = 2228256LL;
  v22[0] = *(_OWORD *)L"icsDrivers";
  *(_QWORD *)((char *)v22 + 14) = *(_QWORD *)L"ers";
  v14.Buffer = (wchar_t *)v21;
  v21[4] = *(_OWORD *)L"ControlSet\\Control\\GraphicsDrivers";
  v18 = aCddbootimagemo[16];
  v21[6] = *(_OWORD *)L"ol\\GraphicsDrivers";
  v15.Buffer = (wchar_t *)v17;
  v17[1] = *(_OWORD *)L"mageMode";
  v17[0] = *(_OWORD *)L"CddBootImageMode";
  v8 = ReadRegistryDwordKeyValue(&v14, &v15, &v13);
  if ( v8 >= 0 )
  {
    v9 = v13;
  }
  else
  {
    v20 = *(_DWORD *)L"e";
    *(_QWORD *)&v16.Length = 2359330LL;
    v16.Buffer = (wchar_t *)v19;
    v19[0] = *(_OWORD *)L"CddBootScreenMode";
    v19[1] = *(_OWORD *)L"creenMode";
    v8 = ReadRegistryDwordKeyValue(&v14, &v16, &v13);
    v9 = v13;
    if ( v8 < 0 )
    {
      v9 = -1;
    }
  }
  if ( v9 )
  {
    if ( v9 != 1 )
    {
      switch ( v9 )
      {
        case 2u:
          LOBYTE(v8) = WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 5273;
          break;
        case 3u:
          *((_DWORD *)DXGGLOBAL::GetGlobal() + 372) = 3;
          LOBYTE(v8) = DxgkSetBootAnimationRelayState(1);
          return v8;
        case 0xFFFFFFFF:
          break;
        default:
          LOBYTE(v8) = WdLogSingleEntry1(3LL, v9);
          WdLogGlobalForLineNumber = 5339;
          return v8;
      }
    }
    if ( a3 )
    {
      *((_DWORD *)DXGGLOBAL::GetGlobal() + 372) = 1;
      LOBYTE(v8) = DxgkSetBootAnimationRelayState(3);
      if ( !(_BYTE)v8 )
      {
        WdLogSingleEntry0(1LL);
        v10 = 5289LL;
LABEL_22:
        WdLogGlobalForLineNumber = v10;
        LOBYTE(v8) = DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"bRet", v10, 0LL, 0LL, 0LL, 0LL);
      }
    }
    else
    {
      if ( !a2 )
      {
        return v8;
      }
      if ( ((*(_DWORD *)(a1 + 12) - 20) & 0xFFFFFFFD) != 0 )
      {
        LOBYTE(v8) = WdLogSingleEntry1(3LL, *(int *)(a1 + 12));
        WdLogGlobalForLineNumber = 5302;
        return v8;
      }
      Global = DXGGLOBAL::GetGlobal();
      *((_OWORD *)Global + 94) = *(_OWORD *)a1;
      *((_OWORD *)Global + 95) = *(_OWORD *)(a1 + 16);
      *((_QWORD *)DXGGLOBAL::GetGlobal() + 187) = *a2;
      *((_QWORD *)DXGGLOBAL::GetGlobal() + 201) = a2[2];
      *((_DWORD *)DXGGLOBAL::GetGlobal() + 372) = 1;
      LOBYTE(v8) = DxgkSetBootAnimationRelayState(1);
      if ( !(_BYTE)v8 )
      {
        WdLogSingleEntry0(1LL);
        v10 = 5322LL;
        goto LABEL_22;
      }
    }
    *a4 = 1;
  }
  return v8;
}
