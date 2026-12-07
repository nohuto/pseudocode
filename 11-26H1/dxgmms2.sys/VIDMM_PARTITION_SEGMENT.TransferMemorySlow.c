/*
 * XREFs of ?TransferMemorySlow@VIDMM_PARTITION_SEGMENT@@IEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@PEB_K@Z
 * Callers:
 *     ?TransferMemory@VIDMM_PARTITION_SEGMENT@@IEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@PEAU_MDL@@PEAUVIDMM_LOCAL_ALLOC@@PEA_N4@Z
 * Callees:
 *     ?IsTdrPending@VIDMM_GLOBAL@@QEBAEXZ
 *     ?MemoryTransfer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@2U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     _guard_dispatch_icall
 *     InitializeTransferParameterForLegacyTemporaryResource
 *     Use64KbPagesForTransfer
 */

void __fastcall VIDMM_PARTITION_SEGMENT::TransferMemorySlow(
        VIDMM_PARTITION_SEGMENT *this,
        struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2,
        enum _DXGK_MEMORY_TRANSFER_DIRECTION a3,
        const unsigned __int64 *a4)
{
  VIDMM_GLOBAL **v4; // r13
  __int64 v5; // r10
  unsigned __int64 v6; // r15
  __int64 v7; // rax
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rbx
  __int64 v11; // r14
  __int64 v12; // rsi
  __int64 v13; // rcx
  int v14; // r11d
  unsigned __int64 v15; // rbx
  bool v16; // r12
  int v17; // eax
  __int64 v18; // r8
  __int64 v19; // r8
  VIDMM_GLOBAL *v20; // r10
  char *v21; // r9
  char v22; // al
  __int64 v23; // r9
  __int64 v24; // r8
  int v25; // [rsp+28h] [rbp-89h]
  int v26; // [rsp+30h] [rbp-81h]
  char v27; // [rsp+48h] [rbp-69h]
  bool v28; // [rsp+49h] [rbp-68h]
  unsigned __int64 *v29; // [rsp+50h] [rbp-61h]
  const unsigned __int64 *v30; // [rsp+58h] [rbp-59h]
  LARGE_INTEGER v31; // [rsp+60h] [rbp-51h] BYREF
  __int64 v32; // [rsp+68h] [rbp-49h]
  __int64 v33; // [rsp+70h] [rbp-41h]
  __int64 v34; // [rsp+78h] [rbp-39h]
  __int128 v35; // [rsp+80h] [rbp-31h]
  LARGE_INTEGER v36[2]; // [rsp+90h] [rbp-21h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-11h]
  __int64 v38; // [rsp+A8h] [rbp-9h]
  __int128 v39; // [rsp+B0h] [rbp-1h]
  char v41; // [rsp+120h] [rbp+6Fh] BYREF
  enum _DXGK_MEMORY_TRANSFER_DIRECTION v42; // [rsp+128h] [rbp+77h]
  const unsigned __int64 *v43; // [rsp+130h] [rbp+7Fh]

  v43 = a4;
  v42 = a3;
  v4 = (VIDMM_GLOBAL **)((char *)this + 8);
  v5 = *((unsigned __int16 *)this + 34);
  v29 = *(unsigned __int64 **)a2;
  v6 = 0LL;
  v7 = *((_QWORD *)this + 1);
  v41 = 0;
  v9 = *((_QWORD *)a2 + 2);
  v10 = v9 >> 1;
  v27 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v7 + 40328) + 8 * v5) + 572LL) >> 7;
  if ( *(char *)(*(_QWORD *)(*(_QWORD *)(v7 + 40328) + 8 * v5) + 572LL) >= 0
    || (v11 = 0x10000LL, !Use64KbPagesForTransfer((__int64)a2, (__int64)this)) )
  {
    v11 = 4096LL;
  }
  v12 = *((_QWORD *)a2 + 31);
  if ( v9 )
  {
    do
    {
      if ( VIDMM_GLOBAL::IsTdrPending(*v4) )
      {
        return;
      }
      v15 = ~(v11 - 1) & (v11 + v10 - 1);
      if ( (*(_DWORD *)(v13 + 6984) & 0x800) == 0 || v11 == v15 )
      {
        v16 = v14 == 4;
        LOBYTE(v26) = v14 == 4;
        v28 = v14 == 4;
        LOBYTE(v25) = v11 == v15;
        v17 = (*(__int64 (__fastcall **)(__int64, struct VIDMM_PHYSICAL_ALLOC_LEGACY *, unsigned __int64, unsigned __int64, int, int, char *))(*(_QWORD *)v12 + 64LL))(
                v12,
                a2,
                v6,
                v15,
                v25,
                v26,
                &v41);
        if ( v17 >= 0 )
        {
          if ( !v41 )
          {
            v17 = (*(__int64 (__fastcall **)(__int64, struct VIDMM_PHYSICAL_ALLOC_LEGACY *, char *))(*(_QWORD *)v12 + 80LL))(
                    v12,
                    a2,
                    (char *)a2 + 184);
          }
          if ( v17 >= 0 )
          {
            v19 = *(_QWORD *)a2;
            v20 = *v4;
            v21 = (char *)a2 + 184;
            v36[0].QuadPart = 0LL;
            v36[1].QuadPart = 0LL;
            v37 = 0LL;
            v30 = &v43[v6 >> 12];
            v38 = 0LL;
            v39 = 0LL;
            v31.QuadPart = 0LL;
            v32 = 0LL;
            v33 = 0LL;
            v34 = 0LL;
            v35 = 0LL;
            if ( v42 == 4 )
            {
              InitializeTransferParameterForLegacyTemporaryResource(v36, (__int64)v20, v19, (__int64)v21, v27, v6);
              v32 = 0LL;
              *((_QWORD *)&v35 + 1) = v30;
              v22 = 3;
              v33 = (unsigned __int64)v4 & -(__int64)(this != 0LL);
            }
            else
            {
              *((_QWORD *)&v39 + 1) = &v43[v6 >> 12];
              v37 = (unsigned __int64)v4 & -(__int64)(this != 0LL);
              InitializeTransferParameterForLegacyTemporaryResource(&v31, (__int64)v20, v19, (__int64)v21, v27, v6);
              v22 = 4;
            }
            VIDMM_GLOBAL::MemoryTransfer(*v4, v29, v15, v6, v36, &v31, 0, v22);
            VIDMM_GLOBAL::WaitForAllPagingEngines(*v4, (struct VIDMM_GLOBAL_ALLOC *)v29);
            (*(void (__fastcall **)(__int64, struct VIDMM_PHYSICAL_ALLOC_LEGACY *, char *))(*(_QWORD *)v12 + 88LL))(
              v12,
              a2,
              (char *)a2 + 184);
            LOBYTE(v23) = 1;
            LOBYTE(v24) = v28;
            (*(void (__fastcall **)(__int64, struct VIDMM_PHYSICAL_ALLOC_LEGACY *, __int64, __int64))(*(_QWORD *)v12 + 72LL))(
              v12,
              a2,
              v24,
              v23);
            v6 += v15;
            v10 = *((_QWORD *)a2 + 2) - v6;
            continue;
          }
          LOBYTE(v18) = v16;
          (*(void (__fastcall **)(__int64, struct VIDMM_PHYSICAL_ALLOC_LEGACY *, __int64, _QWORD))(*(_QWORD *)v12 + 72LL))(
            v12,
            a2,
            v18,
            0LL);
        }
      }
      v10 = v15 >> 1;
    }
    while ( v6 != *((_QWORD *)a2 + 2) );
  }
}
