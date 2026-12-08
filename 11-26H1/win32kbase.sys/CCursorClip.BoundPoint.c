/*
 * XREFs of ?BoundPoint@CCursorClip@@QEAA?AUClipResult@@UtagPOINT@@W4BoundPointOptions@@W4InputTracing_MouseUpdatePositionReason@@PEAU3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLockedInputSpace@@QEAA@XZ
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ApplyAppClip@CCursorClip@@AEAA_NUtagPOINT@@PEAU2@@Z
 *     ?ApplySystemClips@CCursorClip@@AEAA_NUtagPOINT@@W4BoundPointOptions@@PEAU2@PEAW4ClipResultDetailFlags@@@Z
 *     ?RegionFromPoint@Mouse@InputConfig@@SA_NUtagPOINT@@PEAVCLockedInputSpaceRegion@@W4FindRegionStrategy@2@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?UpdateCursorPos@Mouse@InputTraceLogging@@SAXAEBUtagPOINT@@0W4InputTracing_MouseUpdatePositionReason@@KJ@Z
 *     memset
 */

__int64 __fastcall CCursorClip::BoundPoint(
        __int64 a1,
        __int64 a2,
        struct tagPOINT a3,
        int a4,
        int a5,
        struct tagPOINT *a6)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  CCursorClip *v13; // rcx
  struct tagPOINT v14; // rdx
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int64 v25; // rax
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int64 v37; // rax
  int v39; // [rsp+30h] [rbp-D0h] BYREF
  struct tagPOINT v40; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v41[17]; // [rsp+40h] [rbp-C0h] BYREF

  v40 = a3;
  CPushLock::AcquireLockExclusive((PULONG_PTR)(a1 + 32));
  *(_QWORD *)a2 = 0LL;
  *a6 = a3;
  if ( (a4 & 2) != 0 )
  {
    CLockedInputSpace::CLockedInputSpace((CLockedInputSpace *)v41, v10, v12);
    InputConfig::Mouse::RegionFromPoint((__int64)*a6, v41, 0LL);
    if ( *(_QWORD *)&v41[0] )
    {
      v15 = *(_OWORD *)(*(_QWORD *)&v41[0] + 16LL);
      v41[1] = **(_OWORD **)&v41[0];
      v16 = *(_OWORD *)(*(_QWORD *)&v41[0] + 32LL);
      v41[2] = v15;
      v17 = *(_OWORD *)(*(_QWORD *)&v41[0] + 48LL);
      v41[3] = v16;
      v18 = *(_OWORD *)(*(_QWORD *)&v41[0] + 64LL);
      v41[4] = v17;
      v19 = *(_OWORD *)(*(_QWORD *)&v41[0] + 80LL);
      v41[5] = v18;
      v20 = *(_OWORD *)(*(_QWORD *)&v41[0] + 96LL);
      v41[6] = v19;
      v21 = *(_OWORD *)(*(_QWORD *)&v41[0] + 112LL);
      v41[7] = v20;
      v41[8] = v21;
      v22 = *(_OWORD *)(*(_QWORD *)&v41[0] + 144LL);
      v41[9] = *(_OWORD *)(*(_QWORD *)&v41[0] + 128LL);
      v23 = *(_OWORD *)(*(_QWORD *)&v41[0] + 160LL);
      v41[10] = v22;
      v24 = *(_OWORD *)(*(_QWORD *)&v41[0] + 176LL);
      v25 = *(_QWORD *)(*(_QWORD *)&v41[0] + 192LL);
      v41[11] = v23;
      v41[12] = v24;
      *(_QWORD *)&v41[13] = v25;
    }
    else
    {
      memset(&v41[1], 0, 0xC8uLL);
    }
    v26 = v41[2];
    *(_OWORD *)(a1 + 48) = v41[1];
    v27 = v41[3];
    *(_OWORD *)(a1 + 64) = v26;
    v28 = v41[4];
    *(_OWORD *)(a1 + 80) = v27;
    v29 = v41[5];
    *(_OWORD *)(a1 + 96) = v28;
    v30 = v41[6];
    *(_OWORD *)(a1 + 112) = v29;
    v31 = v41[7];
    *(_OWORD *)(a1 + 128) = v30;
    v32 = v41[8];
    *(_OWORD *)(a1 + 144) = v31;
    v33 = v41[9];
    *(_OWORD *)(a1 + 160) = v32;
    v34 = v41[10];
    *(_OWORD *)(a1 + 176) = v33;
    v35 = v41[11];
    *(_OWORD *)(a1 + 192) = v34;
    v36 = v41[12];
    v37 = *(_QWORD *)&v41[13];
    *(_OWORD *)(a1 + 208) = v35;
    *(_OWORD *)(a1 + 224) = v36;
    *(_QWORD *)(a1 + 240) = v37;
    ExReleaseResourceAndLeaveCriticalRegion(**((PERESOURCE **)&v41[0] + 1));
  }
  else
  {
    if ( (a4 & 1) != 0 && *(_DWORD *)(W32GetUserSessionState(v11, v10) + 68576) )
    {
      a4 |= 4u;
    }
    if ( CCursorClip::ApplyAppClip((CCursorClip *)a1, *a6, a6) )
    {
      *(_DWORD *)a2 = 1;
      if ( a3.x != a6->x )
      {
        *(_DWORD *)(a2 + 4) |= 1u;
      }
      if ( v40.y != a6->y )
      {
        *(_DWORD *)(a2 + 4) |= 2u;
      }
    }
    v14 = *a6;
    v39 = 0;
    if ( CCursorClip::ApplySystemClips(v13, v14, a4, a6, &v39) )
    {
      *(_DWORD *)(a2 + 4) = v39;
      *(_DWORD *)a2 = 2;
    }
  }
  InputTraceLogging::Mouse::UpdateCursorPos(&v40, a6, a5, a4, *(_DWORD *)(a1 + 248));
  CPushLock::ReleaseLock((PULONG_PTR)(a1 + 32));
  return a2;
}
