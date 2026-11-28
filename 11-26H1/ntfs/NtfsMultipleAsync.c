/*
 * XREFs of NtfsMultipleAsync @ 0x1401F91D0
 * Callers:
 *     NtfsFixDataError @ 0x140013CE4 (NtfsFixDataError.c)
 *     NtfsNonCachedIo @ 0x1401595D0 (NtfsNonCachedIo.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1400073F0 (NtfsCallStorageDriver.c)
 *     NtfsPreProcessIo @ 0x140020190 (NtfsPreProcessIo.c)
 */

char __fastcall NtfsMultipleAsync(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  unsigned int v9; // r8d
  char result; // al
  unsigned int i; // edi

  v9 = a5;
  if ( *(_QWORD *)(a6 + 8) == a4 )
    v9 = 0;
  result = NtfsPreProcessIo(a1, a4, v9);
  for ( i = 0; i < a5; ++i )
    result = NtfsCallStorageDriver(
               a1,
               a2,
               *(_IRP **)(a6 + 16LL * i + 8),
               *(_QWORD *)(a3 + 192),
               a3,
               (PVOID)NtfsReserveStackStorage,
               0LL);
  return result;
}
