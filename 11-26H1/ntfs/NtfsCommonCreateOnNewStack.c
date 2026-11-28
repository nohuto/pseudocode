/*
 * XREFs of NtfsCommonCreateOnNewStack @ 0x1401A4040
 * Callers:
 *     NtfsCommonQueryOpen @ 0x1401A43D0 (NtfsCommonQueryOpen.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCompleteCreateRequest @ 0x1401A3ED0 (NtfsCompleteCreateRequest.c)
 */

__int64 __fastcall NtfsCommonCreateOnNewStack(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS v6; // eax
  int v7; // edi
  unsigned int v8; // esi
  __int64 v9; // rcx
  unsigned int v10; // ecx
  int v12; // eax
  _QWORD v13[3]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v14; // [rsp+48h] [rbp-20h]

  *(_QWORD *)(a1 + 16) |= 1uLL;
  v13[0] = a1;
  v13[1] = a2;
  v13[2] = a3;
  v14 = 0LL;
  v6 = KeExpandKernelStackAndCalloutEx(NtfsCommonCreateCallout, v13, 0x6000uLL, 0, 0LL);
  v7 = DWORD2(v14);
  v8 = v6;
  if ( v6 >= 0 && DWORD2(v14) == 259 )
    return 259LL;
  v9 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = v9 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( v6 < 0 )
  {
    if ( v6 == -1073741801 )
      v8 = -1073741670;
    NtfsCompleteCreateRequest(a1, a3, a2, v8);
    if ( NtfsStatusDebugFlags
      && v8 < 0xFFFFFFED
      && v8 != -1073741802
      && v8 != -1073741807
      && v8 + 2147483643 > 1
      && v8 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v8, 0xA04EBu);
    }
    return v8;
  }
  else
  {
    if ( (v9 & 2) != 0 )
    {
      v12 = *(_DWORD *)(a1 + 12);
      *(_QWORD *)(a1 + 16) = v9 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( (v12 & 2) != 0 || *(_QWORD *)(a3 + 136) )
      {
        if ( NtfsStatusDebugFlags
          && DWORD2(v14)
          && DWORD2(v14) != 294
          && (unsigned int)(DWORD2(v14) - 298) > 1
          && DWORD2(v14) < 0xFFFFFFED
          && DWORD2(v14) != -1073741608
          && DWORD2(v14) != -1073741802
          && DWORD2(v14) != -1073741807
          && (unsigned int)(DWORD2(v14) + 2147483643) > 1
          && DWORD2(v14) != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, DWORD2(v14), 0xA600Cu);
        }
        NtfsExtendedCompleteRequestInternal(a1, 0LL, v7, 1u, v7 >= 0);
      }
      else
      {
        if ( NtfsStatusDebugFlags
          && DWORD2(v14)
          && DWORD2(v14) != 294
          && (unsigned int)(DWORD2(v14) - 298) > 1
          && DWORD2(v14) < 0xFFFFFFED
          && DWORD2(v14) != -1073741608
          && DWORD2(v14) != -1073741802
          && DWORD2(v14) != -1073741807
          && (unsigned int)(DWORD2(v14) + 2147483643) > 1
          && DWORD2(v14) != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, DWORD2(v14), 0xA6023u);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, v7, a2 != 0, v7 >= 0);
      }
    }
    v10 = DWORD2(v14);
    if ( NtfsStatusDebugFlags
      && DWORD2(v14)
      && DWORD2(v14) != 294
      && (unsigned int)(DWORD2(v14) - 298) > 1
      && DWORD2(v14) < 0xFFFFFFED
      && DWORD2(v14) != -1073741608
      && DWORD2(v14) != -1073741802
      && DWORD2(v14) != -1073741807
      && (unsigned int)(DWORD2(v14) + 2147483643) > 1
      && DWORD2(v14) != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, DWORD2(v14), 0xA050Cu);
      return DWORD2(v14);
    }
    return v10;
  }
}
