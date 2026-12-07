/*
 * XREFs of ?TransferMemoryFast@VIDMM_PARTITION_SEGMENT@@IEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@PEB_KPEA_N@Z
 * Callers:
 *     ?TransferMemory@VIDMM_PARTITION_SEGMENT@@IEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@PEAU_MDL@@PEAUVIDMM_LOCAL_ALLOC@@PEA_N4@Z
 * Callees:
 *     ?MemoryTransfer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@2U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@@Z
 *     _guard_dispatch_icall
 *     AddPendingTemporaryResourceLegacy
 *     InitializeTransferParameterForLegacyTemporaryResource
 */

__int64 __fastcall VIDMM_PARTITION_SEGMENT::TransferMemoryFast(
        VIDMM_PARTITION_SEGMENT *this,
        struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2,
        enum _DXGK_MEMORY_TRANSFER_DIRECTION a3,
        const unsigned __int64 *a4,
        bool *a5)
{
  VIDMM_GLOBAL **v5; // rbx
  __int64 v7; // rdx
  __int64 v11; // rcx
  __int64 v12; // r12
  __int64 v13; // r9
  int v14; // r14d
  __int64 v15; // r8
  __int64 v16; // r8
  char *v17; // r9
  VIDMM_GLOBAL *v18; // rdx
  char v19; // al
  __int64 v20; // rcx
  char v21; // [rsp+40h] [rbp-51h]
  __int64 v22; // [rsp+48h] [rbp-49h]
  LARGE_INTEGER v23[2]; // [rsp+50h] [rbp-41h] BYREF
  __int64 v24; // [rsp+60h] [rbp-31h]
  __int64 v25; // [rsp+68h] [rbp-29h]
  __int128 v26; // [rsp+70h] [rbp-21h]
  LARGE_INTEGER v27[2]; // [rsp+80h] [rbp-11h] BYREF
  __int64 v28; // [rsp+90h] [rbp-1h]
  __int64 v29; // [rsp+98h] [rbp+7h]
  __int128 v30; // [rsp+A0h] [rbp+Fh]
  char v31; // [rsp+F0h] [rbp+5Fh] BYREF
  const unsigned __int64 *v32; // [rsp+108h] [rbp+77h]

  v32 = a4;
  v5 = (VIDMM_GLOBAL **)((char *)this + 8);
  v7 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v7 + 6984) & 0x400) != 0 )
  {
    return 3223191809LL;
  }
  v11 = *((unsigned __int16 *)this + 34);
  v12 = *((_QWORD *)a2 + 31);
  v13 = *((_QWORD *)a2 + 2);
  v22 = *(_QWORD *)a2;
  v31 = 0;
  v21 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v7 + 40328) + 8 * v11) + 572LL) >> 7;
  v14 = (*(__int64 (__fastcall **)(__int64, struct VIDMM_PHYSICAL_ALLOC_LEGACY *, _QWORD, __int64, _BYTE, bool, char *))(*(_QWORD *)v12 + 64LL))(
          v12,
          a2,
          0LL,
          v13,
          0,
          a3 == 4,
          &v31);
  if ( v14 >= 0 )
  {
    if ( !v31 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64, struct VIDMM_PHYSICAL_ALLOC_LEGACY *, char *))(*(_QWORD *)v12 + 80LL))(
              v12,
              a2,
              (char *)a2 + 184);
      if ( v14 >= 0 )
      {
LABEL_8:
        v16 = *(_QWORD *)a2;
        v27[0].QuadPart = 0LL;
        v17 = (char *)a2 + 184;
        v27[1].QuadPart = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        v23[0].QuadPart = 0LL;
        v23[1].QuadPart = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        v18 = *v5;
        v30 = 0LL;
        v26 = 0LL;
        if ( a3 == 4 )
        {
          InitializeTransferParameterForLegacyTemporaryResource(v27, (__int64)v18, v16, (__int64)v17, v21, 0LL);
          *((_QWORD *)&v26 + 1) = v32;
          v19 = 3;
          v24 = (unsigned __int64)v5 & -(__int64)(this != 0LL);
        }
        else
        {
          *((_QWORD *)&v30 + 1) = v32;
          v28 = (unsigned __int64)v5 & -(__int64)(this != 0LL);
          InitializeTransferParameterForLegacyTemporaryResource(v23, (__int64)v18, v16, (__int64)v17, v21, 0LL);
          v19 = 4;
        }
        VIDMM_GLOBAL::MemoryTransfer(*v5, (unsigned __int64 *)v22, *((_QWORD *)a2 + 2), 0LL, v27, v23, 0, v19);
        if ( (*(_DWORD *)(v22 + 32) & 4) != 0 )
        {
          WdLogSingleEntry1(4LL, v22);
          WdLogGlobalForLineNumber = 1697;
          *a5 = 1;
        }
        else
        {
          if ( g_IsInternalReleaseOrDbg )
          {
            *(_QWORD *)(WdLogNewEntry5_WdTrace(v20) + 24) = a2;
            WdLogGlobalForLineNumber = 1708;
          }
          AddPendingTemporaryResourceLegacy(*((_QWORD *)this + 2), (_QWORD *)a2 + 23);
        }
        if ( a3 != 4 )
        {
          *((_BYTE *)*v5 + 41089) = 1;
        }
        return (unsigned int)v14;
      }
      LOBYTE(v15) = a3 == 4;
      (*(void (__fastcall **)(__int64, struct VIDMM_PHYSICAL_ALLOC_LEGACY *, __int64, _QWORD))(*(_QWORD *)v12 + 72LL))(
        v12,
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
