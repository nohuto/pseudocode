/*
 * XREFs of NtfsWalkAndUpdateSecurityStream @ 0x1402A0F84
 * Callers:
 *     NtfsGlobalSdUpdate @ 0x1402A06E0 (NtfsGlobalSdUpdate.c)
 * Callees:
 *     NtfsPostVcbIsCorrupt @ 0x140001688 (NtfsPostVcbIsCorrupt.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsHashSecurityDescriptor @ 0x140023EA0 (NtfsHashSecurityDescriptor.c)
 *     Feature_3298008377__private_IsEnabledDeviceUsageNoInline @ 0x14004E310 (Feature_3298008377__private_IsEnabledDeviceUsageNoInline.c)
 *     _local_unwind_0 @ 0x14005A186 (_local_unwind_0.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsUpdateSecurityIndexes @ 0x1400EA168 (NtfsUpdateSecurityIndexes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtOfsPutData @ 0x14016BE00 (NtOfsPutData.c)
 *     NtfsMapStream @ 0x1401C7390 (NtfsMapStream.c)
 */

__int64 __fastcall NtfsWalkAndUpdateSecurityStream(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r13
  __int64 v5; // rbx
  signed int updated; // edi
  PVOID v7; // r8
  PVOID v8; // rcx
  __int64 v9; // rax
  signed __int64 v10; // r14
  __int64 v11; // r10
  signed __int64 v12; // r15
  ULONG v13; // r15d
  ULONG v14; // r13d
  unsigned int v15; // r12d
  unsigned int v16; // eax
  SIZE_T v17; // rbx
  unsigned int v18; // ecx
  char v20; // al
  _DWORD *v21; // rbx
  __int64 v22; // [rsp+0h] [rbp-B8h] BYREF
  char v23; // [rsp+30h] [rbp-88h]
  void *Source1; // [rsp+38h] [rbp-80h] BYREF
  unsigned int v25; // [rsp+40h] [rbp-78h]
  PVOID Bcb; // [rsp+48h] [rbp-70h] BYREF
  PVOID v27; // [rsp+50h] [rbp-68h] BYREF
  void *Src; // [rsp+58h] [rbp-60h]
  void *Source2; // [rsp+60h] [rbp-58h] BYREF
  unsigned int v30; // [rsp+68h] [rbp-50h]
  ULONG v31; // [rsp+6Ch] [rbp-4Ch]
  unsigned __int64 v32; // [rsp+70h] [rbp-48h]
  __int64 *v33; // [rsp+78h] [rbp-40h]
  char v36; // [rsp+D0h] [rbp+18h]
  ULONG NumChanges; // [rsp+D8h] [rbp+20h] BYREF

  v33 = &v22;
  v4 = a2;
  v5 = a1;
  updated = 0;
  v25 = 0;
  Source1 = 0LL;
  Source2 = 0LL;
  v7 = 0LL;
  Bcb = 0LL;
  v8 = 0LL;
  v27 = 0LL;
  NumChanges = 0;
  v32 = 0LL;
  Src = *(void **)(a3 + 48);
  v36 = 0;
  v9 = *(_QWORD *)(a3 + 8);
  if ( *(_DWORD *)(v9 + 4) == 0x20000 )
  {
    v10 = *(_QWORD *)(v9 + 8);
    v32 = *(_QWORD *)(v9 + 16);
    *(_QWORD *)(*(_QWORD *)(a3 + 16) + 8LL) = v10;
    *(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a3 + 16) + 24LL) = 0LL;
    *(_DWORD *)(a3 + 24) = 32;
    v7 = Bcb;
    v8 = v27;
  }
  else
  {
    v10 = 0LL;
  }
  while ( 1 )
  {
LABEL_4:
    v11 = *(_QWORD *)(v4 + 104);
    v12 = *(_QWORD *)(v11 + 32);
    if ( v10 >= v12 )
      goto LABEL_78;
    if ( v10 % 0x80000 < 0x40000 )
      break;
    v10 = (v10 & 0xFFFFFFFFFFFC0000uLL) + 0x40000;
  }
  if ( v12 - v10 > 0x80000 )
  {
    v13 = 0x40000 - v10 % 0x40000;
    goto LABEL_11;
  }
  if ( v12 - v10 > 0x40000 )
  {
    v13 = v12 - v10 - 0x40000;
LABEL_11:
    NtfsMapStream(v5, v11, (LARGE_INTEGER)v10, v13, &Bcb, &Source1);
    NtfsMapStream(v5, *(_QWORD *)(v4 + 104), (LARGE_INTEGER)(v10 + 0x40000), v13, &v27, &Source2);
    v14 = 0;
    v31 = 0;
    while ( 1 )
    {
      if ( v14 >= v13 || (unsigned __int64)v14 + 20 > v13 || !*((_DWORD *)Source1 + 4) )
        goto LABEL_30;
      if ( (unsigned int)Feature_3298008377__private_IsEnabledDeviceUsageNoInline()
        && *((_DWORD *)Source1 + 4) > v13 - v14 )
      {
        goto LABEL_73;
      }
      v15 = (*((_DWORD *)Source1 + 4) + 15) & 0xFFFFFFF0;
      if ( *((_DWORD *)Source1 + 1) )
      {
        if ( (unsigned int)Feature_3298008377__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( *((_DWORD *)Source1 + 4) < 0x14u )
            goto LABEL_73;
        }
        else
        {
          v16 = *((_DWORD *)Source1 + 4);
          if ( v16 < 0x14 || v14 + v16 > v13 )
            goto LABEL_73;
        }
        v17 = *((unsigned int *)Source1 + 4);
        if ( RtlCompareMemory(Source1, Source2, v17) != v17 )
        {
          v5 = a1;
LABEL_73:
          v4 = a2;
          NtfsPostVcbIsCorrupt(
            v5,
            0xC00001A0,
            (__int64 *)(*(_QWORD *)(*(_QWORD *)(a2 + 104) + 184LL) + 8LL),
            *(_QWORD *)(*(_QWORD *)(a2 + 104) + 184LL),
            0x20001F20A2LL);
          if ( *(_DWORD *)(*(_QWORD *)(a3 + 8) + 4LL) != 0x20000 || !*(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC00001A0, 0x1F20B1u);
            local_unwind_0((__int64)v33, (__int64)&loc_1402A164B);
            return 3221225888LL;
          }
LABEL_31:
          v7 = Bcb;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            v7 = 0LL;
            Bcb = 0LL;
          }
          v8 = v27;
          if ( v27 )
          {
            CcUnpinData(v27);
            v8 = 0LL;
            v27 = 0LL;
            v7 = Bcb;
          }
          v10 = (v10 & 0xFFFFFFFFFFFC0000uLL) + 0x80000;
          goto LABEL_4;
        }
        if ( *(_DWORD *)(*(_QWORD *)(a3 + 8) + 4LL) == 0x20000 )
        {
          v18 = v15 + *(_DWORD *)(a3 + 24);
          if ( v18 > *(_DWORD *)(a3 + 4) )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL) )
            {
              *(_DWORD *)(a3 + 24) = v18;
              updated = -2147483643;
              v25 = -2147483643;
            }
            v36 = 1;
            v23 = 1;
            v5 = a1;
LABEL_30:
            v4 = a2;
            goto LABEL_31;
          }
        }
        v30 = *((_DWORD *)Source1 + 4) - 20;
        if ( SeValidSecurityDescriptor(v30, (char *)Source1 + 20) )
        {
          if ( *(_DWORD *)(*(_QWORD *)(a3 + 8) + 4LL) == 1 )
          {
            if ( *((_DWORD *)Source1 + 4) > *(_DWORD *)(a3 + 56)
              || (v21 = Src,
                  memmove(Src, Source1, *((unsigned int *)Source1 + 4)),
                  updated = RtlReplaceSidInSd(v21 + 5, *(PSID *)(a3 + 32), *(PSID *)(a3 + 40), &NumChanges),
                  v25 = updated,
                  updated < 0) )
            {
              ++*(_QWORD *)(a3 + 72);
LABEL_51:
              v5 = a1;
              goto LABEL_52;
            }
            if ( !NumChanges )
              goto LABEL_51;
            *v21 = NtfsHashSecurityDescriptor(v21 + 5, v30);
            v5 = a1;
            updated = NtfsUpdateSecurityIndexes(a1, a2);
            v25 = updated;
            if ( updated >= 0 )
            {
              NtOfsPutData(a1, *(_QWORD *)(a2 + 104), *((_QWORD *)Src + 1), *((_DWORD *)Src + 4), (__int64 *)Src);
              NtOfsPutData(
                a1,
                *(_QWORD *)(a2 + 104),
                *((_QWORD *)Src + 1) + 0x40000LL,
                *((_DWORD *)Src + 4),
                (__int64 *)Src);
              ++*(_QWORD *)(a3 + 64);
              if ( *(_QWORD *)(a3 + 64) == 5 * (*(_QWORD *)(a3 + 64) / 5uLL) )
                NtfsCheckpointCurrentTransaction(a1);
              goto LABEL_52;
            }
LABEL_43:
            ++*(_QWORD *)(a3 + 72);
            goto LABEL_52;
          }
          v5 = a1;
          if ( *(_DWORD *)(*(_QWORD *)(a3 + 8) + 4LL) != 0x20000 )
            goto LABEL_52;
        }
        else
        {
          v5 = a1;
          NtfsPostVcbIsCorrupt(
            a1,
            0xC0000079,
            (__int64 *)(*(_QWORD *)(*(_QWORD *)(a2 + 104) + 184LL) + 8LL),
            *(_QWORD *)(*(_QWORD *)(a2 + 104) + 184LL),
            0x21001F20BELL);
          if ( *(_DWORD *)(*(_QWORD *)(a3 + 8) + 4LL) != 0x20000 )
            goto LABEL_43;
          if ( *(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL) )
          {
            local_unwind_0((__int64)v33, (__int64)&loc_1402A12F1);
            return 0LL;
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000079, 0x1F20D7u);
          updated = -1073741703;
          v25 = -1073741703;
          v36 = 1;
          v23 = 1;
        }
        memmove((void *)(*(_QWORD *)(a3 + 16) + *(unsigned int *)(a3 + 24)), Source1, *((unsigned int *)Source1 + 4));
        memset(
          (void *)(*(_QWORD *)(a3 + 16) + (unsigned int)(*(_DWORD *)(a3 + 24) + *((_DWORD *)Source1 + 4))),
          0,
          v15 - *((_DWORD *)Source1 + 4));
        *(_DWORD *)(a3 + 24) += v15;
        *(_QWORD *)(*(_QWORD *)(a3 + 16) + 8LL) = v10 + v15 + (unsigned __int64)v14;
        ++*(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL);
        *(_QWORD *)(*(_QWORD *)(a3 + 16) + 24LL) += v15;
        if ( v32 && *(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL) >= v32 )
        {
          v20 = 1;
          v36 = 1;
          v23 = 1;
          goto LABEL_53;
        }
      }
      else
      {
        ++*(_QWORD *)(a3 + 80);
      }
