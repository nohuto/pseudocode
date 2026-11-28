/*
 * XREFs of NtfsVerifyAndFixFileNamesInIndices @ 0x1400F239C
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1400F2AE0 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsUpdateFileNameInParent @ 0x14012D990 (NtfsUpdateFileNameInParent.c)
 *     FindFirstIndexEntry @ 0x1401313F0 (FindFirstIndexEntry.c)
 *     NtfsAddIndexEntry @ 0x1401356F0 (NtfsAddIndexEntry.c)
 *     NtfsTryOpenFcb @ 0x14014D9D0 (NtfsTryOpenFcb.c)
 *     FindNextIndexEntry2 @ 0x1401511B0 (FindNextIndexEntry2.c)
 *     DeleteFromIndex @ 0x1401529A0 (DeleteFromIndex.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsCleanupIndexContext @ 0x14018AAA0 (NtfsCleanupIndexContext.c)
 *     NtfsRepairLogAddMsg @ 0x14021B6A0 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x140287248 (NtfsRepairRedirect.c)
 *     NtfsRepairDeleteAttribute @ 0x140291C90 (NtfsRepairDeleteAttribute.c)
 */

void __fastcall NtfsVerifyAndFixFileNamesInIndices(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v8; // r12
  __int64 v9; // rdi
  __int64 *v10; // r13
  size_t v11; // rbx
  wchar_t *PoolWithTag; // r15
  size_t v13; // rbx
  signed int v14; // eax
  unsigned int v15; // ebx
  int v16; // ebx
  int v17; // r8d
  __int64 Scb; // rax
  char v19; // bl
  _QWORD *v20; // r12
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  int v24; // ecx
  __int64 v25; // rax
  char v26; // al
  __int64 *v27; // rax
  __int64 v28; // rbx
  int v29; // [rsp+20h] [rbp-248h]
  __int64 v30; // [rsp+20h] [rbp-248h]
  char v31; // [rsp+40h] [rbp-228h]
  char v32; // [rsp+42h] [rbp-226h]
  _BYTE v33[13]; // [rsp+43h] [rbp-225h] BYREF
  char v34; // [rsp+50h] [rbp-218h]
  __int64 v35; // [rsp+58h] [rbp-210h]
  __int64 v36; // [rsp+60h] [rbp-208h]
  const wchar_t *v37; // [rsp+68h] [rbp-200h]
  __int64 v38; // [rsp+70h] [rbp-1F8h]
  __int64 v39; // [rsp+78h] [rbp-1F0h]
  __int64 v40; // [rsp+80h] [rbp-1E8h]
  int v41; // [rsp+88h] [rbp-1E0h]
  __int64 v42; // [rsp+90h] [rbp-1D8h]
  const wchar_t *v43; // [rsp+98h] [rbp-1D0h]
  __int64 v44[46]; // [rsp+A0h] [rbp-1C8h] BYREF
  __int64 v45[3]; // [rsp+210h] [rbp-58h] BYREF

  v42 = a4;
  v36 = a2;
  v38 = a1;
  v39 = a5;
  v33[1] = 0;
  v31 = 0;
  v32 = 0;
  *(_QWORD *)&v33[5] = 0LL;
  v8 = 0LL;
  v35 = 0LL;
  memset(v45, 0, sizeof(v45));
  memset(v44, 0, sizeof(v44));
  v43 = L"?";
  v9 = a3 + *(unsigned __int16 *)(a3 + 20);
  v40 = v9;
LABEL_2:
  v37 = 0LL;
  while ( *(_DWORD *)v9 <= 0x30u )
  {
    if ( *(_DWORD *)v9 == 48 )
    {
      v10 = (__int64 *)(v9 + *(unsigned __int16 *)(v9 + 20));
      v11 = *((unsigned __int8 *)v10 + 64);
      PoolWithTag = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)512, 2LL * (unsigned int)(v11 + 1), 0x4846744Eu);
      v37 = PoolWithTag;
      if ( PoolWithTag )
      {
        v13 = v11;
        memmove(PoolWithTag, (char *)v10 + 66, v13 * 2);
        PoolWithTag[v13] = 0;
      }
      else
      {
        PoolWithTag = L"?";
        v37 = L"?";
      }
      if ( *(_QWORD *)&v33[5] )
        goto LABEL_23;
      v14 = NtfsTryOpenFcb(a1, *v10);
      v15 = v14;
      if ( v14 != -1073741275 && v14 != -1073741807 )
      {
        if ( v14 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v14 < 0xFFFFFFED
            && v14 != -1073741802
            && (unsigned int)(v14 + 2147483643) > 1
            && v14 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v14, 0x2E1C3Bu);
          }
          NtfsRaiseStatusInternal(a1, v15, 0LL, 0LL, 3021883LL);
        }
        goto LABEL_22;
      }
      *(_QWORD *)(a6 + 88) |= 0x800000uLL;
      v16 = v36;
      NtfsRepairLogAddMsg(a6, 27295LL, L"%I64x%ls%I64x", *v10, PoolWithTag, *(_QWORD *)(v36 + 8));
      if ( !v33[1] && *(_DWORD *)(*(unsigned int *)(v9 + 4) + v9) != 48 )
      {
        NtfsRepairRedirect(a1, v39, a6, 0LL);
LABEL_22:
        Scb = NtfsCreateScb(a1, *(_DWORD *)&v33[5], 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
        LODWORD(v8) = Scb;
        v35 = Scb;
        NtfsAcquireExclusiveScbEx(a1, Scb, 0);
        v32 = 1;
LABEL_23:
        v33[2] = 0;
        v19 = 0;
        memset(v44, 0, sizeof(v44));
        v44[12] = (__int64)&v44[14];
        LOWORD(v44[41]) = 3;
        v31 = 1;
        FindFirstIndexEntry(a1, v8, (int)v10, (__int64)v44);
        v41 = 0;
        v20 = (_QWORD *)(v36 + 8);
        if ( (int)FindNextIndexEntry2(a1, v35, 0, 0LL) < 0 )
        {
          *(_QWORD *)(a6 + 88) |= 0x1000000uLL;
          NtfsRepairLogAddMsg(a6, 27294LL, L"%I64x%I64x%ls", *v20, *(_QWORD *)(*(_QWORD *)&v33[5] + 8LL), PoolWithTag);
          goto LABEL_41;
        }
        v21 = v44[38];
        v22 = *(_QWORD *)(v44[38] + 24);
        if ( *v20 == *(_QWORD *)v22 )
        {
          v23 = *(_QWORD *)&v33[5];
          if ( *(_QWORD *)(*(_QWORD *)&v33[5] + 8LL) != *(_QWORD *)(v22 + 16) )
          {
            *(_QWORD *)(a6 + 88) |= 0x2000000uLL;
            NtfsRepairLogAddMsg(
              a6,
              27260LL,
              L"%I64x%I64x%ls%I64x",
              *(_QWORD *)(v23 + 8),
              *(_QWORD *)(*(_QWORD *)(v21 + 24) + 16LL),
              PoolWithTag,
              *v20);
            goto LABEL_35;
          }
          if ( *(_BYTE *)(v22 + 81) != *((_BYTE *)v10 + 65) )
          {
            *(_QWORD *)(a6 + 88) |= 0x20000000uLL;
            NtfsRepairLogAddMsg(
              a6,
              27296LL,
              L"%x%ls%I64x%I64x",
              *(unsigned __int8 *)(*(_QWORD *)(v21 + 24) + 81LL),
              PoolWithTag,
              *(_QWORD *)(v23 + 8),
              *v20);
            goto LABEL_35;
          }
          v33[1] = 1;
          v34 = 1;
          v19 = 0;
        }
        else
        {
          if ( *(_DWORD *)v20 == (unsigned int)*(_QWORD *)v22 )
          {
            *(_QWORD *)(a6 + 88) |= 0x4000000uLL;
            NtfsRepairLogAddMsg(
              a6,
              27261LL,
              L"%I64x%ls%I64x%I64x",
              *(_QWORD *)(*(_QWORD *)&v33[5] + 8LL),
              PoolWithTag,
              **(_QWORD **)(v21 + 24),
              *v20);
LABEL_35:
            v19 = 1;
            v24 = v35;
            v25 = *(_QWORD *)(v35 + 528);
            if ( v25 )
              ++*(_DWORD *)(v25 + 224);
            DeleteFromIndex(a1, v24, (__int64)v44);
            NtfsCleanupIndexContext(a1, v44);
            v31 = 0;
            *(_DWORD *)(a6 + 12) |= 1u;
            *(_QWORD *)(a6 + 96) |= 0x100uLL;
            NtfsRepairLogAddMsg(
              a6,
              26065LL,
              L"%I64x%I64x%ls",
              *(_QWORD *)(v36 + 8),
              *(_QWORD *)(*(_QWORD *)&v33[5] + 8LL),
              PoolWithTag);
            v26 = 1;
LABEL_40:
            if ( v26 )
            {
LABEL_41:
              if ( (*(_DWORD *)(v36 + 4) & 8) == 0 )
                NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
              v27 = v44;
              if ( v19 )
                v27 = 0LL;
              v30 = (__int64)v20;
              v8 = v35;
              NtfsAddIndexEntry(a1, v35, (int)v10, v30, (__int64)v27, (__int64)v45);
              v28 = v36;
              NtfsUpdateFileNameInParent(a1, (__int64)v10, 1, 1);
              *(_DWORD *)(a6 + 12) |= 1u;
              *(_QWORD *)(a6 + 96) |= 0x1000000uLL;
              NtfsRepairLogAddMsg(
                a6,
                26101LL,
                L"%I64x%I64x%ls",
                *(_QWORD *)(v28 + 8),
                *(_QWORD *)(*(_QWORD *)&v33[5] + 8LL),
                PoolWithTag);
              v33[1] = 1;
              v34 = 1;
            }
            else
            {
              v8 = v35;
            }
            v9 += *(unsigned int *)(v9 + 4);
            v40 = v9;
            goto LABEL_48;
          }
          v19 = 0;
          NtfsRepairRedirect(a1, v39, a6, 0LL);
        }
        v26 = v33[2];
        goto LABEL_40;
      }
      NtfsRepairDeleteAttribute(a1, v16, v17, v42, v29, v9, v39, a6);
LABEL_48:
      if ( v31 )
      {
        NtfsCleanupIndexContext(a1, v44);
        v31 = 0;
      }
      if ( *(_QWORD *)&v33[5]
        && (*(_DWORD *)v9 != 48
         || *(_QWORD *)(*(unsigned __int16 *)(v9 + 20) + v9) != *(_QWORD *)(*(_QWORD *)&v33[5] + 8LL)) )
      {
        v33[0] = 0;
        if ( v32 )
        {
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 184), 0);
          v32 = 0;
        }
        ExAcquirePushLockSharedEx(*(_QWORD *)(*(_QWORD *)&v33[5] + 96LL) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v33[5] + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)&v33[5] + 96LL) + 656LL, 0LL);
        NtfsTeardownStructures(a1, *(int *)&v33[5], (__int64)v33);
        if ( !v33[0] )
          NtfsReleaseFcbEx(a1, *(__int64 *)&v33[5], 0);
        *(_QWORD *)&v33[5] = 0LL;
      }
      if ( PoolWithTag && PoolWithTag != L"?" )
      {
        ExFreePoolWithTag(PoolWithTag, 0);
        goto LABEL_2;
      }
    }
    else
    {
      v9 += *(unsigned int *)(v9 + 4);
      v40 = v9;
    }
  }
}
