/*
 * XREFs of RegGetValueW @ 0x180035D50
 * Callers:
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x180003D3C (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     RegLoadMUIStringW @ 0x180008930 (RegLoadMUIStringW.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18002B998 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?SharedLocalIsEnabled@Policy@@SAJPEAH@Z @ 0x18002CC00 (-SharedLocalIsEnabled@Policy@@SAJPEAH@Z.c)
 *     common_GetAcceptLanguages @ 0x18002CE9C (common_GetAcceptLanguages.c)
 *     ?VerifyAoWPackage@@YAJPEAUCOMMON_STRING@Common@@PEAH@Z @ 0x1800301A0 (-VerifyAoWPackage@@YAJPEAUCOMMON_STRING@Common@@PEAH@Z.c)
 *     SHRegQueryUSValueW @ 0x180033F50 (SHRegQueryUSValueW.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x1800371D0 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x180037800 (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x18003F2FC (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     SHRegWriteUSValueW @ 0x1800686D0 (SHRegWriteUSValueW.c)
 *     UrlFixupW @ 0x18009C070 (UrlFixupW.c)
 *     ?GetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEAU_FILETIME@@@Z @ 0x1800B1720 (-GetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEAU_FILETIME@@@Z.c)
 *     ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x1800B2190 (-WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z.c)
 *     ?GetUnlockPolicyValue@@YAJPEBGPEAK@Z @ 0x1800B8614 (-GetUnlockPolicyValue@@YAJPEBGPEAK@Z.c)
 *     sub_1800B98C8 @ 0x1800B98C8 (sub_1800B98C8.c)
 * Callees:
 *     NullTerminateRegExpandSzString @ 0x180033B6C (NullTerminateRegExpandSzString.c)
 *     QueryValueInternalW @ 0x180034DA0 (QueryValueInternalW.c)
 *     RestrictRegType @ 0x180036014 (RestrictRegType.c)
 *     RegOpenKeyExInternalW @ 0x180036350 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x180036640 (RegQueryValueExW.c)
 *     NullTerminateRegSzString @ 0x180036CB0 (NullTerminateRegSzString.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 *     NullTerminateRegMultiSzString @ 0x180065834 (NullTerminateRegMultiSzString.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

LSTATUS __stdcall RegGetValueW(
        HKEY hkey,
        LPCWSTR lpSubKey,
        LPCWSTR lpValue,
        DWORD dwFlags,
        LPDWORD pdwType,
        PVOID pvData,
        LPDWORD pcbData)
{
  BYTE *lpData; // rsi
  unsigned int *v8; // r14
  DWORD *lpcbData; // rbx
  DWORD v13; // r12d
  DWORD v14; // ecx
  DWORD *p_pvData; // r15
  DWORD Value; // eax
  DWORD v17; // ecx
  LSTATUS ValueInternalW; // ebp
  unsigned int v20; // ecx
  _DWORD v21[4]; // [rsp+40h] [rbp-38h] BYREF
  DWORD v22; // [rsp+98h] [rbp+20h]

  lpData = (BYTE *)pvData;
  v8 = 0LL;
  lpcbData = pcbData;
  if ( pvData && pcbData )
    v13 = *pcbData;
  else
    v13 = 0;
  v14 = dwFlags & 0x30000;
  if ( hkey && (_WORD)dwFlags && (!pvData || pcbData) && (!v14 || ((v14 - 1) & v14) == 0) )
  {
    if ( lpSubKey && *lpSubKey )
    {
      v20 = 1;
      if ( (dwFlags & 0x10000) != 0 )
      {
        v20 = 257;
      }
      else if ( (dwFlags & 0x20000) != 0 )
      {
        v20 = 513;
      }
      ValueInternalW = RegOpenKeyExInternalW(hkey, lpSubKey, 0LL, v20, &pvData, 0LL);
      if ( ValueInternalW )
        goto LABEL_35;
      ValueInternalW = QueryValueInternalW((HKEY)pvData, lpValue, dwFlags, pdwType, lpData, lpcbData);
      RegCloseKey((HKEY)pvData);
    }
    else
    {
      v21[0] = 0;
      if ( pvData )
        v22 = *pcbData;
      else
        v22 = 0;
      p_pvData = (DWORD *)&pvData;
      if ( pdwType )
        p_pvData = pdwType;
      if ( !pcbData )
        lpcbData = v21;
      Value = RegQueryValueExW(hkey, lpValue, 0LL, p_pvData, (LPBYTE)pvData, lpcbData);
      v17 = *p_pvData;
      if ( lpcbData != v21 )
        v8 = lpcbData;
      if ( v17 == 1 )
      {
        if ( v8 )
          Value = NullTerminateRegSzString((_DWORD)lpData, (_DWORD)v8, v22, Value, 0);
      }
      else if ( v17 == 2 )
      {
        if ( v8 )
        {
          if ( (dwFlags & 0x10000000) != 0 )
            Value = NullTerminateRegSzString((_DWORD)lpData, (_DWORD)v8, v22, Value, 0);
          else
            Value = NullTerminateRegExpandSzString(hkey, (const CHAR *)lpValue, p_pvData, lpData, v8, v22, Value, 0);
        }
        if ( (dwFlags & 0x10000000) == 0 )
          *p_pvData = 1;
      }
      else if ( v17 == 7 && v8 )
      {
        Value = NullTerminateRegMultiSzString((_DWORD)lpData, (_DWORD)v8, v22, Value, 0);
      }
      ValueInternalW = RestrictRegType(dwFlags, *p_pvData, *lpcbData, Value);
    }
    if ( !ValueInternalW )
      return ValueInternalW;
    goto LABEL_35;
  }
  ValueInternalW = 87;
LABEL_35:
  if ( (dwFlags & 0x20000000) != 0 && v13 )
    memset_0(lpData, 0, v13);
  return ValueInternalW;
}
