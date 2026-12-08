/*
 * XREFs of SplitFileRecord
 * Callers:
 *     MakeRoomForAttribute
 * Callees:
 *     __security_check_cookie
 *     CreateAttributeList
 *     GetSizeForAttributeList
 *     memmove
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCloneFileRecord
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseFsLimitationStatusInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 *     UpdateAttributeListEntry
 */

void __fastcall SplitFileRecord(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  int v7; // edi
  int v8; // r13d
  __int64 v9; // r12
  __int64 v10; // r14
  unsigned int v11; // r11d
  __int64 v12; // rdx
  unsigned __int64 v13; // r10
  __int64 v14; // rdx
  unsigned int v15; // ecx
  unsigned int *v16; // r14
  __int64 v17; // r9
  __int64 v18; // r8
  UNICODE_STRING *v19; // rax
  char v20; // al
  __int64 v21; // r9
  __int64 v22; // rbx
  __int64 j; // rcx
  __int16 *v24; // r13
  __int16 *v25; // r15
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // r15
  int v29; // r14d
  __int64 v30; // rax
  int v31; // ebx
  int v32; // [rsp+28h] [rbp-220h]
  char NumberOfBytes; // [rsp+30h] [rbp-218h]
  SIZE_T NumberOfBytesa; // [rsp+30h] [rbp-218h]
  void *v35; // [rsp+38h] [rbp-210h]
  char v36; // [rsp+70h] [rbp-1D8h]
  char v37; // [rsp+71h] [rbp-1D7h]
  unsigned int Sizea; // [rsp+74h] [rbp-1D4h]
  unsigned int v40; // [rsp+7Ch] [rbp-1CCh]
  unsigned int v41; // [rsp+80h] [rbp-1C8h]
  PVOID v42; // [rsp+88h] [rbp-1C0h] BYREF
  LARGE_INTEGER v43; // [rsp+90h] [rbp-1B8h] BYREF
  __int64 v44; // [rsp+98h] [rbp-1B0h] BYREF
  unsigned int v45; // [rsp+A0h] [rbp-1A8h]
  __int16 *v46; // [rsp+A8h] [rbp-1A0h]
  LONGLONG i; // [rsp+B0h] [rbp-198h]
  UNICODE_STRING v48; // [rsp+B8h] [rbp-190h] BYREF
  __int64 v49; // [rsp+C8h] [rbp-180h]
  int v50[2]; // [rsp+D0h] [rbp-178h]
  _DWORD *v51; // [rsp+D8h] [rbp-170h]
  _QWORD *v52; // [rsp+E0h] [rbp-168h]
  __int64 v53[12]; // [rsp+F0h] [rbp-158h] BYREF
  _QWORD v54[12]; // [rsp+150h] [rbp-F8h] BYREF
  unsigned __int64 v55[10]; // [rsp+1B0h] [rbp-98h] BYREF

  v52 = a4;
  *(_QWORD *)v50 = a2;
  v7 = 0;
  v8 = 0;
  v41 = 0;
  v43.QuadPart = 0LL;
  v42 = 0LL;
  memset(v55, 0, 0x48uLL);
  v49 = *(_QWORD *)(a2 + 96);
  v37 = 0;
  v55[0] = 0x11477982FFFFFFFFLL;
  memset(v53, 0, 0x58uLL);
  memset(v54, 0, 0x58uLL);
  v9 = a4[1];
  v10 = *a4;
  v45 = *(_DWORD *)(v9 + 24);
  v51 = (_DWORD *)(a2 + 8);
  v36 = NtfsLookupInFileRecord(a1, (CLFS_LSN *)a2, (_DWORD *)(a2 + 8), 32LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v53);
  if ( v36 )
  {
    v11 = 0;
  }
  else
  {
    v8 = LODWORD(v53[0]) - v9;
    v11 = GetSizeForAttributeList(v9) + 24;
    v41 = v11;
  }
  v44 = (unsigned int)(v10 - v9);
  v12 = *(unsigned int *)(v9 + 24);
  v13 = v12 - 8 + v11;
  if ( ((unsigned __int64)(a3 + (unsigned int)v12 + v11) + 52) >> 1 <= v13 )
  {
    LODWORD(v13) = ((unsigned __int64)(a3 + (unsigned int)v12 + v11) + 52) >> 1;
  }
  v14 = *(unsigned __int16 *)(v9 + 20);
  v40 = *(unsigned __int16 *)(v9 + 20);
  v15 = v40;
  v16 = (unsigned int *)(v9 + v14);
  for ( i = v9 + v14; ; i = (LONGLONG)v16 )
  {
    v17 = *v16;
    if ( (_DWORD)v17 == -1 )
    {
      break;
    }
    if ( (_DWORD)v14 == v8 )
    {
      v15 += v11;
    }
    if ( (_DWORD)v14 == (_DWORD)v44 )
    {
      v15 += a3;
    }
    v18 = v16[1];
    v15 += v18;
    if ( (unsigned int)v17 > 0x20 && v15 >= (unsigned int)v13 && (_DWORD)v14 != *(unsigned __int16 *)(v9 + 20) )
    {
      break;
    }
    LODWORD(v14) = v18 + v14;
    v40 = v14;
    v16 = (unsigned int *)((char *)v16 + v18);
  }
  Sizea = *(_DWORD *)(v9 + 24) - v14;
  if ( (_DWORD)v17 == -1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x35F84u);
    }
    LOBYTE(v7) = *v16 != -1;
    NtfsRaiseFsLimitationStatusInternal(v7 + 5, a1, a2, 0LL, 221060LL, v32, NumberOfBytes);
  }
  if ( v36 )
  {
    v48 = 0LL;
    v48.MaximumLength = 2 * *((unsigned __int8 *)v16 + 9);
    v48.Length = v48.MaximumLength;
    v48.Buffer = (PWCH)((char *)v16 + *((unsigned __int16 *)v16 + 5));
    v19 = (UNICODE_STRING *)(v16 + 4);
    if ( *((_BYTE *)v16 + 8) != 1 )
    {
      v19 = 0LL;
    }
    v20 = NtfsLookupInFileRecord(a1, (CLFS_LSN *)a2, (_DWORD *)(a2 + 8), v17, &v48, v19, 0, 0LL, 0, (__int64)v54);
    while ( 1 )
    {
      if ( !v20 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x5C00035FB9LL, v21, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, (__int64)v16, 0x5C00035FB9LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35FB9u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 221113LL);
      }
      if ( v16 == (unsigned int *)v54[0] )
      {
        break;
      }
      if ( v54[5] )
      {
        LODWORD(v35) = 0;
        v20 = NtfsLookupExternalAttribute(a1, a2, *v16, (__int64)&v48, 0LL, 0, 0LL, (size_t)v35, (__int64)v54);
      }
      else
      {
        v20 = NtfsLookupInFileRecord(a1, (CLFS_LSN *)a2, 0LL, *v16, &v48, 0LL, 0, 0LL, 0, (__int64)v54);
      }
    }
    LODWORD(v14) = v40;
    v22 = *(_QWORD *)(v54[4] + 16LL);
  }
  else
  {
    v22 = *(_QWORD *)(a2 + 8);
  }
  v44 = v22;
  for ( j = v9 + (unsigned int)v14; ; j += *(unsigned int *)(j + 4) )
  {
    v46 = (__int16 *)j;
    if ( *(_DWORD *)j == -1 )
    {
      break;
    }
    if ( *(_DWORD *)j == 128 && !*(_BYTE *)(j + 8) && *(_DWORD *)(j + 16) )
    {
      v37 = 1;
      break;
    }
  }
  v24 = (__int16 *)NtfsCloneFileRecord(a1, a2, 0, &v42, (LARGE_INTEGER)&v43);
  i = v43.QuadPart & 0xFFFFFFFFFFFFLL;
  v25 = (__int16 *)((char *)v24 + (unsigned __int16)v24[10]);
  memmove(v25, v16, Sizea);
  *((_DWORD *)v24 + 6) = Sizea + (unsigned __int16)v24[10];
  while ( 1 )
  {
    v46 = v25;
    v27 = *((unsigned int *)v24 + 6);
    if ( v25 >= (__int16 *)((char *)v24 + v27) || *(_DWORD *)v25 == -1 )
    {
      break;
    }
    if ( v25 < v24 || v25 >= (__int16 *)((char *)v24 + *(unsigned int *)(v49 + 360)) )
    {
      v31 = (int)v51;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0xA800035FF4LL, v26, v51, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0xA800035FF4LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35FF4u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, v31, 0, 221172LL);
    }
    if ( v36 )
    {
      UpdateAttributeListEntry(a1, *(__int64 *)v50, &v44, v25[7], (__int64 *)&v43, v24[20], 0LL, v53);
    }
    v25[7] = v24[20]++;
    v25 = (__int16 *)((char *)v25 + *((unsigned int *)v25 + 1));
  }
  v28 = v49;
  *((LARGE_INTEGER *)v24 + 1) = NtfsWriteLog(
                                  a1,
                                  *(_CC_FILE_SIZES **)(v49 + 48),
                                  v42,
                                  2,
                                  (unsigned __int64 *)v24,
                                  v27,
                                  0,
                                  0LL,
                                  0,
                                  i << *(_BYTE *)(v49 + 492),
                                  0,
                                  0,
                                  *(_DWORD *)(v49 + 360));
  *(LARGE_INTEGER *)(v9 + 8) = NtfsWriteLog(
                                 a1,
                                 *(_CC_FILE_SIZES **)(v28 + 48),
                                 (void *)v52[2],
                                 4,
                                 v55,
                                 8,
                                 4,
                                 (unsigned __int64 *)v16,
                                 Sizea,
                                 (v22 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v28 + 492),
                                 v40,
                                 0,
                                 *(_DWORD *)(v28 + 360));
  *(_QWORD *)v16 = v55[0];
  v29 = (_DWORD)v16 - v9;
  *(_DWORD *)(v9 + 24) = v29 + 8;
  *(_DWORD *)(v9 + 24) = (v29 + 15) & 0xFFFFFFF8;
  if ( !v36 )
  {
    if ( v53[2] )
    {
      CcUnpinData((PVOID)v53[2]);
      v53[2] = 0LL;
    }
    if ( v53[5] )
    {
      CcUnpinData((PVOID)v53[5]);
      v53[5] = 0LL;
    }
    if ( v53[9] )
    {
      CcUnpinData((PVOID)v53[9]);
      v53[9] = 0LL;
    }
    memset(v53, 0, 0x58uLL);
    LODWORD(NumberOfBytesa) = v41 - 24;
    CreateAttributeList(a1, *(__int64 *)v50, v9, (__int64)v24, v43.QuadPart, 0LL, NumberOfBytesa, v53);
  }
  if ( v37 )
  {
    v30 = *(unsigned int *)(v9 + 24);
    if ( (unsigned int)v30 < v45 )
    {
      memset((void *)(v9 + v30), 0, v45 - (unsigned int)v30);
    }
  }
  if ( v42 )
  {
    CcUnpinData(v42);
    v42 = 0LL;
  }
  if ( v53[2] )
  {
    CcUnpinData((PVOID)v53[2]);
    v53[2] = 0LL;
  }
  if ( v53[5] )
  {
    CcUnpinData((PVOID)v53[5]);
    v53[5] = 0LL;
  }
  if ( v53[9] )
  {
    CcUnpinData((PVOID)v53[9]);
    v53[9] = 0LL;
  }
  if ( v54[2] )
  {
    CcUnpinData((PVOID)v54[2]);
    v54[2] = 0LL;
  }
  if ( v54[5] )
  {
    CcUnpinData((PVOID)v54[5]);
    v54[5] = 0LL;
  }
  if ( v54[9] )
  {
    CcUnpinData((PVOID)v54[9]);
  }
}
