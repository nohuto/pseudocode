/*
 * XREFs of NtfsCheckFileForDelete @ 0x1C00D87B8
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00D8B20 (NtfsRemoveSupersededTarget.c)
 * Callees:
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C000FDA8 (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsGetNextChildScb @ 0x1C0014650 (NtfsGetNextChildScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateLcb @ 0x1C00A48A0 (NtfsCreateLcb.c)
 *     TxfCheckForLockConflict @ 0x1C00A9A60 (TxfCheckForLockConflict.c)
 *     TxfAccessCheck @ 0x1C00C99C0 (TxfAccessCheck.c)
 *     NtfsEffectiveMode @ 0x1C00CA960 (NtfsEffectiveMode.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00DB358 (NtfsLoadSecurityDescriptor.c)
 */

__int64 NtfsCheckFileForDelete(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6, ...)
{
  __int64 v6; // rbx
  __int64 v9; // r12
  __int64 v10; // r10
  __int64 v11; // rdx
  unsigned __int8 *v12; // r15
  __int64 v13; // rdi
  __int64 i; // rbx
  volatile signed __int32 *NextChildScb; // rax
  __int64 v16; // rcx
  char v17; // cl
  char v18; // r15
  __int64 v19; // rcx
  __int64 v20; // rbx
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  __int64 v22; // rax
  __int64 v23; // rbx
  PGENERIC_MAPPING v24; // rax
  int v26; // r8d
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rax
  int v30; // r8d
  __int64 Lcb; // rax
  unsigned int v32; // [rsp+84h] [rbp-54h] BYREF
  __int64 v33; // [rsp+88h] [rbp-50h] BYREF
  const void *v34[9]; // [rsp+90h] [rbp-48h] BYREF
  char v36; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v37; // [rsp+F8h] [rbp+20h]
  unsigned __int8 *v38; // [rsp+110h] [rbp+38h] BYREF
  va_list va; // [rsp+110h] [rbp+38h]
  va_list va1; // [rsp+118h] [rbp+40h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v38 = va_arg(va1, unsigned __int8 *);
  v37 = a4;
  v6 = a4;
  v9 = *(_QWORD *)(a3 + 168);
  v10 = 0LL;
  v36 = 0;
  v32 = 0;
  v11 = *(_QWORD *)(a1 + 360);
  v33 = 0LL;
  v12 = v38;
  v13 = a5;
  if ( *(_DWORD *)(a5 + 252) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v26 = 2034519;
LABEL_58:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, v26);
    }
    return 3221225506LL;
  }
  if ( v11 )
  {
    v27 = TxfCheckForLockConflict(a1, *(_QWORD *)(v11 + 232), a5, 0x10000, 7, 0, 0);
    v32 = v27;
    v10 = 0LL;
    if ( v27 >= 0 )
    {
      v28 = *(_QWORD *)(v13 + 296);
      if ( v28 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v28 + 136), 1u);
        v29 = *(_QWORD *)(v13 + 296);
        if ( *(_QWORD *)(v29 + 24) && *(_WORD *)(v29 + 144) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 2034553);
          v32 = -1073741790;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 296) + 136LL));
        v27 = v32;
        v10 = 0LL;
      }
    }
    if ( v27 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v26 = 2034565;
        goto LABEL_58;
      }
      return 3221225506LL;
    }
  }
  if ( (*(_DWORD *)(v13 + 160) & 0x30000001) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v26 = 2034576;
      goto LABEL_58;
    }
    return 3221225506LL;
  }
  if ( *(_WORD *)(v13 + 172) == 1 )
  {
    for ( i = 0LL; ; _InterlockedDecrement((volatile signed __int32 *)(i + 196)) )
    {
      NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v13, i, 0);
      i = (__int64)NextChildScb;
      if ( !NextChildScb )
      {
        v6 = v37;
        goto LABEL_13;
      }
      _InterlockedAdd(NextChildScb + 49, 1u);
      if ( *((_DWORD *)NextChildScb + 60) == 128 && (NextChildScb[124] & 0x40) == 0 )
      {
        if ( TxfCantFlushDefaultReaderImageSection((__int64)NextChildScb, MmFlushForDelete) )
          break;
        v16 = *(_QWORD *)(i + 272);
        if ( *(_QWORD *)(v16 + 32) )
        {
          if ( !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v16 + 16), MmFlushForDelete) )
            break;
        }
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(i + 196));
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225506LL;
    v26 = 2034608;
    goto LABEL_58;
  }
LABEL_13:
  if ( a6 != (_BYTE)v10 )
  {
    v17 = v12[81];
    if ( (v17 & 3) != 0 )
    {
      if ( (*(_DWORD *)(v13 + 4) & 0x20) == 0 )
        goto LABEL_16;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225558LL;
      v30 = 2034630;
LABEL_49:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741738, v30);
      return 3221225558LL;
    }
    LOWORD(v34[0]) = 2 * v12[80];
    WORD1(v34[0]) = v34[0];
    v34[1] = v12 + 82;
    Lcb = NtfsCreateLcb(a1, a3, v13, v34, v17, (__int64)&v36);
    v10 = 0LL;
    if ( Lcb && (*(_DWORD *)(Lcb + 4) & 1) != 0 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225558LL;
      v30 = 2034660;
      goto LABEL_49;
    }
  }
LABEL_16:
  if ( (*(_BYTE *)(v6 + 104) & 0x10) != 0 )
    return 0LL;
  if ( *(_QWORD *)(v13 + 192) == v10 )
    NtfsLoadSecurityDescriptor(a1, v13);
  v18 = NtfsEffectiveMode(a2);
  SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 168));
  v19 = *(_QWORD *)(a1 + 360);
  if ( v19 )
    v20 = *(_QWORD *)(v19 + 232);
  else
    v20 = 0LL;
  FileObjectGenericMapping = IoGetFileObjectGenericMapping();
  if ( !(unsigned __int8)TxfAccessCheck(
                           a1,
                           v20,
                           v13,
                           *(_QWORD *)(a1 + 168),
                           1u,
                           0,
                           0x10000,
                           0,
                           (__int64)&v33,
                           (__int64)FileObjectGenericMapping,
                           v18,
                           (__int64)va,
                           0LL,
                           (NTSTATUS *)&v32,
                           0LL) )
  {
    if ( !*(_QWORD *)(v9 + 192) )
      NtfsLoadSecurityDescriptor(a1, v9);
    v22 = *(_QWORD *)(a1 + 360);
    if ( v22 )
      v23 = *(_QWORD *)(v22 + 232);
    else
      v23 = 0LL;
    v24 = IoGetFileObjectGenericMapping();
    TxfAccessCheck(
      a1,
      v23,
      v9,
      *(_QWORD *)(a1 + 168),
      1u,
      1,
      64,
      0,
      (__int64)&v33,
      (__int64)v24,
      v18,
      (__int64)va,
      0LL,
      (NTSTATUS *)&v32,
      0LL);
  }
  SeUnlockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 168));
  return v32;
}
