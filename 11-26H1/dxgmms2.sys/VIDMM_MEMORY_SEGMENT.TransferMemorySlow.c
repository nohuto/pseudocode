/*
 * XREFs of ?TransferMemorySlow@VIDMM_MEMORY_SEGMENT@@IEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@T_LARGE_INTEGER@@@Z
 * Callers:
 *     ?TransferMemory@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@T_LARGE_INTEGER@@PEA_N3@Z
 * Callees:
 *     ?IsTdrPending@VIDMM_GLOBAL@@QEBAEXZ
 *     ?MemoryTransfer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@2U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     _guard_dispatch_icall
 *     InitializeTransferParameterForLegacyTemporaryResource
 *     Use64KbPagesForTransfer
 */

void __fastcall VIDMM_MEMORY_SEGMENT::TransferMemorySlow(
        VIDMM_MEMORY_SEGMENT *this,
        struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2,
        enum _DXGK_MEMORY_TRANSFER_DIRECTION a3,
        LARGE_INTEGER a4)
{
  VIDMM_GLOBAL **v4; // r12
  __int64 v5; // r10
  __int64 v7; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // r13
  __int64 v13; // rcx
  int v14; // r11d
  unsigned __int64 v15; // rsi
  bool v16; // r14
  int v17; // eax
  __int64 v18; // r8
  __int64 v19; // r8
  VIDMM_GLOBAL *v20; // rdx
  char *v21; // r9
  int v22; // eax
  __int64 v23; // r9
  __int64 v24; // r8
  int v25; // [rsp+28h] [rbp-69h]
  int v26; // [rsp+30h] [rbp-61h]
  char v27; // [rsp+48h] [rbp-49h]
  unsigned __int64 *v28; // [rsp+50h] [rbp-41h]
  LARGE_INTEGER v29[2]; // [rsp+58h] [rbp-39h] BYREF
  __int64 v30; // [rsp+68h] [rbp-29h]
  unsigned __int64 v31; // [rsp+70h] [rbp-21h]
  __int128 v32; // [rsp+78h] [rbp-19h]
  LARGE_INTEGER v33[2]; // [rsp+88h] [rbp-9h] BYREF
  __int64 v34; // [rsp+98h] [rbp+7h]
  unsigned __int64 v35; // [rsp+A0h] [rbp+Fh]
  __int128 v36; // [rsp+A8h] [rbp+17h]
  char v38; // [rsp+100h] [rbp+6Fh] BYREF
  enum _DXGK_MEMORY_TRANSFER_DIRECTION v39; // [rsp+108h] [rbp+77h]

  v39 = a3;
  v4 = (VIDMM_GLOBAL **)((char *)this + 8);
  v5 = *((unsigned __int16 *)this + 34);
  v28 = *(unsigned __int64 **)a2;
  v7 = *((_QWORD *)this + 1);
  v8 = 0LL;
  v9 = *((_QWORD *)a2 + 2);
  v38 = 0;
  v11 = v9 >> 1;
  v27 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v7 + 40328) + 8 * v5) + 572LL) >> 7;
  if ( *(char *)(*(_QWORD *)(*(_QWORD *)(v7 + 40328) + 8 * v5) + 572LL) >= 0
    || (v12 = 0x10000LL, !Use64KbPagesForTransfer((__int64)a2, (__int64)this)) )
  {
    v12 = 4096LL;
  }
  if ( v9 )
  {
    do
    {
      if ( VIDMM_GLOBAL::IsTdrPending(*v4) )
      {
        return;
      }
      v15 = ~(v12 - 1) & (v12 + v11 - 1);
      if ( (*(_DWORD *)(v13 + 6984) & 0x800) == 0 || v12 == v15 )
      {
        v16 = v14 == 1;
        LOBYTE(v26) = v14 == 1;
        LOBYTE(v25) = v12 == v15;
        v17 = (*(__int64 (__fastcall **)(_QWORD, struct VIDMM_PHYSICAL_ALLOC_LEGACY *, unsigned __int64, unsigned __int64, int, int, char *))(**((_QWORD **)a2 + 31) + 64LL))(
                *((_QWORD *)a2 + 31),
                a2,
                v8,
                v15,
                v25,
                v26,
                &v38);
        if ( v17 >= 0 )
        {
          if ( !v38 )
          {
            v17 = (*(__int64 (__fastcall **)(_QWORD, struct VIDMM_PHYSICAL_ALLOC_LEGACY *, char *))(**((_QWORD **)a2 + 31)
                                                                                                  + 80LL))(
                    *((_QWORD *)a2 + 31),
                    a2,
                    (char *)a2 + 184);
          }
          if ( v17 >= 0 )
          {
            v19 = *(_QWORD *)a2;
            v20 = *v4;
            v21 = (char *)a2 + 184;
            v36 = 0LL;
            v33[0].QuadPart = 0LL;
            v32 = 0LL;
            v33[1].QuadPart = 0LL;
            v34 = 0LL;
            v35 = 0LL;
            v29[0].QuadPart = 0LL;
            v29[1].QuadPart = 0LL;
            v30 = 0LL;
            v31 = 0LL;
            if ( v39 == DXGK_MEMORY_TRANSFER_SYSTEM_TO_LOCAL )
            {
              InitializeTransferParameterForLegacyTemporaryResource(v33, (__int64)v20, v19, (__int64)v21, v27, v8);
              v29[0] = a4;
              v31 = v8;
              v30 = (unsigned __int64)v4 & -(__int64)(this != 0LL);
              v22 = g_Feature_IntelligentCarveout ? 3 : 0;
            }
            else
            {
              v33[0] = a4;
              v35 = v8;
              v34 = (unsigned __int64)v4 & -(__int64)(this != 0LL);
              InitializeTransferParameterForLegacyTemporaryResource(v29, (__int64)v20, v19, (__int64)v21, v27, v8);
              if ( g_Feature_IntelligentCarveout )
              {
                LOBYTE(v22) = 4;
              }
              else
              {
                LOBYTE(v22) = 0;
              }
            }
            VIDMM_GLOBAL::MemoryTransfer(*v4, v28, v15, v8, v33, v29, 0, v22);
            VIDMM_GLOBAL::WaitForAllPagingEngines(*v4, (struct VIDMM_GLOBAL_ALLOC *)v28);
            (*(void (__fastcall **)(_QWORD, struct VIDMM_PHYSICAL_ALLOC_LEGACY *, char *))(**((_QWORD **)a2 + 31) + 88LL))(
              *((_QWORD *)a2 + 31),
              a2,
              (char *)a2 + 184);
            LOBYTE(v23) = 1;
            LOBYTE(v24) = v39 == DXGK_MEMORY_TRANSFER_SYSTEM_TO_LOCAL;
            (*(void (__fastcall **)(_QWORD, struct VIDMM_PHYSICAL_ALLOC_LEGACY *, __int64, __int64))(**((_QWORD **)a2 + 31) + 72LL))(
              *((_QWORD *)a2 + 31),
              a2,
              v24,
              v23);
            v8 += v15;
            v11 = *((_QWORD *)a2 + 2) - v8;
            continue;
          }
          LOBYTE(v18) = v16;
          (*(void (__fastcall **)(_QWORD, struct VIDMM_PHYSICAL_ALLOC_LEGACY *, __int64, _QWORD))(**((_QWORD **)a2 + 31)
                                                                                                + 72LL))(
            *((_QWORD *)a2 + 31),
            a2,
            v18,
            0LL);
        }
      }
      v11 = v15 >> 1;
    }
    while ( v8 != *((_QWORD *)a2 + 2) );
  }
}
