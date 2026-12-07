/*
 * XREFs of ?LiveMigrationGetTransferSize@DXGK_VIRTUAL_GPU_GPUP@@UEAAJPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?DdiQueryDirtyBitData@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_QUERYDIRTYBITDATA@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::LiveMigrationGetTransferSize(struct _KTHREAD **this, unsigned __int64 *a2)
{
  __int64 v4; // r14
  __int64 v5; // r12
  unsigned int i; // ebp
  struct _KTHREAD *v7; // rdi
  __int64 v8; // rbx
  RTL_BITMAP *v9; // r15
  ULONG SizeOfBitMap; // eax
  ADAPTER_RENDER *v11; // rcx
  __int64 v12; // r8
  int DirtyBitData; // eax
  _BYTE v15[24]; // [rsp+50h] [rbp-98h] BYREF
  _OWORD v16[2]; // [rsp+68h] [rbp-80h] BYREF
  __int128 v17; // [rsp+88h] [rbp-60h]
  __int64 v18; // [rsp+98h] [rbp-50h]

  v16[0] = 0LL;
  *a2 = 0LL;
  v16[1] = 0LL;
  v18 = 0LL;
  LODWORD(v4) = 0;
  v5 = 0LL;
  v17 = 0LL;
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v15, this + 25);
  for ( i = 0; i < *((_DWORD *)this + 42); ++i )
  {
    v7 = this[23];
    v8 = 112LL * i;
    if ( *(_DWORD *)((char *)v7 + v8 + 104) )
    {
      v9 = (RTL_BITMAP *)((char *)v7 + v8);
      if ( *(_DWORD *)((char *)v7 + v8 + 88) )
      {
        RtlClearAllBits(v9 + 2);
        v11 = this[1];
        *(_QWORD *)&v16[0] = *(_QWORD *)((char *)v7 + v8 + 96);
        *(_QWORD *)&v17 = *(_QWORD *)((char *)v7 + v8 + 40);
        *((_QWORD *)&v17 + 1) = *(unsigned int *)((char *)v7 + v8 + 48);
        DirtyBitData = ADAPTER_RENDER::DdiQueryDirtyBitData(v11, (struct _DXGKARG_QUERYDIRTYBITDATA *)v16, v12);
        v4 = DirtyBitData;
        if ( DirtyBitData < 0 )
        {
          WdLogSingleEntry1(2LL, DirtyBitData);
          WdLogGlobalForLineNumber = 695;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"LiveMigrationGetDirtyBitplane DDI call failed with status 0x%I64x",
            v4,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_12;
        }
        SizeOfBitMap = RtlNumberOfSetBits(v9 + 2);
      }
      else
      {
        SizeOfBitMap = v9[2].SizeOfBitMap;
      }
      *a2 += *(_QWORD *)((char *)v7 + v8 + 56) * SizeOfBitMap;
      v5 += *(unsigned int *)((char *)v7 + v8 + 48);
    }
  }
  *a2 += (v5 + 0x1FFFFFF) & 0xFFFFFFFFFE000000uLL;
LABEL_12:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v15);
  return (unsigned int)v4;
}
