/*
 * XREFs of PiDcHandleDeviceEvent
 * Callers:
 *     PiDcHandleObjectEvent
 * Callees:
 *     __security_check_cookie
 *     _PnpGetObjectProperty
 *     _PnpStringFromGuid
 *     PiDcContainerRequiresConfiguration
 *     RtlLookupElementGenericTableAvl
 */

__int64 __fastcall PiDcHandleDeviceEvent(__int64 a1)
{
  int ObjectProperty; // ebx
  unsigned int v2; // edi
  __int64 v4; // r14
  __int128 v5; // xmm0
  _DWORD *v6; // rax
  _DWORD *v7; // r15
  char v9[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v10; // [rsp+64h] [rbp-9Ch] BYREF
  int v11; // [rsp+68h] [rbp-98h] BYREF
  __int128 Buffer; // [rsp+70h] [rbp-90h] BYREF
  __int64 v13; // [rsp+80h] [rbp-80h]
  __int128 v14; // [rsp+88h] [rbp-78h] BYREF
  wchar_t v15[40]; // [rsp+A0h] [rbp-60h] BYREF

  ObjectProperty = 0;
  v9[0] = 0;
  v14 = 0LL;
  v11 = 0;
  v2 = 0;
  v10 = 0;
  Buffer = 0LL;
  v13 = 0LL;
  while ( v2 < *(_DWORD *)(a1 + 76) )
  {
    v4 = 32LL * v2;
    v5 = *(_OWORD *)(v4 + a1 + 80);
    LODWORD(v13) = *(_DWORD *)(v4 + a1 + 96);
    Buffer = v5;
    v6 = RtlLookupElementGenericTableAvl(&PiDcUpdateProperties, &Buffer);
    v7 = v6;
    if ( !*(_DWORD *)(a1 + v4 + 100) && !*(_QWORD *)(a1 + v4 + 104) && v6 )
    {
      ObjectProperty = PnpGetObjectProperty(
                         *(__int64 *)&PiPnpRtlCtx,
                         *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL),
                         1u,
                         0LL,
                         0LL,
                         (__int64)&DEVPKEY_Device_ContainerId,
                         &v10,
                         &v14,
                         0x10u,
                         (__int64)&v11,
                         0);
      if ( ObjectProperty >= 0 && v10 == 13 && v11 == 16 )
      {
        ObjectProperty = PnpStringFromGuid((int *)&v14, v15);
        if ( ObjectProperty >= 0 )
        {
          ObjectProperty = PnpGetObjectProperty(
                             *(__int64 *)&PiPnpRtlCtx,
                             (__int64)v15,
                             5u,
                             0LL,
                             0LL,
                             (__int64)&DEVPKEY_DeviceContainer_IsLocalMachine,
                             &v10,
                             v9,
                             1u,
                             (__int64)&v11,
                             0);
          if ( ObjectProperty >= 0 && v10 == 17 && v11 == 1 && (v9[0] != -1 || (v7[5] & 1) != 0) )
          {
            return (unsigned int)PiDcContainerRequiresConfiguration(v15);
          }
        }
      }
      return (unsigned int)ObjectProperty;
    }
    ++v2;
  }
  return (unsigned int)ObjectProperty;
}
