/*
 * XREFs of NtfsModifyAttributeFlags @ 0x1C015F8C4
 * Callers:
 *     NtfsRenameAttributePriv @ 0x1C0160810 (NtfsRenameAttributePriv.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinMappedData @ 0x1C00B4918 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsConvertToNonresident @ 0x1C00DC6DC (NtfsConvertToNonresident.c)
 *     NtfsRestartChangeValue @ 0x1C00E0C98 (NtfsRestartChangeValue.c)
 *     NtfsAddAllocation @ 0x1C00E233C (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00E91B0 (NtfsSetTotalAllocatedField.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0169938 (NtfsAttachCorruption_IndexAttribute.c)
 */

char __fastcall NtfsModifyAttributeFlags(__int64 a1, __int64 a2, __int16 a3)
{
  __int64 v6; // rsi
  _DWORD *v7; // r8
  int v8; // r9d
  _WORD *v9; // r14
  unsigned __int16 v10; // cx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  _WORD *v16; // r14
  unsigned int v17; // r15d
  char v18; // r12
  __int64 v19; // rdx
  int v20; // r8d
  __int64 v21; // rcx
  int v22; // r9d
  __int64 v23; // rax
  __int64 v24; // r8
  unsigned int v25; // eax
  unsigned __int16 v26; // cx
  __int64 v27; // rdx
  char v28; // cl
  __int64 v29; // r9
  __int64 v30; // rcx
  char v31; // di
  int v32; // eax
  int v33; // eax
  __int64 v35; // rsi
  char v36; // [rsp+70h] [rbp-138h]
  char v37; // [rsp+73h] [rbp-135h]
  char v38; // [rsp+74h] [rbp-134h]
  bool v39; // [rsp+78h] [rbp-130h]
  unsigned int v40; // [rsp+80h] [rbp-128h]
  __int64 v41; // [rsp+90h] [rbp-118h]
  bool v42; // [rsp+98h] [rbp-110h]
  bool v43; // [rsp+9Ch] [rbp-10Ch]
  void *Src[12]; // [rsp+A0h] [rbp-108h] BYREF
  __int64 v45; // [rsp+100h] [rbp-A8h]
  __int64 v46; // [rsp+108h] [rbp-A0h]
  __int128 v47; // [rsp+110h] [rbp-98h] BYREF
  __int64 v48; // [rsp+120h] [rbp-88h]

  v45 = *(_QWORD *)(a2 + 168);
  v6 = v45;
  v41 = *(_QWORD *)(a2 + 176);
  v39 = 0;
  v38 = 0;
  v36 = 0;
  v37 = 0;
  memset(Src, 0, 0x58uLL);
  v7 = (_DWORD *)(v45 + 8);
  if ( (unsigned __int16)(*(_WORD *)a2 - 1795) <= 1u )
  {
    if ( !NtfsLookupInFileRecord(a1, v45, v7, 144, (PCUNICODE_STRING)(a2 + 248), 0LL, 0, 0LL, 0, (__int64)Src) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2,
        213176,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4C000340B8LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 213176);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 213176LL);
    }
    v9 = Src[0];
  }
  else
  {
    if ( !NtfsLookupInFileRecord(
            a1,
            v45,
            v7,
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)Src)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 213183, v8, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000340BFLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 213183);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 213183LL);
    }
    v9 = Src[0];
    if ( (a3 & 0x4000) != 0 && !*((_BYTE *)Src[0] + 8) )
      NtfsConvertToNonresident(a1, v6, (__int64)Src[0], 1, Src);
  }
  v10 = v9[6];
  v43 = (unsigned __int8)v10 != (unsigned __int8)a3;
  v42 = ((a3 ^ v10) & 0x8000u) != 0;
  if ( (((unsigned __int16)a3 ^ v10) & 0x4000) != 0 )
  {
    v11 = *(_QWORD *)(v6 + 296);
    if ( v11 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v11 + 136), 1u);
      v36 = 1;
      v12 = *(_QWORD *)(v6 + 296);
      if ( (*(_DWORD *)(v12 + 4) & 1) != 0 || *(_QWORD *)(v12 + 24) || (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1072103362, 213269);
        NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 213269LL);
      }
    }
    v38 = 1;
  }
  v13 = *(_QWORD *)(a2 + 168);
  if ( Src[6] )
    v14 = *((unsigned int *)Src[4] + 4);
  else
    v14 = *(unsigned int *)(v13 + 8);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(v13 + 88) + 48LL),
    (LARGE_INTEGER)(v14 << *(_BYTE *)(*(_QWORD *)(v13 + 88) + 476LL)),
    *(_DWORD *)(*(_QWORD *)(v13 + 88) + 344LL),
    &Src[2]);
  v16 = Src[0];
  v17 = *(_DWORD *)(a2 + 436);
  v18 = *(_BYTE *)(a2 + 446);
  if ( *(_DWORD *)Src[0] == 128 )
  {
    if ( (a3 & 0x80FF) != 0 )
    {
      v19 = v41;
      if ( (*((_WORD *)Src[0] + 6) & 0x80FF) == 0 )
      {
        v39 = 1;
        v17 = 16 << *(_DWORD *)(*(_QWORD *)(a2 + 176) + 472LL);
        v18 = 4;
        while ( v17 > *(_DWORD *)(v41 + 4752) )
        {
          --v18;
          v17 >>= 1;
        }
      }
    }
    else
    {
      v39 = (*((_WORD *)Src[0] + 6) & 0x80FF) != 0;
      v17 = 0;
      v18 = 0;
      v19 = v41;
    }
  }
  else
  {
    v19 = v41;
  }
  if ( *((_BYTE *)Src[0] + 8) )
  {
    if ( (a3 & 0x80FF) != 0 && (*(_WORD *)(a2 + 444) & 0x80FF) == 0 )
    {
      v15 = *(__int64 *)(a2 + 24) >> *(_BYTE *)(v19 + 472);
      v46 = v15;
      if ( ((unsigned int)v15 & ((1 << v18) - 1)) != 0 )
      {
        NtfsAddAllocation(a1, 0LL, a2, v15, (1 << v18) - ((unsigned int)v15 & ((1 << v18) - 1)), 0, 0LL);
        if ( (*(_DWORD *)(a2 + 184) & 0x10) != 0 )
        {
          *(_QWORD *)(*(_QWORD *)(a2 + 168) + 144LL) = *(_QWORD *)(a2 + 456);
          *(_DWORD *)(*(_QWORD *)(a2 + 168) + 168LL) |= 0x40000000u;
          v37 = 1;
        }
        NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
        NtfsCleanupAttributeContext(v21, Src);
        memset(Src, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(a2 + 168),
                (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
                *(_DWORD *)(a2 + 240),
                (PCUNICODE_STRING)(a2 + 248),
                0LL,
                0,
                0LL,
                0,
                (__int64)Src)
          && (*(_DWORD *)(a2 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 213432, v22, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000341B8LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 213432);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 213432LL);
        }
        v23 = *(_QWORD *)(a2 + 168);
        if ( Src[6] )
          v24 = *((unsigned int *)Src[4] + 4);
        else
          v24 = *(unsigned int *)(v23 + 8);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(v23 + 88) + 48LL),
          (LARGE_INTEGER)(v24 << *(_BYTE *)(*(_QWORD *)(v23 + 88) + 476LL)),
          *(_DWORD *)(*(_QWORD *)(v23 + 88) + 344LL),
          &Src[2]);
        v16 = Src[0];
      }
    }
    v25 = (unsigned __int16)v16[16];
    v40 = v25;
    v26 = v16[5];
    if ( v26 )
    {
      v25 = v26;
      v40 = v26;
    }
    if ( v25 > 0x48 )
    {
      v35 = v6 + 8;
      NtfsAttachCorruption_BadFRS(a1, 2, 213460, v15, v35, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4D000341D4LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 213460);
      NtfsRaiseStatusInternal(a1, -1073741566, v35, 0, 213460LL);
    }
    memmove(&v47, v16, v25);
    v20 = v40;
  }
  else
  {
    v47 = *(_OWORD *)Src[0];
    v48 = *((_QWORD *)Src[0] + 2);
    v20 = 24;
    v40 = 24;
  }
  WORD6(v47) = a3;
  if ( Src[6] )
  {
    v28 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 476LL);
    v29 = *((unsigned int *)Src[4] + 4);
  }
  else
  {
    v27 = *(_QWORD *)(a2 + 168);
    v28 = *(_BYTE *)(*(_QWORD *)(v27 + 88) + 476LL);
    v29 = *(unsigned int *)(v27 + 8);
  }
  NtfsWriteLog(
    a1,
    *(_QWORD *)(v41 + 48),
    Src[2],
    7,
    (__int64 *)&v47,
    v20,
    7,
    (__int64 *)v16,
    v20,
    v29 << v28,
    (_WORD)v16 - LOWORD(Src[1]),
    0,
    *(_DWORD *)(v41 + 344));
  NtfsRestartChangeValue((__int64)Src[1], (_DWORD)v16 - LODWORD(Src[1]), 0, &v47, v40, 0);
  v30 = 0LL;
  if ( v39 )
  {
    NtfsSetTotalAllocatedField(a1, a2, a3 & 0x80FF);
    v30 = 0LL;
  }
  if ( v43 && ((*(_DWORD *)(a2 + 184) & 0x10) != 0 || *(_DWORD *)v16 == 160) )
  {
    if ( (_BYTE)a3 )
      *(_DWORD *)(v6 + 160) |= 0x800u;
    else
      *(_DWORD *)(v6 + 160) &= ~0x800u;
    *(_DWORD *)(v6 + 168) |= 4u;
    *(_DWORD *)(v6 + 4) |= 0x10u;
    v31 = 1;
  }
  else
  {
    v31 = v37;
  }
  if ( v42 && a3 < 0 )
  {
    v32 = *(_DWORD *)(v6 + 160);
    if ( (v32 & 0x200) == 0 )
    {
      *(_DWORD *)(v6 + 160) = v32 | 0x200;
      *(_DWORD *)(v6 + 168) |= 4u;
      *(_DWORD *)(v6 + 4) |= 0x10u;
      v31 = 1;
    }
  }
  if ( v38 )
  {
    v30 = 0x4000LL;
    if ( (a3 & 0x4000) != 0 )
    {
      v33 = *(_DWORD *)(v6 + 160);
      if ( (v33 & 0x4000) == 0 )
      {
        *(_DWORD *)(v6 + 160) = v33 | 0x4000;
        *(_DWORD *)(v6 + 168) |= 4u;
        *(_DWORD *)(v6 + 4) |= 0x10u;
        v31 = 1;
      }
    }
  }
  *(_DWORD *)(a2 + 436) = v17;
  *(_BYTE *)(a2 + 446) = v18;
  *(_WORD *)(a2 + 444) = a3;
  NtfsCleanupAttributeContext(v30, Src);
  if ( v36 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v6 + 296) + 136LL));
  return v31;
}
