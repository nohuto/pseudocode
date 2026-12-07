/*
 * XREFs of NtfsReadUsnWorker
 * Callers:
 *     NtfsReadFileUsnData
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtfsReadUsnWorker(__int64 a1, __int64 a2, char **a3)
{
  char *v6; // r13
  unsigned int v7; // ebx
  __int64 v8; // rcx
  char i; // cl
  __int64 v10; // r9
  __int64 v11; // rdi
  __int64 v12; // rcx
  unsigned int v13; // r12d
  __int64 v14; // rax
  int v15; // esi
  __int64 v16; // rcx
  char v17; // si
  volatile void *v18; // rcx
  size_t v19; // r8
  volatile void *v20; // rdx
  char v21; // al
  char v22; // al
  size_t v24; // [rsp+38h] [rbp-130h]
  size_t v25; // [rsp+38h] [rbp-130h]
  char v26; // [rsp+50h] [rbp-118h]
  unsigned __int16 v27; // [rsp+52h] [rbp-116h]
  unsigned __int8 v28; // [rsp+58h] [rbp-110h]
  __int64 v29; // [rsp+60h] [rbp-108h]
  _QWORD v30[12]; // [rsp+70h] [rbp-F8h] BYREF
  _QWORD Source[10]; // [rsp+D0h] [rbp-98h] BYREF

  memset(v30, 0, 0x58uLL);
  v6 = *a3;
  v7 = 0;
  v26 = *((_BYTE *)a3 + 44);
  LOBYTE(v8) = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v30);
  while ( (_BYTE)v8 )
  {
    v11 = v30[0] + *(unsigned __int16 *)(v30[0] + 20LL);
    if ( (*(_BYTE *)(v11 + 65) & 1) != 0 )
    {
      goto LABEL_9;
    }
    if ( v30[5] )
    {
      LODWORD(v24) = 0;
      v21 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v24, (__int64)v30);
    }
    else
    {
      v21 = NtfsLookupInFileRecord(a1, a2, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v30);
    }
    LOBYTE(v8) = v21;
  }
  NtfsCleanupAttributeContext(v8, v30);
  memset(v30, 0, 0x58uLL);
  for ( i = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v30); ; i = v22 )
  {
    if ( !i )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x10C00122BF9LL, v10, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x10C00122BF9LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x122BF9u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1190905LL);
    }
    v11 = v30[0] + *(unsigned __int16 *)(v30[0] + 20LL);
    if ( (*(_BYTE *)(v11 + 65) & 2) == 0 )
    {
      break;
    }
    if ( v30[5] )
    {
      LODWORD(v25) = 0;
      v22 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v25, (__int64)v30);
    }
    else
    {
      v22 = NtfsLookupInFileRecord(a1, a2, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v30);
    }
  }
LABEL_9:
  v27 = *((_WORD *)a3 + 21);
  v12 = *(unsigned __int8 *)(v11 + 64);
  v28 = *(_BYTE *)(v11 + 64);
  v13 = (2 * (v12 + (v27 < 3u ? 30 : 38)) + 7) & 0xFFFFFFF8;
  if ( v13 > *((_DWORD *)a3 + 2) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x122C0Fu);
    }
    v7 = -1073741789;
  }
  else
  {
    v14 = *(_QWORD *)(a2 + 288);
    v29 = v14;
    if ( v14 >= (__int64)a3[2] && v14 <= (__int64)a3[3] )
    {
      v15 = *(_DWORD *)(a2 + 176) & 0x5AFFB7;
      if ( (*(_DWORD *)(a2 + 176) & 0x30000000) != 0 )
      {
        v15 = *(_DWORD *)(a2 + 176) & 0x5AFFA7 | 0x10;
      }
      if ( !v15 )
      {
        v15 = 128;
      }
      memset(Source, 0, sizeof(Source));
      v16 = *(_QWORD *)(a2 + 8);
      LODWORD(Source[0]) = v13;
      if ( v27 < 3u )
      {
        HIDWORD(Source[0]) = 2;
        Source[1] = v16;
        Source[2] = *(_QWORD *)v11;
        Source[3] = v29;
        memset(&Source[4], 0, 20);
        HIDWORD(Source[6]) = v15;
        LOWORD(Source[7]) = 2 * v28;
        WORD1(Source[7]) = 60;
        v17 = v26;
        if ( v26 )
        {
          RtlCopyToUser(v6, Source, 0x40uLL);
        }
        else
        {
          RtlCopyVolatileMemory(v6, Source, 0x40uLL);
        }
        v18 = v6 + 60;
      }
      else
      {
        HIDWORD(Source[0]) = 3;
        Source[2] = 0LL;
        Source[1] = v16;
        Source[4] = 0LL;
        Source[3] = *(_QWORD *)v11;
        Source[5] = v29;
        memset(&Source[6], 0, 20);
        HIDWORD(Source[8]) = v15;
        LOWORD(Source[9]) = 2 * v28;
        WORD1(Source[9]) = 76;
        v17 = v26;
        if ( v26 )
        {
          RtlCopyToUser(v6, Source, 0x50uLL);
        }
        else
        {
          RtlCopyVolatileMemory(v6, Source, 0x50uLL);
        }
        v18 = v6 + 76;
      }
      v19 = 2LL * *(unsigned __int8 *)(v11 + 64);
      v20 = (volatile void *)(v11 + 66);
      if ( v17 )
      {
        RtlCopyToUser(v18, v20, v19);
      }
      else
      {
        RtlCopyVolatileMemory(v18, v20, v19);
      }
      *a3 = &v6[v13];
      *((_DWORD *)a3 + 2) -= v13;
      *((_DWORD *)a3 + 3) += v13;
    }
  }
  NtfsCleanupAttributeContext(v12, v30);
  return v7;
}
