/*
 * XREFs of ?EnableIoMmuIsolation@VIDMM_GLOBAL@@QEAAJXZ
 * Callers:
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     VidMmEnableIoMmuIsolation
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?QueueSystemCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall VIDMM_GLOBAL::EnableIoMmuIsolation(VIDMM_GLOBAL *this)
{
  _DWORD *v2; // rdi
  unsigned __int16 v3; // bp
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  _DWORD *v7; // rbp
  __int64 v8; // rbx
  unsigned __int64 LogicalAddress; // rax
  int v10; // eax
  __int64 v11; // rdx
  unsigned __int16 v13; // bx
  __int64 v14; // rcx
  VIDMM_GLOBAL *i; // r14
  __int64 v16; // rbx
  unsigned __int64 v17; // rax
  int v18; // eax
  VIDMM_GLOBAL *j; // r14
  __int64 v20; // rbx
  unsigned __int64 v21; // rax
  int v22; // eax
  __int64 k; // rdi
  __int64 v24; // rbx
  unsigned __int64 v25; // rax
  int v26; // eax
  __int64 v27; // [rsp+20h] [rbp-A8h]
  __int64 v28; // [rsp+20h] [rbp-A8h]
  __int64 v29; // [rsp+28h] [rbp-A0h]
  __int64 v30; // [rsp+28h] [rbp-A0h]
  unsigned __int64 *v31[2]; // [rsp+40h] [rbp-88h] BYREF
  _DWORD v32[24]; // [rsp+50h] [rbp-78h] BYREF

  if ( (*((_BYTE *)this + 41080) & 0xC) != 0 )
  {
    return 0LL;
  }
  if ( KeGetCurrentThread() == *(struct _KTHREAD **)(*(_QWORD *)this + 8LL) )
  {
    v2 = (_DWORD *)((char *)this + 6952);
    v3 = 0;
    if ( *((_DWORD *)this + 1738) )
    {
      while ( 1 )
      {
        v4 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * v3);
        v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 152LL))(v4);
        v6 = v5;
        if ( v5 < 0 )
        {
          break;
        }
        if ( (unsigned int)++v3 >= *v2 )
        {
          v7 = (_DWORD *)((char *)this + 6952);
          goto LABEL_9;
        }
      }
      WdLogSingleEntry1(3LL, v5);
      WdLogGlobalForLineNumber = 30786;
    }
    else
    {
      v7 = (_DWORD *)((char *)this + 6952);
LABEL_9:
      VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(this, 0xFFFFFFFF);
      v8 = *((_QWORD *)this + 5662);
      LogicalAddress = VidMmiGetLogicalAddress(*((void **)this + 5663), 0LL);
      LODWORD(v29) = 8;
      LOBYTE(v27) = 0;
      v10 = SysMmMapPagesToIommu(
              *(_QWORD *)(*((_QWORD *)this + 3) + 224LL),
              LogicalAddress,
              v8 + 48,
              (unsigned __int64)*(unsigned int *)(v8 + 40) >> 12,
              v27,
              v29,
              (__int64)this);
      v6 = v10;
      if ( v10 >= 0 )
      {
        v13 = 0;
        if ( *v2 )
        {
          do
          {
            LOBYTE(v11) = 1;
            v14 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * v13);
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 208LL))(v14, v11);
            ++v13;
          }
          while ( (unsigned int)v13 < *v7 );
        }
        DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
          (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v31,
          (VIDMM_GLOBAL *)((char *)this + 3768),
          1);
        for ( i = (VIDMM_GLOBAL *)*((_QWORD *)this + 467);
              i != (VIDMM_GLOBAL *)((char *)this + 3736);
              i = *(VIDMM_GLOBAL **)i )
        {
          v16 = *((_QWORD *)i + 5);
          v17 = VidMmiGetLogicalAddress(*((void **)i + 6), 0LL);
          LODWORD(v30) = 4;
          LOBYTE(v28) = 0;
          v18 = SysMmMapPagesToIommu(
                  *(_QWORD *)(*((_QWORD *)this + 3) + 224LL),
                  v17,
                  v16 + 48,
                  (unsigned __int64)*(unsigned int *)(v16 + 40) >> 12,
                  v28,
                  v30,
                  (__int64)i - 16);
          v6 = v18;
          if ( v18 < 0 )
          {
            WdLogSingleEntry1(3LL, v18);
            WdLogGlobalForLineNumber = 30861;
            goto LABEL_31;
          }
        }
        for ( j = (VIDMM_GLOBAL *)*((_QWORD *)this + 469);
              j != (VIDMM_GLOBAL *)((char *)this + 3752);
              j = *(VIDMM_GLOBAL **)j )
        {
          v20 = *((_QWORD *)j + 8);
          v21 = VidMmiGetLogicalAddress(*((void **)j + 9), 0LL);
          LODWORD(v30) = 5;
          LOBYTE(v28) = 0;
          v22 = SysMmMapPagesToIommu(
                  *(_QWORD *)(*((_QWORD *)this + 3) + 224LL),
                  v21,
                  v20 + 48,
                  (unsigned __int64)*(unsigned int *)(v20 + 40) >> 12,
                  v28,
                  v30,
                  (__int64)j - 8);
          v6 = v22;
          if ( v22 < 0 )
          {
            WdLogSingleEntry1(3LL, v22);
            WdLogGlobalForLineNumber = 30880;
            goto LABEL_31;
          }
        }
        *((_BYTE *)this + 40100) = 1;
        DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v31);
        DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
          (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v31,
          (VIDMM_GLOBAL *)((char *)this + 40120),
          1);
        for ( k = *((_QWORD *)this + 5013); ; k = *(_QWORD *)k )
        {
          if ( (VIDMM_GLOBAL *)k == (VIDMM_GLOBAL *)((char *)this + 40104) )
          {
            *((_BYTE *)this + 40144) = 1;
            DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v31);
            *((_BYTE *)this + 40098) = 1;
            return 0LL;
          }
          v24 = *(_QWORD *)(k + 48);
          v25 = VidMmiGetLogicalAddress(*(void **)(k + 56), 0LL);
          LODWORD(v30) = 6;
          LOBYTE(v28) = 0;
          v26 = SysMmMapPagesToIommu(
                  *(_QWORD *)(*((_QWORD *)this + 3) + 224LL),
                  v25,
                  v24 + 48,
                  (unsigned __int64)*(unsigned int *)(v24 + 40) >> 12,
                  v28,
                  v30,
                  k);
          v6 = v26;
          if ( v26 < 0 )
          {
            break;
          }
        }
        WdLogSingleEntry1(3LL, v26);
        WdLogGlobalForLineNumber = 30908;
LABEL_31:
        DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v31);
      }
      else
      {
        WdLogSingleEntry2(3LL, (__int64)this, v10);
        WdLogGlobalForLineNumber = 30811;
      }
    }
    return v6;
  }
  else
  {
    memset(&v32[1], 0, 0x54uLL);
    v32[0] = 130;
    return VIDMM_GLOBAL::QueueSystemCommandAndWait(this, (struct _VIDMM_SYSTEM_COMMAND *)v32, 1);
  }
}
