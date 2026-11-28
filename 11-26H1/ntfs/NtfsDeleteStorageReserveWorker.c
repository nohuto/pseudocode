/*
 * XREFs of NtfsDeleteStorageReserveWorker @ 0x1400F4210
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsDeleteStorageReserveWorker(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  char v4; // si
  __int64 v5; // rbx
  signed int v6; // edx
  unsigned int v7; // r8d
  unsigned int v8; // ecx
  int v9; // eax

  v3 = 0;
  v4 = 0;
  v5 = *(_QWORD *)(a2 + 96);
  v6 = *(_DWORD *)(v5 + 11520);
  if ( v6 < 0 )
  {
    if ( !NtfsStatusDebugFlags
      || (unsigned int)v6 >= 0xFFFFFFED
      || v6 == -1073741802
      || v6 == -1073741807
      || (unsigned int)(v6 + 2147483643) <= 1
      || v6 == -1073741608 )
    {
      goto LABEL_20;
    }
    v7 = 4523817;
    goto LABEL_19;
  }
  v8 = *(unsigned __int8 *)(a2 + 38);
  v9 = *(unsigned __int16 *)(v5 + 11524);
  if ( !_bittest(&v9, v8) )
    goto LABEL_21;
  ExAcquireResourceExclusiveLite((PERESOURCE)(v5 + 10688), 1u);
  v4 = 1;
  v6 = *(_DWORD *)(v5 + 11520);
  if ( v6 >= 0 )
  {
    v6 = -1073740624;
    *(_DWORD *)(v5 + 11520) = -1073740624;
  }
  if ( NtfsStatusDebugFlags
    && (unsigned int)v6 < 0xFFFFFFED
    && v6 != -1073741802
    && v6 != -1073741807
    && (unsigned int)(v6 + 2147483643) > 1
    && v6 != -1073741608 )
  {
    v7 = 4523837;
LABEL_19:
    NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
  }
LABEL_20:
  v3 = *(_DWORD *)(v5 + 11520);
LABEL_21:
  if ( v4 )
    ExReleaseResourceLite((PERESOURCE)(v5 + 10688));
  return v3;
}
