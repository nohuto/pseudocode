/*
 * XREFs of NtfsCleanChildFileRecord
 * Callers:
 *     NtfsCleanFileAndDirectoryMetadataWorker
 * Callees:
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanAttributeList
 *     NtfsCleanDirectory
 *     NtfsCleanIndexRoot
 *     NtfsIsZeroMemory
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsCleanChildFileRecord(__int64 a1, __int64 a2, __int64 a3, void *a4)
{
  __int64 v4; // rax
  char v5; // bp
  unsigned __int64 v7; // rbx
  unsigned __int64 v10; // r15
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned __int64 v13; // r14
  _BYTE *v14; // r9
  __int64 v15; // rax
  unsigned __int64 v16; // rax
  size_t v17; // r8
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // r9
  size_t v20; // r8
  _BYTE *v21; // rbx
  size_t v22; // r8
  int v23; // ebp
  __int64 v24; // [rsp+78h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a2 + 96);
  v5 = 0;
  v7 = a3 + *(unsigned __int16 *)(a3 + 20);
  LOBYTE(v24) = 0;
  v10 = a3 + *(unsigned int *)(v4 + 360);
  if ( (*(_BYTE *)(a3 + 22) & 1) == 0 || v7 >= v10 )
  {
    v23 = a2 + 8;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x18C0003768ELL, (__int64)a4, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x18C0003768ELL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3768Eu);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, v23, a2, 226958LL);
  }
  while ( 1 )
  {
    if ( v7 + 8 > v10 )
    {
LABEL_42:
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x191000376ADLL, (__int64)a4, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v7, 0x191000376ADLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x376ADu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226989LL);
    }
    if ( *(_DWORD *)v7 == -1 )
    {
      break;
    }
    v11 = *(unsigned int *)(v7 + 4);
    if ( !(_DWORD)v11 || v7 + v11 > v10 )
    {
      goto LABEL_42;
    }
    v12 = *(unsigned __int8 *)(v7 + 9);
    v13 = v7 + *(unsigned int *)(v7 + 4);
    if ( (_BYTE)v12 )
    {
      v14 = (_BYTE *)(v7 + *(unsigned __int16 *)(v7 + 10) + 2 * v12);
      if ( *(_BYTE *)(v7 + 8) )
      {
        v15 = *(unsigned __int16 *)(v7 + 32);
      }
      else
      {
        v15 = *(unsigned __int16 *)(v7 + 20);
      }
      v16 = v7 + v15;
      if ( v16 < (unsigned __int64)v14 || v16 > v13 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x192000376E6LL, (__int64)v14, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v7, 0x192000376E6LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x376E6u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 227046LL);
      }
      if ( !NtfsIsZeroMemory(v14, (unsigned int)(v16 - (_DWORD)v14), (unsigned int)(v16 - (_DWORD)v14)) )
      {
        memset(a4, 0, v17);
        v5 = 1;
        LOBYTE(v24) = 1;
      }
    }
    if ( !*(_BYTE *)(v7 + 8) )
    {
      v18 = v7 + *(unsigned __int16 *)(v7 + 20);
      v19 = v18 + *(unsigned int *)(v7 + 16);
      if ( v19 > v13 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x1930003770BLL, v19, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v7, 0x1930003770BLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3770Bu);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 227083LL);
      }
      if ( !NtfsIsZeroMemory(
              (_BYTE *)(v18 + *(unsigned int *)(v7 + 16)),
              (unsigned int)(v13 - v19),
              (unsigned int)(v13 - v19)) )
      {
        memset(a4, 0, v20);
        v5 = 1;
        LOBYTE(v24) = 1;
      }
    }
    if ( *(_DWORD *)v7 == 32 )
    {
      NtfsCleanAttributeList(a1, a2, v7, &v24);
      goto LABEL_27;
    }
    if ( *(_DWORD *)v7 == 144 )
    {
      NtfsCleanIndexRoot(a1, a2, v7, &v24);
LABEL_27:
      v5 = v24;
      goto LABEL_28;
    }
    if ( *(_DWORD *)v7 == 160 && !*(_QWORD *)(v7 + 16) )
    {
      if ( *(_QWORD *)(v7 + 40) )
      {
        NtfsCleanDirectory(a1, a2, v7);
      }
    }
LABEL_28:
    v7 = v13;
  }
  if ( *(_DWORD *)(v7 + 4) != 289896834 )
  {
    *(_DWORD *)(v7 + 4) = 289896834;
    v5 = 1;
  }
  v21 = (_BYTE *)(v7 + 8);
  if ( !NtfsIsZeroMemory(v21, (unsigned int)(v10 - (_DWORD)v21), (unsigned int)(v10 - (_DWORD)v21)) )
  {
    memset(v21, 0, v22);
    v5 = 1;
  }
  if ( v5 )
  {
    CcSetDirtyPinnedData(a4, 0LL);
  }
}
