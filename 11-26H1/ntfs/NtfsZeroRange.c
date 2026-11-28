/*
 * XREFs of NtfsZeroRange @ 0x140237C94
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x140011BE0 (NtfsDecodeFileObject.c)
 *     McTemplateU0pdd_EtwWriteTransfer @ 0x140040E64 (McTemplateU0pdd_EtwWriteTransfer.c)
 *     NtfsZeroRangeInStream @ 0x140267F9C (NtfsZeroRangeInStream.c)
 */

__int64 __fastcall NtfsZeroRange(_DWORD *Context, __int64 a2)
{
  int v2; // ebx
  __int64 v4; // rdx
  unsigned int v6; // eax
  int v7; // ebx
  unsigned int v8; // r8d
  __int64 *v9; // r14
  __int64 v10; // rcx
  char v11; // al
  __int64 v13; // [rsp+70h] [rbp+8h] BYREF
  __int64 v14; // [rsp+78h] [rbp+10h] BYREF
  __int64 v15; // [rsp+80h] [rbp+18h] BYREF
  __int64 v16; // [rsp+88h] [rbp+20h] BYREF

  Context[3] |= 1u;
  v2 = 0;
  v13 = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  v15 = 0LL;
  v14 = 0LL;
  v6 = *(_DWORD *)(v4 + 16);
  if ( v6 >= 0x10 )
  {
    if ( v6 >= 0x18 && (v2 = *(_DWORD *)(*(_QWORD *)(a2 + 24) + 16LL), (v2 & 1) != 0) && *(_BYTE *)(a2 + 64) )
    {
      if ( (Context[4] & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        McTemplateU0pdd_EtwWriteTransfer(
          (unsigned int)*(char *)(a2 + 64),
          &fsctrl_c14213,
          (__int64)KeGetCurrentThread(),
          v2,
          *(_BYTE *)(a2 + 64));
      }
      v7 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000022, 0x12378Eu);
      NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741790, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1193871;
        goto LABEL_47;
      }
    }
    else
    {
      v9 = *(__int64 **)(a2 + 24);
      if ( *v9 < 0 || (v10 = v9[1], v10 < 0) || *v9 > v10 )
      {
        v7 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x12379Du);
        NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, a2 != 0, 0);
        if ( NtfsStatusDebugFlags )
        {
          v8 = 1193886;
          goto LABEL_47;
        }
      }
      else if ( (unsigned int)NtfsDecodeFileObject((__int64)Context, *(_QWORD *)(v4 + 48), &v13, &v16, &v15, &v14, 1) == 2 )
      {
        if ( (*(_DWORD *)(v13 + 4) & 0x2000000) != 0 )
        {
          v7 = -1073741662;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000A2, 0x1237B3u);
          NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741662, a2 != 0, 0);
          if ( NtfsStatusDebugFlags )
          {
            v8 = 1193908;
            goto LABEL_47;
          }
        }
        else if ( v14 && (*(_DWORD *)(v14 + 4) & 0x2000) != 0 )
        {
          v7 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1237C3u);
          NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, a2 != 0, 0);
          if ( NtfsStatusDebugFlags )
          {
            v8 = 1193924;
            goto LABEL_47;
          }
        }
        else
        {
          Context[68] = *(_DWORD *)(v14 + 100);
          v7 = NtfsZeroRangeInStream(Context, v9[1], v2);
          if ( v7 != 259 )
          {
            v11 = NtfsStatusDebugFlags;
            *(_QWORD *)(a2 + 56) = 0LL;
            if ( v7 < 0 )
            {
              if ( v11
                && (unsigned int)v7 < 0xFFFFFFED
                && v7 != -1073741802
                && (unsigned int)(v7 + 2147483643) > 1
                && v7 != -1073741807
                && v7 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal((__int64)Context, v7, 0x1237EBu);
              }
              NtfsRaiseStatusInternal((__int64)Context, (unsigned int)v7, 0LL, 0LL, 1193963LL);
            }
            if ( v11 && v7 && v7 != 294 && (unsigned int)(v7 - 298) > 1 )
              NtfsStatusTraceAndDebugInternal((__int64)Context, v7, 0x1237E7u);
            NtfsExtendedCompleteRequestInternal((__int64)Context, a2, v7, a2 != 0, v7 >= 0);
          }
        }
      }
      else
      {
        v7 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1237ADu);
        NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, a2 != 0, 0);
        if ( NtfsStatusDebugFlags )
        {
          v8 = 1193902;
          goto LABEL_47;
        }
      }
    }
  }
  else
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x12376Fu);
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1193840;
LABEL_47:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    }
  }
  return (unsigned int)v7;
}
