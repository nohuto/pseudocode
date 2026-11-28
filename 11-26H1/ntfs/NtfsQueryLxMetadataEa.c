/*
 * XREFs of NtfsQueryLxMetadataEa @ 0x1401ACFA0
 * Callers:
 *     NtfsQueryStatLxInfo @ 0x1401AB5E0 (NtfsQueryStatLxInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupEasOnFile @ 0x1401AB510 (NtfsLookupEasOnFile.c)
 *     NtfsLocateEaByName @ 0x1402172A0 (NtfsLocateEaByName.c)
 *     NtfsPrepareQueryEa @ 0x140222F00 (NtfsPrepareQueryEa.c)
 */

__int64 __fastcall NtfsQueryLxMetadataEa(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, _DWORD *a5)
{
  __int64 v9; // rsi
  __int64 v10; // rbx
  unsigned int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  int Ea; // eax
  unsigned int v22; // r8d
  PVOID v23; // [rsp+38h] [rbp-90h] BYREF
  _STRING DestinationString; // [rsp+40h] [rbp-88h] BYREF
  __int64 v25; // [rsp+50h] [rbp-78h] BYREF
  __int64 v26; // [rsp+58h] [rbp-70h] BYREF
  PVOID v27[12]; // [rsp+60h] [rbp-68h] BYREF
  unsigned int v28; // [rsp+E0h] [rbp+18h] BYREF

  v26 = 0LL;
  v23 = 0LL;
  memset(v27, 0, 0x58uLL);
  v25 = 0LL;
  DestinationString = 0LL;
  v28 = 0;
  if ( a3 && (Ea = NtfsPrepareQueryEa(a3, a4), v11 = Ea, Ea < 0) )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)Ea < 0xFFFFFFED
      && Ea != -1073741802
      && Ea != -1073741807
      && (unsigned int)(Ea + 2147483643) > 1
      && Ea != -1073741608 )
    {
      v22 = 918618;
LABEL_38:
      NtfsStatusTraceAndDebugInternal(0LL, v11, v22);
    }
  }
  else
  {
    if ( NtfsLookupEasOnFile(a1, a2, (__int64)v27, (__int64)&v25, &v26, &v23) )
    {
      RtlInitString(&DestinationString, "$LXUID");
      v9 = v25;
      v10 = v26;
      if ( (unsigned __int8)NtfsLocateEaByName(v26, *(unsigned int *)(v25 + 4), &DestinationString, &v28) )
      {
        v14 = v10 + v28;
        if ( *(_WORD *)(v14 + 6) == 4 )
        {
          v15 = (__int64)a5;
          a5[19] = *(_DWORD *)(*(unsigned __int8 *)(v14 + 5) + v14 + 9);
          *(_DWORD *)(v15 + 72) |= 1u;
        }
      }
      RtlInitString(&DestinationString, "$LXGID");
      if ( (unsigned __int8)NtfsLocateEaByName(v10, *(unsigned int *)(v9 + 4), &DestinationString, &v28) )
      {
        v12 = v10 + v28;
        if ( *(_WORD *)(v12 + 6) == 4 )
        {
          v13 = (__int64)a5;
          a5[20] = *(_DWORD *)(*(unsigned __int8 *)(v12 + 5) + v12 + 9);
          *(_DWORD *)(v13 + 72) |= 2u;
        }
      }
      RtlInitString(&DestinationString, "$LXMOD");
      if ( (unsigned __int8)NtfsLocateEaByName(v10, *(unsigned int *)(v9 + 4), &DestinationString, &v28) )
      {
        v16 = v10 + v28;
        if ( *(_WORD *)(v16 + 6) == 4 )
        {
          v17 = (__int64)a5;
          a5[21] = *(_DWORD *)(*(unsigned __int8 *)(v16 + 5) + v16 + 9);
          *(_DWORD *)(v17 + 72) |= 4u;
        }
      }
      RtlInitString(&DestinationString, "$LXDEV");
      if ( (unsigned __int8)NtfsLocateEaByName(v10, *(unsigned int *)(v9 + 4), &DestinationString, &v28) )
      {
        v18 = v10 + v28;
        if ( *(_WORD *)(v18 + 6) == 8 )
        {
          v19 = (__int64)a5;
          a5[22] = *(_DWORD *)(*(unsigned __int8 *)(v18 + 5) + v18 + 9);
          *(_DWORD *)(v19 + 92) = *(_DWORD *)(*(unsigned __int8 *)(v18 + 5) + v18 + 13);
          *(_DWORD *)(v19 + 72) |= 8u;
        }
      }
      v11 = 0;
    }
    else
    {
      v11 = -1073741275;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 0xE0475u);
    }
    if ( v27[2] )
    {
      CcUnpinData(v27[2]);
      v27[2] = 0LL;
    }
    if ( v27[5] )
    {
      CcUnpinData(v27[5]);
      v27[5] = 0LL;
    }
    if ( v27[9] )
    {
      CcUnpinData(v27[9]);
      v27[9] = 0LL;
    }
    if ( v23 )
    {
      CcUnpinData(v23);
      v23 = 0LL;
    }
    if ( NtfsStatusDebugFlags && v11 )
    {
      v22 = 918742;
      goto LABEL_38;
    }
  }
  return v11;
}