LABEL_52:
      v20 = v36;
LABEL_53:
      ++*(_QWORD *)(a3 + 88);
      if ( v20 )
      {
        if ( NtfsStatusDebugFlags
          && updated
          && updated != 294
          && (unsigned int)(updated - 298) > 1
          && (unsigned int)updated < 0xFFFFFFED
          && updated != -1073741802
          && (unsigned int)(updated + 2147483643) > 1
          && updated != -1073741807
          && updated != 259
          && updated != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, updated, 0x1F211Du);
        }
        local_unwind_0((__int64)v33, (__int64)&loc_1402A1486);
        return v25;
      }
      v14 += v15;
      v31 = v14;
      Source1 = (char *)Source1 + v15;
      Source2 = (char *)Source2 + v15;
      updated = 0;
      v25 = 0;
    }
  }
LABEL_78:
  if ( v7 )
  {
    CcUnpinData(v7);
    Bcb = 0LL;
    v8 = v27;
  }
  if ( v8 )
  {
    CcUnpinData(v8);
    v27 = 0LL;
  }
  if ( NtfsStatusDebugFlags && updated && (unsigned int)(updated - 298) > 1 && (unsigned int)(updated + 2147483643) > 1 )
    NtfsStatusTraceAndDebugInternal(0LL, updated, 0x1F2145u);
  return (unsigned int)updated;
}
