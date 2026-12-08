/*
 * XREFs of NtfsSetRepairState
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer
 *     NtfsAcquireSharedVcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseVcb
 *     NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateRepairConfigurationFlags
 */

__int64 __fastcall NtfsSetRepairState(__int64 a1, PIRP a2)
{
  unsigned int v4; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  unsigned int v6; // r8d
  _IRP *MasterIrp; // r15
  CSHORT Type; // r15
  __int64 v9; // rsi
  int v10; // eax
  unsigned int v11; // r8d
  KIRQL v12; // r13
  int v13; // ecx
  int v14; // eax
  int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  int v18; // r12d
  int v19; // r15d
  unsigned __int16 *v20; // r9
  __int64 v21; // rbx
  unsigned __int16 v22; // r8
  __int64 v24; // [rsp+20h] [rbp-98h]
  __int64 v25; // [rsp+30h] [rbp-88h]
  _QWORD v26[9]; // [rsp+70h] [rbp-48h] BYREF
  __int64 v27; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v28; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v29; // [rsp+D8h] [rbp+20h] BYREF

  v4 = 0;
  v27 = 0LL;
  v26[0] = 0LL;
  v29 = 0LL;
  v28 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.Create.Options < 2 )
  {
    v4 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0CF8u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 3017978;
LABEL_76:
      NtfsStatusTraceAndDebugInternal(0LL, v4, v6);
      return v4;
    }
    return v4;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( !MasterIrp )
  {
    v4 = -1073741592;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2E0D07u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741592, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 3017992;
      goto LABEL_76;
    }
    return v4;
  }
  Type = MasterIrp->Type;
  NtfsDecodeFileObject(a1, CurrentStackLocation->FileObject, &v27, (_IO_STATUS_BLOCK *)v26, &v29, &v28, 0);
  if ( !v28 || !_bittest16((const signed __int16 *)(v28 + 104), 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      if ( v28 )
      {
        v19 = *(unsigned __int16 *)(v28 + 104);
      }
      else
      {
        v19 = 0;
      }
      v20 = (unsigned __int16 *)(v28 + 16);
      if ( !v28 )
      {
        v20 = 0LL;
      }
      v21 = *(_QWORD *)(v27 + 248);
      v22 = *(_WORD *)(v21 + 6);
      if ( v22 > 0x40u || (v22 & 1) != 0 )
      {
        v22 = 0;
      }
      LODWORD(v25) = v22 >> 1;
      LODWORD(v24) = *(unsigned __int16 *)(v27 + 7872) >> 1;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(
        *(_QWORD *)(v29 + 184),
        &selfheal_c3348,
        KeGetCurrentThread(),
        v27,
        v24,
        *(_QWORD *)(v27 + 7880),
        v25,
        v21 + 32,
        v26[0],
        *(_QWORD *)(*(_QWORD *)(v29 + 184) + 8LL),
        *v20 >> 1,
        *((_QWORD *)v20 + 1),
        v19);
    }
    v4 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x2E0D23u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 3018020;
      goto LABEL_76;
    }
    return v4;
  }
  if ( (Type & 6) == 0 )
  {
    if ( (Type & 0x19) != Type
      || (Type & 0x11) == 0x11
      || (Type & 1) == 0 && (Type & 0xE) != 0
      || (Type & 1) != 0 && (dword_1400998B8 & 0x4000) != 0 )
    {
      v4 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0D4Eu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v6 = 3018063;
        goto LABEL_76;
      }
      return v4;
    }
    v9 = v27;
    NtfsAcquireSharedVcb(a1, v27, 1);
    v10 = *(_DWORD *)(v9 + 4);
    if ( (v10 & 1) != 0 )
    {
      if ( (v10 & 0x2000000) == 0 || !Type )
      {
        v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 5536));
        v13 = *(_DWORD *)(v9 + 5564);
        if ( (Type & 0x10) != 0 )
        {
          *(_DWORD *)(v9 + 5564) = v13 | 0x200;
          dword_1400998B8 |= 0x10000u;
        }
        else
        {
          *(_DWORD *)(v9 + 5564) = v13 & 0xFFFFFDFF;
        }
        if ( (Type & 1) != 0 )
        {
          v14 = *(_DWORD *)(v9 + 5564) | 2;
          *(_DWORD *)(v9 + 5564) = v14;
          if ( (Type & 2) != 0 )
          {
            v15 = v14 | 0x20;
            *(_DWORD *)(v9 + 5564) = v15;
            if ( (Type & 4) != 0 )
            {
              v16 = v15 | 0x100;
            }
            else
            {
              v16 = v15 & 0xFFFFFEFF;
            }
          }
          else
          {
            v16 = v14 & 0xFFFFFEDF;
          }
          *(_DWORD *)(v9 + 5564) = v16;
        }
        else
        {
          *(_DWORD *)(v9 + 5564) &= 0xFFFFFEDD;
          v16 = *(_DWORD *)(v9 + 5564);
        }
        if ( (Type & 8) != 0 )
        {
          v17 = v16 | 8;
        }
        else
        {
          v17 = v16 & 0xFFFFFFF7;
        }
        *(_DWORD *)(v9 + 5564) = v17;
        if ( v13 == v17 )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 5536), v12);
        }
        else
        {
          v18 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(v9, 0, 0);
          KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 5536), v12);
          if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
          {
            v4 = -1073741662;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_48;
            }
            v11 = 3018170;
            goto LABEL_45;
          }
          NtfsUpdateRepairConfigurationFlags(a1, v18, 1);
          NtfsUpdateRepairConfigurationFlags(a1, ~(_BYTE)v18 & 0x1F, 0);
        }
LABEL_48:
        NtfsReleaseVcb(a1, v9);
        if ( NtfsStatusDebugFlags && v4 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v4, 0x2E0DD1u);
        }
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v4, a2 != 0LL, (v4 & 0x80000000) == 0);
        return v4;
      }
      v4 = -1073741662;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_48;
      }
      v11 = 3018084;
    }
    else
    {
      v4 = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_48;
      }
      v11 = 3018076;
    }
LABEL_45:
    NtfsStatusTraceAndDebugInternal(0LL, v4, v11);
    goto LABEL_48;
  }
  v4 = -1073741822;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000002, 0x2E0D2Fu);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741822, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v6 = 3018032;
    goto LABEL_76;
  }
  return v4;
}
