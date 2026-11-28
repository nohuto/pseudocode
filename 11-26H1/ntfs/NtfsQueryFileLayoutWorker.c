/*
 * XREFs of NtfsQueryFileLayoutWorker @ 0x1402112F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsFreeSnapshotsForFcb @ 0x14001EC90 (NtfsFreeSnapshotsForFcb.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     RtlWriteULongToUser @ 0x1400BD34C (RtlWriteULongToUser.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsLookupRealAllocationInternal @ 0x14014C450 (NtfsLookupRealAllocationInternal.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x140211BD8 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsAddFileEntryToBuffer @ 0x140212F78 (NtfsAddFileEntryToBuffer.c)
 */

__int64 __fastcall NtfsQueryFileLayoutWorker(__int64 a1, __int64 a2, __int64 a3)
{
  signed int v6; // ebx
  __int64 v7; // rcx
  _DWORD *v8; // rdx
  int v9; // eax
  unsigned int v10; // r9d
  bool v11; // r10
  unsigned int i; // r8d
  char v13; // r12
  char v14; // al
  __int64 v15; // rcx
  __int64 v16; // r15
  char v17; // al
  char v18; // r12
  char v19; // r15
  char v20; // al
  __int16 *v21; // r10
  __int64 v22; // r15
  __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // r11
  unsigned int j; // edx
  __int64 v27; // rax
  __int64 v28; // r9
  __int64 v29; // r15
  int v30; // eax
  __int64 v31; // rcx
  size_t v33; // [rsp+38h] [rbp-140h]
  size_t v34; // [rsp+38h] [rbp-140h]
  char v35; // [rsp+50h] [rbp-128h]
  char v36; // [rsp+50h] [rbp-128h]
  char v37; // [rsp+52h] [rbp-126h]
  bool v38; // [rsp+54h] [rbp-124h]
  int v39; // [rsp+58h] [rbp-120h]
  __int64 v40; // [rsp+68h] [rbp-110h] BYREF
  __int64 v41; // [rsp+70h] [rbp-108h]
  UNICODE_STRING String2; // [rsp+78h] [rbp-100h] BYREF
  __int64 v43; // [rsp+88h] [rbp-F0h] BYREF
  __int64 v44; // [rsp+90h] [rbp-E8h]
  _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-E0h] BYREF
  __int64 v46; // [rsp+A8h] [rbp-D0h]
  __int64 v47; // [rsp+B0h] [rbp-C8h]
  __int64 v48; // [rsp+B8h] [rbp-C0h]
  _QWORD v49[12]; // [rsp+C0h] [rbp-B8h] BYREF
  WCHAR SourceString[8]; // [rsp+120h] [rbp-58h] BYREF

  v46 = a1;
  v48 = a2;
  v47 = 0LL;
  v35 = 0;
  v38 = 0;
  v6 = 0;
  memset(v49, 0, 0x58uLL);
  v8 = *(_DWORD **)(a3 + 64);
  v9 = v8[2];
  if ( v9 != 2 )
  {
    if ( v9 == 3 )
    {
      v10 = v8[1];
      if ( v10 )
      {
        v11 = 0;
        for ( i = 0; ; ++i )
        {
          if ( i >= v10 )
            goto LABEL_11;
          v7 = i;
          if ( *(unsigned __int8 *)(a2 + 38) == v8[i + 4] )
            break;
        }
        v11 = 1;
      }
      else
      {
        v11 = *(_BYTE *)(a2 + 38) != 0;
      }
LABEL_11:
      if ( !v11 )
        goto LABEL_97;
    }
    goto LABEL_18;
  }
  v7 = *(unsigned int *)(a2 + 8);
  if ( (unsigned int)v7 >= v8[4 * v8[3] + 4] && (unsigned int)v7 <= v8[4 * v8[3] + 6] )
  {
    v38 = (_DWORD)v7 == v8[4 * v8[3] + 6];
LABEL_18:
    if ( (*v8 & 0x800) != 0 )
    {
      v13 = 0;
      v14 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v49);
      while ( 1 )
      {
        if ( !v14 )
          goto LABEL_26;
        v16 = v49[0];
        if ( (**(_DWORD **)(a3 + 64) & 0x1000) != 0 && *(_DWORD *)v49[0] == 256 )
        {
          if ( *(_BYTE *)(v49[0] + 9LL) )
          {
            wcscpy((wchar_t *)SourceString, L"$DSC");
            DestinationString = 0LL;
            String2 = 0LL;
            RtlInitUnicodeString(&DestinationString, SourceString);
            String2.MaximumLength = 2 * *(unsigned __int8 *)(v16 + 9);
            String2.Length = String2.MaximumLength;
            String2.Buffer = (PWCH)(v16 + *(unsigned __int16 *)(v16 + 10));
            if ( RtlEqualUnicodeString(&DestinationString, &String2, 1u) )
              break;
          }
        }
        if ( v35 )
        {
          v14 = 0;
        }
        else
        {
          if ( v49[5] )
          {
            LODWORD(v33) = 0;
            v14 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, v33, (__int64)v49);
          }
          else
          {
            v14 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v49);
          }
          if ( !v14 )
          {
            v35 = 1;
            NtfsCleanupAttributeContext(v15, v49);
            memset(v49, 0, 0x58uLL);
            v14 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v49);
          }
        }
      }
      v13 = 1;
