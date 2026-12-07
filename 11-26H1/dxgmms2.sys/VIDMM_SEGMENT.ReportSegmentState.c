/*
 * XREFs of ?ReportSegmentState@VIDMM_SEGMENT@@QEBAXXZ
 * Callers:
 *     ReportState
 * Callees:
 *     LogLockAllocationBackingStoreToEtw
 *     McTemplateK0pppttxqx_EtwWriteTransfer
 *     McTemplateK0pqx_EtwWriteTransfer
 */

void __fastcall VIDMM_SEGMENT::ReportSegmentState(VIDMM_SEGMENT *this)
{
  char *v1; // r12
  char *v3; // rsi
  char *v4; // r14
  _QWORD *v5; // rbx
  _QWORD *i; // r15
  __int64 **v7; // rax
  __int64 *v8; // rcx
  __int64 v9; // r8
  VIDMM_SEGMENT **v10; // rdx
  __int64 v11; // rcx
  _QWORD **v12; // rbp
  _QWORD *j; // rbx
  __int64 v14; // [rsp+30h] [rbp-58h]
  __int64 v15; // [rsp+38h] [rbp-50h]
  __int64 v16; // [rsp+48h] [rbp-40h]
  __int64 *v17; // [rsp+90h] [rbp+8h]

  v1 = (char *)this + 112;
  v3 = (char *)*((_QWORD *)this + 14);
  if ( v3 != (char *)this + 112 )
  {
    do
    {
      v4 = (char *)*((_QWORD *)v3 + 2);
      if ( v4 != v3 + 16 )
      {
        do
        {
          v5 = v4 + 16;
          for ( i = (_QWORD *)*((_QWORD *)v4 + 2); i != v5; i = (_QWORD *)*i )
          {
            v7 = (__int64 **)*(i - 7);
            v8 = *v7;
            v17 = *v7;
            v9 = **v7;
            v10 = (VIDMM_SEGMENT **)(v9 + 248);
            if ( (*(VIDMM_SEGMENT **)(v9 + 72) == this || *v10 == this) && (byte_14008C2C1 & 1) != 0 )
            {
              LODWORD(v16) = (unsigned __int16)(*((_WORD *)this + 35) + 1);
              v11 = *(unsigned int *)(v8[49] + 16);
              LODWORD(v15) = *v10 == this;
              LODWORD(v14) = v11 != 0;
              McTemplateK0pppttxqx_EtwWriteTransfer(
                v11,
                *(i - 6),
                *v10 == this,
                *(_QWORD *)(*(_QWORD *)(*(i - 7) + 8LL) + 24LL),
                *(_QWORD *)(*(i - 6) + 24LL),
                i - 7,
                v14,
                v15,
                *(_QWORD *)(v9 + 16),
                v16,
                *(_QWORD *)(v9 + 80));
              v8 = v17;
              v5 = v4 + 16;
            }
            if ( *((_DWORD *)this + 27) != 1 )
            {
              LogLockAllocationBackingStoreToEtw((const struct VIDMM_GLOBAL_ALLOC *)v8, (__int64)v10, v9);
            }
          }
          v4 = *(char **)v4;
        }
        while ( v4 != v3 + 16 );
        v1 = (char *)this + 112;
      }
      v3 = *(char **)v3;
    }
    while ( v3 != v1 );
  }
  v12 = (_QWORD **)((char *)this + 264);
  for ( j = *v12; j != v12; j = (_QWORD *)*j )
  {
    if ( (byte_14008C2C1 & 1) != 0 )
    {
      McTemplateK0pqx_EtwWriteTransfer(
        (unsigned __int16)(*(_WORD *)(*(_QWORD *)(*(j - 32) + 72LL) + 70LL) + 1),
        &EventReportMarkedGlobalAllocation,
        *(j - 32));
    }
  }
}
