/*
 * XREFs of NtfsSetRepairState @ 0x14003A970
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x140011BE0 (NtfsDecodeFileObject.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x14003E7E0 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags @ 0x14004EAF4 (NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x14004F700 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsSetRepairState(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  unsigned int v6; // r8d
  __int16 *v7; // r15
  __int16 v8; // r15
  __int64 v9; // r8
  __int64 v10; // rsi
  int v11; // eax
  unsigned int v12; // r8d
  KIRQL v13; // r13
  int v14; // ecx
  int v15; // eax
  int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // r12d
  __int64 v20; // r8
  __int16 v21; // r15
  __int64 v22; // r9
  __int64 v23; // rbx
  unsigned __int16 v24; // r8
  _QWORD v26[9]; // [rsp+70h] [rbp-48h] BYREF
  __int64 v27; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v28; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v29; // [rsp+D8h] [rbp+20h] BYREF

  v4 = 0;
  v27 = 0LL;
  v26[0] = 0LL;
  v29 = 0LL;
  v28 = 0LL;
  v5 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v5 + 16) < 2u )
  {
    v4 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0CF8u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 3017978;
LABEL_76:
      NtfsStatusTraceAndDebugInternal(0LL, v4, v6);
      return v4;
    }
    return v4;
  }
  v7 = *(__int16 **)(a2 + 24);
  if ( !v7 )
  {
    v4 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2E0D07u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 3017992;
      goto LABEL_76;
    }
    return v4;
  }
  v8 = *v7;
  NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), &v27, v26, &v29, &v28, 0);
  if ( !v28 || !_bittest16((const signed __int16 *)(v28 + 104), 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      if ( v28 )
        v21 = *(_WORD *)(v28 + 104);
      else
        LOBYTE(v21) = 0;
      v22 = v28 + 16;
      if ( !v28 )
        v22 = 0LL;
      v23 = *(_QWORD *)(v27 + 248);
      v24 = *(_WORD *)(v23 + 6);
      if ( v24 > 0x40u || (v24 & 1) != 0 )
        v24 = 0;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(
        *(_QWORD *)(v29 + 184),
        (unsigned int)&selfheal_c3348,
        (unsigned int)KeGetCurrentThread(),
        v27,
        *(_WORD *)(v27 + 7872) >> 1,
        *(_QWORD *)(v27 + 7880),
        v24 >> 1,
        v23 + 32,
        v26[0],
        *(_QWORD *)(*(_QWORD *)(v29 + 184) + 8LL),
        *(_WORD *)v22 >> 1,
        *(_QWORD *)(v22 + 8),
        v21);
    }
    v4 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x2E0D23u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 3018020;
      goto LABEL_76;
    }
    return v4;
  }
  if ( (v8 & 6) == 0 )
  {
    if ( (v8 & 0x19) != v8
      || (v8 & 0x11) == 0x11
      || (v8 & 1) == 0 && (v8 & 0xE) != 0
      || (v8 & 1) != 0 && (dword_1400998B8 & 0x4000) != 0 )
    {
      v4 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0D4Eu);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        v6 = 3018063;
        goto LABEL_76;
      }
      return v4;
    }
    LOBYTE(v9) = 1;
    v10 = v27;
    NtfsAcquireSharedVcb(a1, v27, v9);
    v11 = *(_DWORD *)(v10 + 4);
    if ( (v11 & 1) != 0 )
    {
      if ( (v11 & 0x2000000) == 0 || !v8 )
      {
        v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 5536));
        v14 = *(_DWORD *)(v10 + 5564);
        if ( (v8 & 0x10) != 0 )
        {
          *(_DWORD *)(v10 + 5564) = v14 | 0x200;
          dword_1400998B8 |= 0x10000u;
        }
        else
        {
          *(_DWORD *)(v10 + 5564) = v14 & 0xFFFFFDFF;
        }
        if ( (v8 & 1) != 0 )
        {
          v15 = *(_DWORD *)(v10 + 5564) | 2;
          *(_DWORD *)(v10 + 5564) = v15;
          if ( (v8 & 2) != 0 )
          {
            v16 = v15 | 0x20;
            *(_DWORD *)(v10 + 5564) = v16;
            if ( (v8 & 4) != 0 )
              v17 = v16 | 0x100;
            else
              v17 = v16 & 0xFFFFFEFF;
          }
          else
          {
            v17 = v15 & 0xFFFFFEDF;
          }
          *(_DWORD *)(v10 + 5564) = v17;
        }
        else
        {
          *(_DWORD *)(v10 + 5564) &= 0xFFFFFEDD;
          v17 = *(_DWORD *)(v10 + 5564);
        }
        if ( (v8 & 8) != 0 )
          v18 = v17 | 8;
        else
          v18 = v17 & 0xFFFFFFF7;
        *(_DWORD *)(v10 + 5564) = v18;
        if ( v14 == v18 )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 5536), v13);
        }
        else
        {
          v19 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(v10, 0LL, 0LL);
          KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 5536), v13);
          if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 )
          {
            v4 = -1073741662;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_48;
            v12 = 3018170;
            goto LABEL_45;
          }
          LOBYTE(v20) = 1;
          NtfsUpdateRepairConfigurationFlags(a1, v19, v20);
          NtfsUpdateRepairConfigurationFlags(a1, ~(_BYTE)v19 & 0x1F, 0LL);
        }
LABEL_48:
        NtfsReleaseVcb(a1, v10);
        if ( NtfsStatusDebugFlags && v4 )
          NtfsStatusTraceAndDebugInternal(a1, v4, 0x2E0DD1u);
        NtfsExtendedCompleteRequestInternal(a1, a2, v4, a2 != 0, (v4 & 0x80000000) == 0);
        return v4;
      }
      v4 = -1073741662;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_48;
      v12 = 3018084;
    }
    else
    {
      v4 = -1073741202;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_48;
      v12 = 3018076;
    }
LABEL_45:
    NtfsStatusTraceAndDebugInternal(0LL, v4, v12);
    goto LABEL_48;
  }
  v4 = -1073741822;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000002, 0x2E0D2Fu);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741822, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
  {
    v6 = 3018032;
    goto LABEL_76;
  }
  return v4;
}
