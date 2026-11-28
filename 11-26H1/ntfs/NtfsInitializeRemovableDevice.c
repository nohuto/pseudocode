/*
 * XREFs of NtfsInitializeRemovableDevice @ 0x1401D7FF0
 * Callers:
 *     NtfsInitializeDevice @ 0x1401D68F4 (NtfsInitializeDevice.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsDeviceIoControl @ 0x1401D7D50 (NtfsDeviceIoControl.c)
 */

__int64 __fastcall NtfsInitializeRemovableDevice(__int64 a1, __int64 a2, _DEVICE_OBJECT *a3)
{
  unsigned int *v4; // rbx
  __int64 result; // rax
  char v7; // [rsp+70h] [rbp+8h] BYREF
  __int64 v8; // [rsp+78h] [rbp+10h] BYREF

  v7 = 1;
  v4 = (unsigned int *)(a2 + 4);
  v8 = 0LL;
  if ( (int)NtfsDeviceIoControl(a1, a3, 0x74804u, 0, &v7, 1u, 0LL, 0, 0LL) >= 0 )
    SetFlagInterlocked(v4, 0x10000u);
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 248LL) + 16LL) + 48LL) &= ~2u;
  if ( (int)NtfsDeviceIoControl(a1, a3, 0x2D0C14u, 0, 0LL, 0, &v8, 8u, 0LL) >= 0
    && !HIBYTE(v8)
    && (BYTE5(v8) || BYTE6(v8) || BYTE4(v8) && (*v4 & 0x10000) == 0) )
  {
    SetFlagInterlocked(v4, 0x4000000u);
  }
  result = *v4 & 0x4010000;
  if ( (_DWORD)result == 67174400 )
  {
    v7 = 0;
    NtfsDeviceIoControl(a1, a3, 0x74804u, 0, &v7, 1u, 0LL, 0, 0LL);
    return ClearFlagInterlocked(v4, 0x10000);
  }
  return result;
}
