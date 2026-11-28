/*
 * XREFs of GetAvailableDisplayInformationFromAdapterInfoList @ 0x18058D860
 * Callers:
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x1802718EC (-GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18022BDC4 (--1-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall GetAvailableDisplayInformationFromAdapterInfoList(
        struct _DSA **a1,
        bool *a2,
        _BYTE *a3,
        _BYTE *a4,
        _BYTE *a5)
{
  int v6; // esi
  struct _DSA *v7; // rcx
  int v8; // eax
  int v9; // edi
  int v10; // r14d
  PVOID ItemPtr; // r12
  struct _DSA *v12; // rcx
  int v13; // edx
  UINT32 *v14; // rbx
  LONG DeviceInfo; // eax
  bool v16; // sf
  struct _DSA **v20; // [rsp+38h] [rbp-39h]
  _QWORD v21[3]; // [rsp+40h] [rbp-31h] BYREF
  DISPLAYCONFIG_DEVICE_INFO_HEADER requestPacket; // [rsp+58h] [rbp-19h] BYREF
  int v23; // [rsp+6Ch] [rbp-5h]

  *a2 = 0;
  v6 = 0;
  *a3 = 0;
  *a4 = 0;
  *a5 = 0;
  v20 = a1;
  memset(v21, 0, sizeof(v21));
  while ( 1 )
  {
    v7 = *a1;
    v8 = v7 ? *(_DWORD *)v7 : 0;
    if ( v6 >= v8 )
      return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>((__int64)v21);
    v9 = 0;
    v10 = 0;
    ItemPtr = DSA_GetItemPtr(v7, v6);
    while ( 1 )
    {
      v12 = (struct _DSA *)*((_QWORD *)ItemPtr + 2);
      v13 = v12 ? *(_DWORD *)v12 : 0;
      if ( v10 >= v13 )
        break;
      v14 = (UINT32 *)DSA_GetItemPtr(v12, v10);
      requestPacket.adapterId = *(LUID *)ItemPtr;
      v23 = 0;
      requestPacket.id = *v14;
      requestPacket.size = 24;
      requestPacket.type = DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_BASE_TYPE;
      DeviceInfo = DisplayConfigGetDeviceInfo(&requestPacket);
      v16 = DeviceInfo < 0;
      if ( DeviceInfo > 0 )
        v16 = 1;
      if ( !v16 && v23 == 15 )
      {
        *a3 = *((_BYTE *)v14 + 16);
        *a4 = *((_BYTE *)v14 + 8);
        goto LABEL_22;
      }
      if ( *((_BYTE *)v14 + 8) )
      {
LABEL_19:
        *a2 = ++v9 > 1;
        goto LABEL_22;
      }
      if ( *((_BYTE *)v14 + 16) )
      {
        if ( !*((_BYTE *)v14 + 17) )
          goto LABEL_19;
      }
      else if ( !*((_BYTE *)v14 + 17) )
      {
        goto LABEL_22;
      }
      *a5 = 1;
LABEL_22:
      ++v10;
    }
    a1 = v20;
    ++v6;
  }
}
