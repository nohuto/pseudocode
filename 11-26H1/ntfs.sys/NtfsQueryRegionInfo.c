/*
 * XREFs of NtfsQueryRegionInfo
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwdpiwd_EtwWriteTransfer
 *     memmove
 *     NtfsCallQueryTieringRegionIoctl
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsQueryRegionInfo(__int64 a1, __int64 a2)
{
  __int64 v4; // r10
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // r9
  int v9; // eax
  int v10; // ecx
  unsigned int v11; // ebx
  unsigned int v12; // r8d
  __int64 v14; // rcx
  unsigned int v15; // r8d
  unsigned int v16; // r9d
  unsigned int v17; // eax
  int v18; // eax
  _DWORD *v19; // r15
  unsigned __int16 *v20; // r15
  char v21; // [rsp+A8h] [rbp+10h] BYREF
  void *Src; // [rsp+B0h] [rbp+18h] BYREF
  size_t Size; // [rsp+B8h] [rbp+20h] BYREF

  v21 = 0;
  Src = 0LL;
  Size = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v8 = *(_QWORD *)(v6 + 192);
    v9 = *(_DWORD *)(v8 + 4);
    if ( (v9 & 1) == 0 && (!v7 || *(_BYTE *)(v7 + 88) != 4 || (v9 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
  }
  else
  {
    v8 = 0LL;
    v7 = 0LL;
  }
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( !v7 || !_bittest16((const signed __int16 *)(v7 + 104), 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      if ( v7 )
      {
        v20 = (unsigned __int16 *)(v7 + 16);
      }
      else
      {
        v20 = 0LL;
      }
      McTemplateU0ppwwdpiwd_EtwWriteTransfer(*v20 >> 1, &fsctrl_c41000, KeGetCurrentThread());
    }
    v11 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12A038u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v11;
    }
    v12 = 1220665;
    goto LABEL_86;
  }
  v10 = *(_DWORD *)(v8 + 4);
  if ( (v10 & 0x8000021) == 1 )
  {
    goto LABEL_22;
  }
  if ( (v10 & 0x20) != 0 )
  {
    v11 = -1073741431;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x12A048u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v11;
    }
    v12 = 1220681;
LABEL_86:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    return v11;
  }
  if ( (v10 & 0x8000001) == 1 )
  {
LABEL_22:
    v14 = *(_QWORD *)(a2 + 24);
    if ( v14 )
    {
      v15 = *(_DWORD *)(v4 + 16);
      if ( v15 >= 0x10 )
      {
        v16 = *(_DWORD *)(v4 + 8);
        if ( v16 >= 0x20 )
        {
          v17 = *(_DWORD *)(v14 + 4);
          if ( v17 <= v15 && v17 >= 0x10 && *(_DWORD *)v14 == 32 )
          {
            if ( v17 < v15 )
            {
              v15 = *(_DWORD *)(v14 + 4);
            }
            v18 = NtfsCallQueryTieringRegionIoctl(
                    a1,
                    *(_QWORD *)(a1 + 104),
                    v15,
                    v16,
                    *(_DWORD *)(v14 + 8),
                    *(_DWORD *)(v14 + 12),
                    (_OWORD *)(v14 + 16),
                    (_IRP **)&Src,
                    &v21,
                    &Size);
            v11 = v18;
            v19 = *(_DWORD **)(a2 + 24);
            if ( v18 >= 0 || v18 == -2147483643 )
            {
              memmove(*(void **)(a2 + 24), Src, Size);
              *v19 = 64;
            }
            *(_QWORD *)(a2 + 56) = Size;
            if ( Src )
            {
              if ( v21 )
              {
                ExFreeToLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList, Src);
              }
              else
              {
                ExFreePoolWithTag(Src, 0);
              }
            }
            if ( NtfsStatusDebugFlags
              && v11
              && v11 != 294
              && v11 - 298 > 1
              && v11 < 0xFFFFFFED
              && v11 != -1073741802
              && v11 + 2147483643 > 1
              && v11 != -1073741807
              && v11 != 259
              && v11 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v11, 0x12A0D7u);
            }
            NtfsExtendedCompleteRequestInternal(a1, a2, v11, a2 != 0, (v11 & 0x80000000) == 0);
            if ( !NtfsStatusDebugFlags
              || !v11
              || v11 == 294
              || v11 - 298 <= 1
              || v11 >= 0xFFFFFFED
              || v11 == -1073741802
              || v11 + 2147483643 <= 1
              || v11 == -1073741807
              || v11 == 259
              || v11 == -1073741608 )
            {
              return v11;
            }
            v12 = 1220824;
          }
          else
          {
            v11 = -1073741811;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12A084u);
            }
            NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
            if ( !NtfsStatusDebugFlags )
            {
              return v11;
            }
            v12 = 1220741;
          }
        }
        else
        {
          v11 = -1073741789;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12A075u);
          }
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v11;
          }
          v12 = 1220726;
        }
      }
      else
      {
        v11 = -1073741789;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12A06Bu);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v11;
        }
        v12 = 1220716;
      }
    }
    else
    {
      v11 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12A061u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v11;
      }
      v12 = 1220706;
    }
    goto LABEL_86;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x12A054u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12A055u);
  }
  return 3221226094LL;
}
