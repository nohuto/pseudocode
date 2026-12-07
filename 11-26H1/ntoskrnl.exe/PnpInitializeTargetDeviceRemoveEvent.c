/*
 * XREFs of PnpInitializeTargetDeviceRemoveEvent
 * Callers:
 *     PnpQueueQueryAndRemoveEvent
 *     PnpSetTargetDeviceRemove
 *     PnpShutdownDevices
 * Callees:
 *     memmove
 *     memset_0
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall PnpInitializeTargetDeviceRemoveEvent(
        char *a1,
        size_t Size,
        PVOID Object,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  size_t v13; // r12
  __int64 v17; // rsi
  unsigned int v18; // r15d
  unsigned int v19; // ebp
  GUID v20; // xmm0
  __int64 result; // rax

  v13 = (unsigned int)Size;
  ObfReferenceObjectWithTag(Object, 'VpnP');
  if ( Object )
  {
    v17 = *(_QWORD *)(*((_QWORD *)Object + 39) + 40LL);
  }
  else
  {
    v17 = 0LL;
  }
  v18 = *(unsigned __int16 *)(v17 + 40);
  v19 = v18 >> 1;
  memset_0(a1, 0, v13);
  *((_QWORD *)a1 + 3) = a10;
  *((_DWORD *)a1 + 4) = a8;
  *((_DWORD *)a1 + 5) = a9;
  *((_QWORD *)a1 + 6) = a12;
  *((_QWORD *)a1 + 7) = a13;
  *((_DWORD *)a1 + 16) = 1;
  *((_QWORD *)a1 + 20) = Object;
  *((_DWORD *)a1 + 39) = (v18 & 0xFFFFFFFE) + 82;
  *((_QWORD *)a1 + 18) = a11;
  *((_DWORD *)a1 + 34) = 1;
  if ( a6 )
  {
    v20 = GUID_DEVICE_EJECT;
  }
  else
  {
    v20 = GUID_DEVICE_QUERY_AND_REMOVE;
  }
  *(GUID *)(a1 + 120) = v20;
  if ( a5 )
  {
    *((_DWORD *)a1 + 38) |= 2u;
  }
  if ( a4 )
  {
    *((_DWORD *)a1 + 38) |= 4u;
  }
  if ( a7 )
  {
    *((_DWORD *)a1 + 38) |= 8u;
  }
  if ( (unsigned __int16)v18 >= 2u )
  {
    memmove(a1 + 168, *(const void **)(v17 + 48), 2LL * v19);
  }
  result = 0LL;
  *(_WORD *)&a1[2 * v19 + 168] = 0;
  return result;
}