LABEL_26:
      NtfsCleanupAttributeContext(v15, v49);
      memset(v49, 0, 0x58uLL);
      if ( !v13 )
        goto LABEL_97;
    }
    v17 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v49);
    v37 = 0;
    while ( 1 )
    {
      if ( !v17 )
      {
LABEL_90:
        if ( *(_BYTE *)(a3 + 32) )
        {
          v7 = *(_QWORD *)(a3 + 8);
          if ( v7 )
          {
            *(_BYTE *)(a3 + 33) = 1;
            v30 = *(_DWORD *)a3 - v7;
            v7 += 4LL;
            if ( *(_BYTE *)(a3 + 72) )
              RtlWriteULongToUser((_DWORD *)v7, v30);
            else
              *(_DWORD *)v7 = v30;
            *(_BYTE *)(a3 + 33) = 0;
          }
          *(_QWORD *)(a3 + 8) = *(_QWORD *)a3;
          *(_QWORD *)a3 = *(_QWORD *)(a3 + 24);
          ++*(_DWORD *)(a3 + 36);
          *(_BYTE *)(a3 + 32) = 0;
        }
        goto LABEL_97;
      }
      DestinationString = 0LL;
      v44 = 0LL;
      v18 = 0;
      v19 = 1;
      v39 = 0;
      *(_QWORD *)SourceString = v49[0];
      if ( *(_BYTE *)(v49[0] + 8LL) )
      {
        v20 = 0;
        v36 = 0;
      }
      else
      {
        v20 = 1;
        v36 = 1;
        v39 = 12;
      }
      if ( !v20 && *(_QWORD *)(v49[0] + 16LL) )
        v19 = 0;
      DestinationString.MaximumLength = 2 * *(unsigned __int8 *)(v49[0] + 9LL);
      DestinationString.Length = DestinationString.MaximumLength;
      if ( *(_BYTE *)(v49[0] + 9LL) )
        DestinationString.Buffer = (PWCH)(v49[0] + *(unsigned __int16 *)(v49[0] + 10LL));
      v21 = NtfsCreateScb(a1, a2, *(_DWORD *)v49[0], &DestinationString, 0, 0LL, 0LL);
      *(_QWORD *)&String2.Length = v21;
      if ( (*((_DWORD *)v21 + 50) & 0x20) == 0 )
      {
        NtfsUpdateScbFromAttribute(a1, (__int64)v21, *(__int64 *)SourceString);
        v21 = *(__int16 **)&String2.Length;
      }
      v7 = *(_QWORD *)(a3 + 64);
      if ( (*(_DWORD *)v7 & 4) == 0 && *(_DWORD *)(v7 + 8) != 1 )
      {
        v6 = NtfsAddFileEntryToBuffer(a1, a3, a2, v21);
        if ( v6 < 0 )
          goto LABEL_97;
        goto LABEL_90;
      }
      if ( v36 || !v19 )
        break;
      v43 = 0LL;
      v40 = 0LL;
      v22 = 0LL;
      v41 = 0LL;
      v23 = *(__int64 *)(*(_QWORD *)SourceString + 40LL) >> *(_BYTE *)(*(_QWORD *)(a2 + 96) + 488LL);
      v44 = v23;
      while ( v22 <= v23 && !v18 )
      {
        v40 = 0LL;
        if ( (unsigned __int8)NtfsLookupRealAllocationInternal(a1, (__int64)v21, 0, v22, &v43, &v40, 0LL, 0LL) )
        {
          v24 = *(_QWORD *)(a3 + 64);
          if ( *(_DWORD *)(v24 + 8) != 1 )
            goto LABEL_78;
          v25 = v40 + v43 - 1;
          if ( !v40 )
            v25 = v43;
          for ( j = 0; j < *(_DWORD *)(v24 + 4); ++j )
          {
            v27 = 16LL * j;
            v28 = *(_QWORD *)(v27 + v24 + 16);
            if ( v43 <= *(_QWORD *)(v27 + v24 + 24) + v28 - 1 && v25 >= v28 )
            {
              v18 = 1;
              break;
            }
          }
          v22 += v40;
        }
        else if ( v40 <= 0 )
        {
          ++v22;
        }
        else
        {
          v22 += v40;
        }
        v41 = v22;
        v23 = v44;
        v21 = *(__int16 **)&String2.Length;
      }
      if ( !v18 )
      {
        v7 = **(unsigned int **)(a3 + 64);
        if ( (v7 & 0x20) != 0 )
        {
          v39 |= 8u;
          v18 = 1;
        }
        goto LABEL_77;
      }
LABEL_78:
      v29 = *(_QWORD *)&String2.Length;
      if ( !*(_BYTE *)(a3 + 32) )
      {
        v6 = NtfsAddFileEntryToBuffer(a1, a3, a2, *(_QWORD *)&String2.Length);
        if ( v6 < 0 )
          goto LABEL_97;
      }
      v7 = **(unsigned int **)(a3 + 64);
      if ( (v7 & 4) == 0 )
        goto LABEL_90;
      v6 = NtfsAddStreamLayoutEntryToBuffer(a1, a3, (unsigned int)v49, *(_DWORD *)SourceString, v29, v39, v44);
      if ( v6 < 0 )
        goto LABEL_97;
LABEL_82:
      if ( v37 )
      {
        v17 = 0;
      }
      else
      {
        if ( v49[5] )
        {
          LODWORD(v34) = 0;
          v17 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, v34, (__int64)v49);
        }
        else
        {
          v17 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v49);
        }
        if ( !v17 )
        {
          v37 = 1;
          NtfsCleanupAttributeContext(v7, v49);
          memset(v49, 0, 0x58uLL);
          v17 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v49);
        }
      }
    }
    if ( v36 && (*(_DWORD *)v7 & 0x20) != 0 )
      v18 = 1;
LABEL_77:
    if ( !v18 )
      goto LABEL_82;
    goto LABEL_78;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000022D, 0x1252D2u);
  v6 = -1073741267;
LABEL_97:
  NtfsCleanupAttributeContext(v7, v49);
  NtfsFreeSnapshotsForFcb(a1, a2);
  v31 = *(_QWORD *)(a2 + 96);
  if ( *(_QWORD *)(*(_QWORD *)(v31 + 48) + 184LL) == a2 || *(_QWORD *)(*(_QWORD *)(v31 + 72) + 184LL) == a2 )
    NtfsReleaseFcbEx(a1, a2, 0);
  if ( v6 >= 0 && v38 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000022D, 0x1254C2u);
    v6 = -1073741267;
  }
  if ( NtfsStatusDebugFlags
    && v6
    && v6 != 294
    && (unsigned int)(v6 - 298) > 1
    && (unsigned int)v6 < 0xFFFFFFED
    && v6 != -1073741608
    && v6 != -1073741802
    && v6 != -1073741807
    && (unsigned int)(v6 + 2147483643) > 1
    && v6 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v6, 0x1254C5u);
  }
  return (unsigned int)v6;
}
