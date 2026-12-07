/*
 * XREFs of NtfsVerifyAndFixFileNamesInIndices
 * Callers:
 *     NtfsVerifyAndFixFileRecord
 * Callees:
 *     __security_check_cookie
 *     DeleteFromIndex
 *     FindFirstIndexEntry
 *     FindNextIndexEntry2
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddIndexEntry
 *     NtfsCleanupIndexContext
 *     NtfsCreateScb
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsRepairDeleteAttribute
 *     NtfsRepairLogAddMsg
 *     NtfsRepairRedirect
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsTryOpenFcb
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateFileNameInParent
 */

void __fastcall NtfsVerifyAndFixFileNamesInIndices(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        int **a4,
        __int64 a5,
        __int64 a6)
{
  __int64 Scb; // r12
  __int64 v9; // rdi
  __int64 *v10; // r13
  size_t v11; // rbx
  wchar_t *PoolWithTag; // r15
  size_t v13; // rbx
  signed int v14; // eax
  int v15; // ebx
  _QWORD *v16; // rbx
  __int64 v17; // r8
  char v18; // bl
  _QWORD *v19; // r12
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r9
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rax
  char v26; // al
  __int64 *v27; // rax
  _QWORD *v28; // rbx
  int v29; // [rsp+20h] [rbp-248h]
  _QWORD *v30; // [rsp+20h] [rbp-248h]
  char v31; // [rsp+40h] [rbp-228h]
  char v32; // [rsp+42h] [rbp-226h]
  _BYTE v33[13]; // [rsp+43h] [rbp-225h] BYREF
  char v34; // [rsp+50h] [rbp-218h]
  __int64 v35; // [rsp+58h] [rbp-210h]
  _QWORD *v36; // [rsp+60h] [rbp-208h]
  const wchar_t *v37; // [rsp+68h] [rbp-200h]
  _QWORD *v38; // [rsp+70h] [rbp-1F8h]
  __int64 v39; // [rsp+78h] [rbp-1F0h]
  __int64 v40; // [rsp+80h] [rbp-1E8h]
  int v41; // [rsp+88h] [rbp-1E0h]
  int **v42; // [rsp+90h] [rbp-1D8h]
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
  Scb = 0LL;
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
      PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(NonPagedPoolNx, 2LL * (unsigned int)(v11 + 1), 'HFtN');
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
      {
        goto LABEL_23;
      }
      v14 = NtfsTryOpenFcb((__int64)a1, a1[13], 12, (__int64 *)&v33[5], *v10);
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
            NtfsStatusTraceAndDebugInternal((__int64)a1, v14, 0x2E1C3Bu);
          }
          NtfsRaiseStatusInternal((__int64)a1, v15, 0, 0, 3021883LL);
        }
        goto LABEL_22;
      }
      *(_QWORD *)(a6 + 88) |= 0x800000uLL;
      v16 = v36;
      NtfsRepairLogAddMsg(a6, 0x6A9Fu, L"%I64x%ls%I64x", *v10, PoolWithTag, v36[1]);
      if ( !v33[1] && *(_DWORD *)(*(unsigned int *)(v9 + 4) + v9) != 48 )
      {
        NtfsRepairRedirect((__int64)a1, v39, (__int64 *)a6, 0);
LABEL_22:
        Scb = (__int64)NtfsCreateScb((__int64)a1, *(__int64 *)&v33[5], 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
        v35 = Scb;
        NtfsAcquireExclusiveScbEx(a1, Scb, 0);
        v32 = 1;
LABEL_23:
        v33[2] = 0;
        v18 = 0;
        memset(v44, 0, sizeof(v44));
        v44[12] = (__int64)&v44[14];
        LOWORD(v44[41]) = 3;
        v31 = 1;
        FindFirstIndexEntry((__int64)a1, Scb, (__int64)v10, (__int64)v44);
        v41 = 0;
        v19 = v36 + 1;
        if ( (int)FindNextIndexEntry2(a1, v35, (__int64)v10, (__int64)v44, 0, 0LL) < 0 )
        {
          *(_QWORD *)(a6 + 88) |= 0x1000000uLL;
          NtfsRepairLogAddMsg(a6, 0x6A9Eu, L"%I64x%I64x%ls", *v19, *(_QWORD *)(*(_QWORD *)&v33[5] + 8LL), PoolWithTag);
          goto LABEL_41;
        }
        v20 = v44[38];
        v21 = *(_QWORD *)(v44[38] + 24);
        if ( *v19 == *(_QWORD *)v21 )
        {
          v23 = *(_QWORD *)&v33[5];
          if ( *(_QWORD *)(*(_QWORD *)&v33[5] + 8LL) != *(_QWORD *)(v21 + 16) )
          {
            *(_QWORD *)(a6 + 88) |= 0x2000000uLL;
            NtfsRepairLogAddMsg(
              a6,
              0x6A7Cu,
              L"%I64x%I64x%ls%I64x",
              *(_QWORD *)(v23 + 8),
              *(_QWORD *)(*(_QWORD *)(v20 + 24) + 16LL),
              PoolWithTag,
              *v19);
            goto LABEL_35;
          }
          if ( *(_BYTE *)(v21 + 81) != *((_BYTE *)v10 + 65) )
          {
            *(_QWORD *)(a6 + 88) |= 0x20000000uLL;
            NtfsRepairLogAddMsg(
              a6,
              0x6AA0u,
              L"%x%ls%I64x%I64x",
              *(unsigned __int8 *)(*(_QWORD *)(v20 + 24) + 81LL),
              PoolWithTag,
              *(_QWORD *)(v23 + 8),
              *v19);
            goto LABEL_35;
          }
          v33[1] = 1;
          v34 = 1;
          v18 = 0;
        }
        else
        {
          if ( *(_DWORD *)v19 == (unsigned int)*(_QWORD *)v21 )
          {
            *(_QWORD *)(a6 + 88) |= 0x4000000uLL;
            NtfsRepairLogAddMsg(
              a6,
              0x6A7Du,
              L"%I64x%ls%I64x%I64x",
              *(_QWORD *)(*(_QWORD *)&v33[5] + 8LL),
              PoolWithTag,
              **(_QWORD **)(v20 + 24),
              *v19);
LABEL_35:
            v18 = 1;
            v24 = v35;
            v25 = *(_QWORD *)(v35 + 528);
            if ( v25 )
            {
              ++*(_DWORD *)(v25 + 224);
            }
            DeleteFromIndex((__int64)a1, v24, (__int64)v44, v22);
            NtfsCleanupIndexContext((__int64)a1, (__int64)v44);
            v31 = 0;
            *(_DWORD *)(a6 + 12) |= 1u;
            *(_QWORD *)(a6 + 96) |= 0x100uLL;
            NtfsRepairLogAddMsg(
              a6,
              0x65D1u,
              L"%I64x%I64x%ls",
              v36[1],
              *(_QWORD *)(*(_QWORD *)&v33[5] + 8LL),
              PoolWithTag);
            v26 = 1;
LABEL_40:
            if ( v26 )
            {
LABEL_41:
              if ( (*((_DWORD *)v36 + 1) & 8) == 0 )
              {
                NtfsUpdateFcbInfoFromDisk((__int64)a1, 0, 0, (__int64)v36, 0LL, 0LL);
              }
              v27 = v44;
              if ( v18 )
              {
                v27 = 0LL;
              }
              v30 = v19;
              Scb = v35;
              NtfsAddIndexEntry((__int64)a1, v35, (__int64)v10, *(_DWORD *)(v9 + 16), v30, v27, (__int64)v45);
              v28 = v36;
              NtfsUpdateFileNameInParent((__int64)a1, v36, (__int64)v45, Scb, (__int64)v10, 1, 1);
              *(_DWORD *)(a6 + 12) |= 1u;
              *(_QWORD *)(a6 + 96) |= 0x1000000uLL;
              NtfsRepairLogAddMsg(
                a6,
                0x65F5u,
                L"%I64x%I64x%ls",
                v28[1],
                *(_QWORD *)(*(_QWORD *)&v33[5] + 8LL),
                PoolWithTag);
              v33[1] = 1;
              v34 = 1;
            }
            else
            {
              Scb = v35;
            }
            v9 += *(unsigned int *)(v9 + 4);
            v40 = v9;
            goto LABEL_48;
          }
          v18 = 0;
          NtfsRepairRedirect((__int64)a1, v39, (__int64 *)a6, 0);
        }
        v26 = v33[2];
        goto LABEL_40;
      }
      NtfsRepairDeleteAttribute((__int64)a1, (__int64)v16, v17, v42, v29, v9, v39, a6);
LABEL_48:
      if ( v31 )
      {
        NtfsCleanupIndexContext((__int64)a1, (__int64)v44);
        v31 = 0;
      }
      if ( *(_QWORD *)&v33[5]
        && (*(_DWORD *)v9 != 48
         || *(_QWORD *)(*(unsigned __int16 *)(v9 + 20) + v9) != *(_QWORD *)(*(_QWORD *)&v33[5] + 8LL)) )
      {
        v33[0] = 0;
        if ( v32 )
        {
          NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(Scb + 184), 0);
          v32 = 0;
        }
        ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(*(_QWORD *)&v33[5] + 96LL) + 656LL), 0);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v33[5] + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)&v33[5] + 96LL) + 656LL, 0LL);
        NtfsTeardownStructures((__int64)a1, *(__int64 *)&v33[5], 0LL, 0, v33);
        if ( !v33[0] )
        {
          NtfsReleaseFcbEx((__int64)a1, *(__int64 *)&v33[5], 0);
        }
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
