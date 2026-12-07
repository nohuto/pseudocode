/*
 * XREFs of ?TransferMemoryFast@VIDMM_MEMORY_SEGMENT@@IEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@T_LARGE_INTEGER@@PEA_N@Z
 * Callers:
 *     ?TransferMemory@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@T_LARGE_INTEGER@@PEA_N3@Z
 * Callees:
 *     ?MemoryTransfer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@2U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@@Z
 *     _guard_dispatch_icall
 *     AddPendingTemporaryResourceLegacy_0
 *     InitializeTransferParameterForLegacyTemporaryResource
 */

__int64 __fastcall VIDMM_MEMORY_SEGMENT::TransferMemoryFast(
        VIDMM_MEMORY_SEGMENT *this,
        struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2,
        enum _DXGK_MEMORY_TRANSFER_DIRECTION a3,
        LARGE_INTEGER a4,
        bool *a5)
{
  VIDMM_GLOBAL **v5; // rsi
  __int64 v7; // rdx
  __int64 v12; // rcx
  __int64 v13; // r9
  int v14; // r15d
  __int64 v15; // r8
  __int64 v16; // r8
  VIDMM_GLOBAL *v17; // rdx
  char *v18; // r9
  int v19; // eax
  __int64 v20; // rcx
  char v21; // [rsp+48h] [rbp-41h]
  __int64 v22; // [rsp+50h] [rbp-39h]
  LARGE_INTEGER v23[2]; // [rsp+58h] [rbp-31h] BYREF
  __int64 v24; // [rsp+68h] [rbp-21h]
  __int64 v25; // [rsp+70h] [rbp-19h]
  __int128 v26; // [rsp+78h] [rbp-11h]
  LARGE_INTEGER v27[2]; // [rsp+88h] [rbp-1h] BYREF
  __int64 v28; // [rsp+98h] [rbp+Fh]
  __int64 v29; // [rsp+A0h] [rbp+17h]
  __int128 v30; // [rsp+A8h] [rbp+1Fh]
  char v31; // [rsp+E8h] [rbp+5Fh] BYREF

  v5 = (VIDMM_GLOBAL **)((char *)this + 8);
  v7 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v7 + 6984) & 0x400) != 0 )
  {
    return 3223191809LL;
  }
  v12 = *((unsigned __int16 *)this + 34);
  v13 = *((_QWORD *)a2 + 2);
  v22 = *(_QWORD *)a2;
  v31 = 0;
  v21 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v7 + 40328) + 8 * v12) + 572LL) >> 7;
  v14 = (*(__int64 (__fastcall **)(_QWORD, struct VIDMM_PHYSICAL_ALLOC_LEGACY *, _QWORD, __int64, _BYTE, bool, char *))(**((_QWORD **)a2 + 31) + 64LL))(
          *((_QWORD *)a2 + 31),
          a2,
          0LL,
          v13,
          0,
          a3 == DXGK_MEMORY_TRANSFER_SYSTEM_TO_LOCAL,
          &v31);
  if ( v14 >= 0 )
  {
    if ( !v31 )
    {
      v14 = (*(__int64 (__fastcall **)(_QWORD, struct VIDMM_PHYSICAL_ALLOC_LEGACY *, char *, _QWORD))(**((_QWORD **)a2 + 31) + 80LL))(
              *((_QWORD *)a2 + 31),
              a2,
              (char *)a2 + 184,
              0LL);
      if ( v14 >= 0 )
      {
LABEL_8:
        v16 = *(_QWORD *)a2;
        v17 = *v5;
        v27[0].QuadPart = 0LL;
        v27[1].QuadPart = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        v23[0].QuadPart = 0LL;
        v23[1].QuadPart = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        v18 = (char *)a2 + 184;
        v30 = 0LL;
        v26 = 0LL;
        if ( a3 == DXGK_MEMORY_TRANSFER_SYSTEM_TO_LOCAL )
        {
          InitializeTransferParameterForLegacyTemporaryResource(v27, (__int64)v17, v16, (__int64)v18, v21, 0LL);
          v23[0] = a4;
          v24 = (unsigned __int64)v5 & -(__int64)(this != 0LL);
          v19 = g_Feature_IntelligentCarveout ? 3 : 0;
        }
        else
        {
          v27[0] = a4;
          v28 = (unsigned __int64)v5 & -(__int64)(this != 0LL);
          InitializeTransferParameterForLegacyTemporaryResource(v23, (__int64)v17, v16, (__int64)v18, v21, 0LL);
          v19 = g_Feature_IntelligentCarveout ? 4 : 0;
        }
        VIDMM_GLOBAL::MemoryTransfer(*v5, (unsigned __int64 *)v22, *((_QWORD *)a2 + 2), 0LL, v27, v23, 0, v19);
        if ( (*(_DWORD *)(v22 + 32) & 4) != 0 )
        {
          WdLogSingleEntry1(4LL, v22);
          WdLogGlobalForLineNumber = 2800;
          *a5 = 1;
        }
        else
        {
          if ( g_IsInternalReleaseOrDbg )
          {
            *(_QWORD *)(WdLogNewEntry5_WdTrace(v20) + 24) = a2;
            WdLogGlobalForLineNumber = 2809;
          }
          AddPendingTemporaryResourceLegacy_0(*((_QWORD *)this + 2), (__int64)a2 + 184);
        }
        if ( a3 != DXGK_MEMORY_TRANSFER_SYSTEM_TO_LOCAL )
        {
          *((_BYTE *)*v5 + 41089) = 1;
        }
        return (unsigned int)v14;
      }
      LOBYTE(v15) = a3 == DXGK_MEMORY_TRANSFER_SYSTEM_TO_LOCAL;
      (*(void (__fastcall **)(_QWORD, struct VIDMM_PHYSICAL_ALLOC_LEGACY *, __int64, _QWORD))(**((_QWORD **)a2 + 31)
                                                                                            + 72LL))(
        *((_QWORD *)a2 + 31),
        a2,
        v15,
        0LL);
    }
    if ( v14 >= 0 )
    {
      goto LABEL_8;
    }
  }
  return (unsigned int)v14;
}
