/*
 * XREFs of ?LiveMigrationGetDirtyBitplane@DXGK_VIRTUAL_GPU_GPUP@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DdiQueryDirtyBitData@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_QUERYDIRTYBITDATA@@@Z
 *     ?EnableDirtyBitTrackingForAllocation@DXGK_VIRTUAL_GPU_GPUP@@QEAAJI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::LiveMigrationGetDirtyBitplane(struct _KTHREAD **this, unsigned int a2)
{
  __int64 v2; // r14
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rbx
  unsigned int v7; // ecx
  __int64 v8; // r8
  unsigned int v9; // edx
  int v10; // edx
  __int64 v11; // rdi
  __int64 v12; // r8
  __int64 v13; // rcx
  unsigned int v14; // ebx
  struct _KTHREAD *v15; // r12
  __int64 v16; // r15
  int v17; // eax
  ADAPTER_RENDER *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // r8
  int DirtyBitData; // eax
  char *v22; // rbx
  size_t v23; // rdi
  char *v24; // r9
  unsigned __int64 v25; // rdi
  __int64 v26; // rcx
  struct _KTHREAD *v27; // r12
  __int64 v28; // r15
  size_t v29; // r13
  __int64 v30; // rbx
  _BYTE v32[24]; // [rsp+50h] [rbp-39h] BYREF
  _OWORD v33[2]; // [rsp+68h] [rbp-21h] BYREF
  __int128 v34; // [rsp+88h] [rbp-1h]
  __int64 v35; // [rsp+98h] [rbp+Fh]
  __int64 v36; // [rsp+F0h] [rbp+67h]
  _DWORD *v37; // [rsp+F0h] [rbp+67h]

  v2 = a2;
  memset(v33, 0, sizeof(v33));
  v35 = 0LL;
  v34 = 0LL;
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v32, this + 25);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
  v7 = ((unsigned int)v2 >> 6) & 0xFFFFFF;
  if ( v7 >= *((_DWORD *)Current + 74) )
  {
    goto LABEL_7;
  }
  v8 = *((_QWORD *)Current + 35);
  v9 = *(_DWORD *)(v8 + 16LL * v7 + 8);
  if ( (unsigned int)v2 >> 30 != ((v9 >> 5) & 3) )
  {
    goto LABEL_7;
  }
  if ( (v9 & 0x2000) != 0 )
  {
    goto LABEL_7;
  }
  v10 = v9 & 0x1F;
  if ( !v10 )
  {
    goto LABEL_7;
  }
  if ( v10 != 20 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_7:
    v11 = 0LL;
    goto LABEL_8;
  }
  v11 = *(_QWORD *)(v8 + 16LL * v7);
LABEL_8:
  _InterlockedDecrement((volatile signed __int32 *)Current + 66);
  ExReleasePushLockSharedEx((PULONG_PTR)Current + 31, 0);
  KeLeaveCriticalRegion();
  if ( v11 )
  {
    LODWORD(v2) = 0;
    *((_BYTE *)this + 352) = 0;
    if ( !*((_BYTE *)this + 332) )
    {
      v13 = 0LL;
      v14 = 0;
      v36 = 0LL;
      while ( v14 < *((_DWORD *)this + 42) )
      {
        v15 = this[23];
        v16 = 112LL * v14;
        if ( *(_DWORD *)((char *)v15 + v16 + 104) )
        {
          if ( *(_DWORD *)((char *)v15 + v16 + 88) )
          {
            RtlClearAllBits((PRTL_BITMAP)((char *)v15 + v16 + 32));
            v18 = this[1];
            *(_QWORD *)&v33[0] = *(_QWORD *)((char *)v15 + v16 + 96);
            *(_QWORD *)&v34 = *(_QWORD *)((char *)v15 + v16 + 40);
            v19 = *(unsigned int *)((char *)v15 + v16 + 48);
            LODWORD(v35) = v35 | 1;
            *((_QWORD *)&v34 + 1) = v19;
            DirtyBitData = ADAPTER_RENDER::DdiQueryDirtyBitData(v18, (struct _DXGKARG_QUERYDIRTYBITDATA *)v33, v20);
            v2 = DirtyBitData;
            if ( DirtyBitData < 0 )
            {
              WdLogSingleEntry1(2LL, DirtyBitData);
              WdLogGlobalForLineNumber = 587;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"LiveMigrationGetDirtyBitplane DDI call failed with status 0x%I64x",
                v2,
                0LL,
                0LL,
                0LL,
                0LL);
              goto LABEL_39;
            }
          }
          else
          {
            v17 = DXGK_VIRTUAL_GPU_GPUP::EnableDirtyBitTrackingForAllocation((DXGK_VIRTUAL_GPU_GPUP *)this, v14, v12);
            LODWORD(v2) = v17;
            if ( v17 < 0 )
            {
              WdLogSingleEntry1(3LL, v17);
              WdLogGlobalForLineNumber = 570;
              goto LABEL_39;
            }
            RtlSetAllBits((PRTL_BITMAP)((char *)v15 + v16 + 32));
          }
          v13 = RtlNumberOfSetBits((PRTL_BITMAP)((char *)v15 + v16 + 32)) + v36;
          v36 = v13;
        }
        ++v14;
      }
      *((_BYTE *)this + 332) = 1;
      if ( !v13 )
      {
        *((_BYTE *)this + 352) = 1;
      }
    }
    v22 = *(char **)(v11 + 8);
    v23 = *(_QWORD *)(v11 + 16);
    memset(v22, 0, v23);
    *(_DWORD *)v22 = 1;
    v24 = v22 + 4;
    v37 = v22 + 4;
    v25 = v23 - 4;
    while ( v25 )
    {
      v26 = *((unsigned int *)this + 82);
      if ( (unsigned int)v26 >= *((_DWORD *)this + 42) )
      {
        break;
      }
      v27 = this[23];
      v28 = 112 * v26;
      if ( *((_DWORD *)v27 + 28 * v26 + 26) )
      {
        v29 = v25;
        v30 = *(_DWORD *)((char *)v27 + v28 + 108) >> 3;
        if ( v25 >= (unsigned int)(*(_DWORD *)((char *)v27 + v28 + 48) - (*(_DWORD *)((char *)v27 + v28 + 108) >> 3)) )
        {
          v29 = (unsigned int)(*(_DWORD *)((char *)v27 + v28 + 48) - (*(_DWORD *)((char *)v27 + v28 + 108) >> 3));
        }
        memmove(v24, (const void *)(*(_QWORD *)((char *)v27 + v28 + 40) + 4 * v30), v29);
        *(_DWORD *)((char *)v27 + v28 + 108) += 8 * v29;
        if ( (unsigned int)(v30 + v29) >= *(_DWORD *)((char *)v27 + v28 + 48) )
        {
          *(_DWORD *)((char *)v27 + v28 + 108) = 0;
          LODWORD(v2) = 0;
        }
        else
        {
          LODWORD(v2) = 261;
        }
        v25 -= v29;
        v24 = (char *)v37 + v29;
        v37 = (_DWORD *)((char *)v37 + v29);
        if ( !(_DWORD)v2 )
        {
          ++*((_DWORD *)this + 82);
        }
      }
      else
      {
        *((_DWORD *)this + 82) = v26 + 1;
      }
    }
    if ( *((_DWORD *)this + 82) == *((_DWORD *)this + 42) )
    {
      *((_DWORD *)this + 82) = 0;
      *((_BYTE *)this + 332) = 0;
    }
  }
  else
  {
    WdLogSingleEntry2(2LL, v2, 0LL);
    WdLogGlobalForLineNumber = 542;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hBuffer (0x%I64x), returning 0x%I64x",
      v2,
      0LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v2) = 0;
  }
LABEL_39:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v32);
  return (unsigned int)v2;
}
