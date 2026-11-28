/*
 * XREFs of ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3_N@Z @ 0x18039417C
 * Callers:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x1803958A4 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18006A8C8 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800983DC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18009ECEC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x18010787F (CoTaskMemFree_0.c)
 *     WPP_SF_dd @ 0x1801E1F28 (WPP_SF_dd_ea_1801E1F28.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x180394480 (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4.c)
 *     ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x1803955D0 (-_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 *     WPP_SF_SSd @ 0x180396710 (WPP_SF_SSd.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_AddAppAtFirstAvailableOrder(
        __int64 a1,
        HKEY a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  __int64 v8; // r14
  unsigned int v10; // edi
  _BYTE *v11; // r15
  void *v12; // rcx
  signed int v13; // ebx
  _FILETIME *lpcbMaxSubKeyLen; // r10
  char v15; // r11
  signed int v16; // eax
  LSTATUS InfoKeyW; // eax
  signed int j; // r14d
  LSTATUS v19; // eax
  __int64 v20; // rcx
  PVOID *v21; // rcx
  __int64 i; // rdx
  const wchar_t *v23; // rax
  LPDWORD lpcSubKeys; // [rsp+20h] [rbp-E0h]
  int lpcValues; // [rsp+38h] [rbp-C8h]
  unsigned int v27; // [rsp+60h] [rbp-A0h] BYREF
  DWORD cSubKeys[2]; // [rsp+68h] [rbp-98h] BYREF
  DWORD pcchName[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v30; // [rsp+78h] [rbp-88h]
  __int64 v31; // [rsp+80h] [rbp-80h]
  WCHAR pszName[264]; // [rsp+90h] [rbp-70h] BYREF

  v8 = a3;
  v30 = a3;
  v31 = a6;
  if ( a4 == 1 )
  {
    v10 = 1;
  }
  else if ( a4 == 2 )
  {
    v10 = 7;
  }
  else
  {
    v10 = a4 == 16;
  }
  *(_QWORD *)cSubKeys = 0LL;
  v11 = 0LL;
  *(_QWORD *)pcchName = 0LL;
  v13 = ULongLongMult(v10, 1uLL, (unsigned __int64 *)pcchName);
  if ( v13 >= 0 )
  {
    v16 = CTCoAllocPolicy::Alloc(v12, v15, *(SIZE_T *)pcchName, (void **)cSubKeys);
    v11 = *(_BYTE **)cSubKeys;
    v13 = v16;
    lpcbMaxSubKeyLen = 0LL;
  }
  if ( v13 >= 0 )
  {
    cSubKeys[0] = (unsigned int)lpcbMaxSubKeyLen;
    InfoKeyW = RegQueryInfoKeyW(
                 a2,
                 0LL,
                 0LL,
                 0LL,
                 cSubKeys,
                 (LPDWORD)lpcbMaxSubKeyLen,
                 (LPDWORD)lpcbMaxSubKeyLen,
                 (LPDWORD)lpcbMaxSubKeyLen,
                 (LPDWORD)lpcbMaxSubKeyLen,
                 (LPDWORD)lpcbMaxSubKeyLen,
                 (LPDWORD)lpcbMaxSubKeyLen,
                 lpcbMaxSubKeyLen);
    v13 = InfoKeyW;
    if ( InfoKeyW > 0 )
      v13 = (unsigned __int16)InfoKeyW | 0x80070000;
    if ( v13 < 0 )
    {
LABEL_33:
      v21 = (PVOID *)WPP_GLOBAL_Control;
    }
    else
    {
      if ( !cSubKeys[0] )
      {
LABEL_27:
        for ( i = 0LL; (unsigned int)i < v10; i = (unsigned int)(i + 1) )
        {
          if ( !v11[i] )
          {
            LOBYTE(lpcValues) = a7;
            v13 = CLockScreenApplicationManagerBase::_AddAppAtOrder(
                    (unsigned int)i,
                    a2,
                    v8,
                    a4,
                    a5,
                    v31,
                    i,
                    lpcValues,
                    0LL);
            goto LABEL_43;
          }
        }
        goto LABEL_43;
      }
      for ( j = cSubKeys[0] - 1; ; --j )
      {
        if ( j < 0 )
        {
          v8 = v30;
          goto LABEL_27;
        }
        pcchName[0] = 260;
        v19 = SHEnumKeyExW(a2, j, pszName, pcchName);
        v13 = v19;
        if ( v19 > 0 )
          v13 = (unsigned __int16)v19 | 0x80070000;
        if ( v13 < 0 )
          break;
        v27 = 0;
        if ( SHRegGetDWORD(a2, pszName, (const WCHAR *)L"UiOrder", &v27) < 0 || v27 >= v10 )
          CLockScreenApplicationManagerBase::_RemoveAppByAppId(v20, a2, a4, pszName, 0LL);
        else
          v11[v27] = 1;
      }
      v21 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        goto LABEL_43;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        LODWORD(lpcSubKeys) = v13;
        WPP_SF_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Au,
          &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
          j,
          lpcSubKeys);
        goto LABEL_33;
      }
    }
    if ( v21 != &WPP_GLOBAL_Control && (*((_BYTE *)v21 + 28) & 2) != 0 )
    {
      if ( a4 == 1 )
      {
        v23 = (const wchar_t *)L"Tile";
      }
      else if ( a4 == 2 )
      {
        v23 = L"Badge";
      }
      else
      {
        v23 = L"Alarm";
        if ( a4 != 16 )
          v23 = (const wchar_t *)L"Unknown";
      }
      WPP_SF_SSd(
        (unsigned int)v21[2],
        43,
        (unsigned int)&WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
        a5,
        (__int64)v23,
        v13);
    }
LABEL_43:
    CoTaskMemFree_0(v11);
  }
  return (unsigned int)v13;
}
