/*
 * XREFs of _CmGetDeviceContainerIdFromBase
 * Callers:
 *     _CmDeleteDeviceWorker
 *     _CmGetDeviceMappedPropertyFromComposite
 *     PiDcHandleCustomDeviceEvent
 *     PiDcUpdateDeviceContainerMembership
 * Callees:
 *     __security_check_cookie
 *     _CmIsDeviceInContainer
 *     _PnpCtxGetCachedNodeBaseKey
 *     _RegRtlEnumKey
 *     PnpIsValidGuidString
 *     RtlStringCchCopyW
 *     wcscmp
 */

__int64 __fastcall CmGetDeviceContainerIdFromBase(_QWORD *a1, const WCHAR *a2, const wchar_t *a3, wchar_t *a4)
{
  ULONG v4; // esi
  int CachedNodeBaseKey; // ebx
  __int64 *v10; // rdx
  int v12; // eax
  _QWORD *v13; // rdx
  char v14; // [rsp+40h] [rbp-61h] BYREF
  _BYTE v15[7]; // [rsp+41h] [rbp-60h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-59h] BYREF
  unsigned int v17[4]; // [rsp+50h] [rbp-51h] BYREF
  wchar_t Str2[40]; // [rsp+60h] [rbp-41h] BYREF

  v4 = 0;
  KeyHandle = 0LL;
  v15[0] = 0;
  v14 = 0;
  CachedNodeBaseKey = RtlStringCchCopyW(a4, 0x27uLL, a3);
  if ( CachedNodeBaseKey >= 0 && wcscmp(L"{00000000-0000-0000-0000-000000000000}", a3) )
  {
    v10 = (__int64 *)a1[22];
    if ( !v10 )
    {
      v13 = (_QWORD *)a1[7];
      if ( v13 == a1 + 7 )
      {
        v10 = (__int64 *)a1[11];
      }
      else
      {
        v10 = v13 - 2;
      }
      a1[22] = v10;
    }
    CachedNodeBaseKey = PnpCtxGetCachedNodeBaseKey((__int64)a1, v10, 10, &KeyHandle);
    if ( CachedNodeBaseKey >= 0 )
    {
      CachedNodeBaseKey = CmIsDeviceInContainer((__int64)a1, (__int64)KeyHandle, a3, a3, a2, v15, &v14);
      if ( CachedNodeBaseKey >= 0 && !v14 )
      {
        while ( 1 )
        {
          v17[0] = 39;
          v12 = RegRtlEnumKey(KeyHandle, v4, (char *)Str2, v17);
          CachedNodeBaseKey = v12;
          if ( v12 != -1073741789 )
          {
            if ( v12 == -2147483622 )
            {
              return 0;
            }
            if ( v12 < 0 )
            {
              return (unsigned int)CachedNodeBaseKey;
            }
            if ( PnpIsValidGuidString(Str2) && wcscmp(L"{00000000-0000-0000-0000-000000000000}", Str2) )
            {
              CachedNodeBaseKey = CmIsDeviceInContainer((__int64)a1, (__int64)KeyHandle, Str2, a3, a2, v15, &v14);
              if ( CachedNodeBaseKey < 0 )
              {
                return (unsigned int)CachedNodeBaseKey;
              }
              if ( v15[0] )
              {
                CachedNodeBaseKey = RtlStringCchCopyW(a4, 0x27uLL, Str2);
                if ( CachedNodeBaseKey < 0 )
                {
                  return (unsigned int)CachedNodeBaseKey;
                }
              }
              if ( v14 )
              {
                return (unsigned int)CachedNodeBaseKey;
              }
            }
          }
          ++v4;
        }
      }
    }
  }
  return (unsigned int)CachedNodeBaseKey;
}
