/*
 * XREFs of NtfsOplockRequest @ 0x1C00BB404
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsOplockRequest(__int64 a1, _IRP *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  int v6; // r15d
  __int64 v7; // rcx
  __int64 v8; // rdi
  char v9; // si
  __int64 v10; // r9
  int v11; // ecx
  int v12; // r12d
  unsigned int v13; // ecx
  int v14; // ecx
  __int64 v15; // rcx
  __int64 v16; // r12
  __int64 v17; // rax
  char v18; // r13
  _QWORD *v19; // r12
  __int64 v20; // r15
  _QWORD *v21; // r15
  ULONG v22; // r9d
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdi
  __int64 v26; // rcx
  __int64 v27; // r13
  _QWORD *v28; // r13
  __int64 v29; // rcx
  unsigned __int32 v30; // edi
  int v32; // r8d
  char v33; // [rsp+30h] [rbp-68h]
  char v34; // [rsp+31h] [rbp-67h]
  int v35; // [rsp+34h] [rbp-64h]
  __int64 v36; // [rsp+38h] [rbp-60h]
  __int64 v37; // [rsp+40h] [rbp-58h]
  __int64 v38; // [rsp+48h] [rbp-50h]
  __int64 v39; // [rsp+50h] [rbp-48h]
  _IRP *Irp; // [rsp+A8h] [rbp+10h]
  signed int Flags; // [rsp+B0h] [rbp+18h]
  ULONG OpenCount; // [rsp+B8h] [rbp+20h]

  Irp = a2;
  OpenCount = 0;
  v35 = 0;
  v4 = 0LL;
  v38 = 0LL;
  v34 = 0;
  v5 = *((_QWORD *)a2 + 23);
  v6 = *(_DWORD *)(v5 + 24);
  v7 = *(_QWORD *)(v5 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  v9 = 1;
  if ( v8 )
  {
    v10 = *(_QWORD *)(v7 + 32);
    v39 = v10;
    v36 = *(_QWORD *)(v8 + 168);
    v37 = v36;
    v11 = *(_DWORD *)(*(_QWORD *)(v8 + 176) + 4LL);
    if ( (v11 & 1) == 0 && (!v10 || *(_BYTE *)(v10 + 88) != 4 || (v11 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v10 )
      goto LABEL_107;
    v12 = *(unsigned __int8 *)(v10 + 88);
    v4 = 0LL;
  }
  else
  {
    v10 = 0LL;
    v39 = 0LL;
    v12 = 1;
    v36 = v37;
  }
  if ( v12 != 3 && (v12 != 2 || *(_WORD *)v8 == 1798) )
  {
LABEL_107:
    v30 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1186689);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v30;
    v32 = 1186690;
LABEL_111:
    NtfsStatusTraceAndDebugInternal(0LL, v30, v32);
    return v30;
  }
  v13 = *(_DWORD *)(v5 + 8);
  if ( v13 && v6 != 590400 )
  {
    v30 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1186700);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v30;
    v32 = 1186701;
    goto LABEL_111;
  }
  if ( v10 && (*(_DWORD *)(v10 + 4) & 0x2000) != 0 )
  {
    v30 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1186713);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v30;
    v32 = 1186714;
    goto LABEL_111;
  }
  if ( v6 == 590400 )
  {
    v4 = *((_QWORD *)a2 + 3);
    v38 = v4;
    if ( *(_DWORD *)(v5 + 16) < 0xCu || v13 < 0x18 )
    {
      v30 = -1073741789;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1186735);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741789, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v30;
      v32 = 1186736;
      goto LABEL_111;
    }
  }
  if ( v12 != 3 )
  {
LABEL_16:
    *(_DWORD *)(a1 + 8) |= 1u;
    if ( v6 == 589916
      || (v14 = 273, (unsigned int)(v6 - 589824) <= 8) && _bittest(&v14, v6 - 589824)
      || v6 == 590400 && (*(_DWORD *)(v4 + 8) & 1) != 0 )
    {
      NtfsAcquireExclusiveFcb(a1, v36, v8, 0);
      v35 = 1;
      v15 = *(_QWORD *)(v36 + 296);
      if ( v15 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v15 + 136), 1u);
        v34 = 1;
        if ( *(_QWORD *)(*(_QWORD *)(v36 + 296) + 24LL)
          || v12 == 3 && (v29 = *(_QWORD *)(v8 + 512)) != 0 && !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v29 + 120)) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741598, 1186795);
          Flags = -1073741598;
LABEL_91:
          v25 = v37;
LABEL_92:
          if ( v34 )
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v25 + 296) + 136LL));
          if ( v35 )
            NtfsReleaseFcb(a1, v25);
          if ( (_BYTE)NtfsStatusDebugFlags && Flags )
            NtfsStatusTraceAndDebugInternal(a1, Flags, 1186980);
          v30 = Flags;
          NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, Flags, Irp != 0LL, Flags >= 0);
          return v30;
        }
      }
      if ( FsRtlOplockIsSharedRequest(Irp) )
      {
        if ( v12 == 2 )
        {
          v26 = *(_QWORD *)(v8 + 544);
          if ( v26 )
            OpenCount = (unsigned __int8)FsRtlCheckLockForOplockRequest(v26, v8 + 24) == 0;
        }
      }
      else
      {
        OpenCount = *(_DWORD *)(v8 + 192);
      }
      v16 = v36;
    }
    else
    {
      if ( ((unsigned int)(v6 - 589836) > 8 || !_bittest(&v14, v6 - 589836))
        && v6 != 589904
        && (v6 != 590400 || (*(_DWORD *)(v4 + 8) & 2) == 0) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1186849);
        Flags = -1073741811;
        goto LABEL_91;
      }
      v16 = v36;
      NtfsAcquireSharedFcb(a1, v36, v8, 0);
      v35 = 1;
    }
    if ( v6 == 589916 || v6 == 589832 )
      goto LABEL_31;
    if ( v6 != 590400 )
      goto LABEL_41;
    if ( (*(_DWORD *)(v38 + 4) & 2) != 0 )
    {
LABEL_31:
      if ( !*(_WORD *)(v16 + 172) || (v17 = *(_QWORD *)(v39 + 72)) != 0 && (*(_DWORD *)(v17 + 4) & 1) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741738, 1186867);
        Flags = -1073741738;
        goto LABEL_91;
      }
    }
    if ( v6 == 590400 && !FsRtlOplockIsSharedRequest(Irp) && *(_DWORD *)(v8 + 192) > 1u )
    {
      v18 = 1;
      v33 = 1;
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v8 + 168) + 96LL) + 8LL));
      v19 = (_QWORD *)(v8 + 464);
      if ( (_QWORD *)*v19 == v19 )
        v20 = 0LL;
      else
        v20 = *v19 - 40LL;
      while ( v20 )
      {
        if ( (*(_DWORD *)(v20 + 4) & 0x88000) == 0 && (*(_DWORD *)(v20 + 8) & 0x40) != 0 )
        {
          v27 = v20;
          do
          {
            v28 = *(_QWORD **)(v27 + 40);
            if ( v19 == v28 )
              break;
            v27 = (__int64)(v28 - 5);
            if ( v27
              && (*(_DWORD *)(v27 + 4) & 0x88000) == 0
              && (*(_DWORD *)(v27 + 8) & 0x40) != 0
              && !FsRtlOplockKeysEqual(*(PFILE_OBJECT *)(v20 + 112), *(PFILE_OBJECT *)(v27 + 112)) )
            {
              v33 = 0;
              break;
            }
          }
          while ( v27 );
          v18 = v33;
          break;
        }
        v21 = *(_QWORD **)(v20 + 40);
        if ( v19 == v21 )
          v20 = 0LL;
        else
          v20 = (__int64)(v21 - 5);
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v8 + 168) + 96LL) + 8LL));
      v22 = v18 != 0;
      goto LABEL_42;
    }
LABEL_41:
    v22 = 0;
LABEL_42:
    Flags = FsRtlOplockFsctrlEx((POPLOCK)(v8 + 88), Irp, OpenCount, v22);
    Irp = 0LL;
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 176) + 4LL) & 0x4000005) == 1
      && *(_WORD *)v8 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(v8 + 88)) )
    {
      if ( *(_DWORD *)(v8 + 436)
        || (v23 = *(_QWORD *)(v8 + 544)) != 0 && *(_BYTE *)(v23 + 16)
        || (v24 = *(_QWORD *)(v8 + 176), (*(_DWORD *)(v24 + 4) & 0x2000000) != 0)
        || (*(_DWORD *)(v8 + 496) & 0x4000000) != 0
        || *(_QWORD *)(v8 + 512)
        || *(_QWORD *)(v24 + 40) )
      {
        v9 = 2;
      }
    }
    else
    {
      v9 = 0;
    }
    *(_BYTE *)(v8 + 5) = v9;
    v25 = v36;
    goto LABEL_92;
  }
  if ( v6 == 590400 && FsRtlOplockIsSharedRequest(a2) )
  {
    v4 = v38;
    goto LABEL_16;
  }
  v30 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1186748);
  NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, 1u, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v32 = 1186749;
    goto LABEL_111;
  }
  return v30;
}
