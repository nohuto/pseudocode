/*
 * XREFs of NtfsRepairStorageReserveWorker @ 0x140208210
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsRepairStorageReserveWorker(__int64 a1, __int64 a2)
{
  unsigned int v3; // esi
  char v4; // di
  __int64 v5; // rbx
  unsigned int v6; // edx
  unsigned int v7; // r8d
  int v8; // eax
  __int64 v9; // rcx

  v3 = 0;
  v4 = 0;
  v5 = *(_QWORD *)(a2 + 96);
  v6 = *(_DWORD *)(v5 + 11520);
  if ( (v6 & 0x80000000) != 0 )
  {
    if ( !NtfsStatusDebugFlags
      || v6 >= 0xFFFFFFED
      || v6 == -1073741802
      || v6 == -1073741807
      || v6 + 2147483643 <= 1
      || v6 == -1073741608 )
    {
      goto LABEL_3;
    }
    v7 = 4524377;
LABEL_10:
    NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
LABEL_3:
    v3 = *(_DWORD *)(v5 + 11520);
    goto LABEL_25;
  }
  v8 = *(unsigned __int16 *)(v5 + 11524);
  if ( _bittest(&v8, *(unsigned __int8 *)(a2 + 38)) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v5 + 10792), 1u);
    v4 = 1;
    if ( *(int *)(v5 + 11520) >= 0 )
    {
      v9 = v5 + 8LL * *(unsigned __int8 *)(a2 + 38);
      *(_QWORD *)(v9 + 11536) += *(_QWORD *)(a2 + 40);
    }
    v6 = *(_DWORD *)(v5 + 11520);
    if ( !NtfsStatusDebugFlags
      || !v6
      || v6 == 294
      || v6 - 298 <= 1
      || v6 >= 0xFFFFFFED
      || v6 == -1073741608
      || v6 == -1073741802
      || v6 == -1073741807
      || v6 + 2147483643 <= 1
      || v6 == 259 )
    {
      goto LABEL_3;
    }
    v7 = 4524400;
    goto LABEL_10;
  }
LABEL_25:
  if ( v4 )
    ExReleaseResourceLite((PERESOURCE)(v5 + 10792));
  return v3;
}
