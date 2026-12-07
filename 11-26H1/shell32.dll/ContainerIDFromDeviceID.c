/*
 * XREFs of ?ContainerIDFromDeviceID@@YAJPEBGPEAU_GUID@@@Z
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z
 * Callees:
 *     __security_check_cookie
 *     IsEqualGUID
 */

__int64 __fastcall ContainerIDFromDeviceID(const unsigned __int16 *a1, struct _GUID *a2)
{
  int ObjectProperties; // ebx
  _QWORD *v4; // rcx
  _QWORD *v6; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v7; // [rsp+48h] [rbp-40h] BYREF
  DEVPROPKEY v8; // [rsp+50h] [rbp-38h] BYREF
  int v9; // [rsp+64h] [rbp-24h]
  __int64 v10; // [rsp+68h] [rbp-20h]

  v8 = DEVPKEY_Device_ContainerId;
  v9 = 0;
  v10 = 0LL;
  *a2 = GUID_NULL;
  v7 = 0;
  v6 = 0LL;
  ObjectProperties = DevGetObjectProperties(1LL, (__int64)a1, 0LL, 1LL, (__int64)&v8, (__int64)&v7, (__int64)&v6);
  if ( ObjectProperties >= 0 )
  {
    v4 = v6;
    if ( v7 == 1
      && *((_DWORD *)v6 + 4) == 2
      && IsEqualGUID(v6, &DEVPKEY_Device_ContainerId)
      && *((_DWORD *)v4 + 8) == 13 )
    {
      *a2 = *(struct _GUID *)v4[5];
    }
    else
    {
      ObjectProperties = -2147418113;
    }
    DevFreeObjectProperties(v7, (__int64)v4);
  }
  return (unsigned int)ObjectProperties;
}
