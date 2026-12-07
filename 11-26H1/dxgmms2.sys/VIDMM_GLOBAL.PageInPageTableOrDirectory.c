/*
 * XREFs of ?PageInPageTableOrDirectory@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PAGE_TABLE_BASE@@PEAUVIDMM_ALLOC@@_NPEA_NPEAPEAU3@@Z
 * Callers:
 *     ?CommitPageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?PageInOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAU2@I_K@Z
 *     _guard_dispatch_icall
 *     Feature_CommitPagetableInstrumentation__private_IsEnabledPreCheck
 *     McTemplateK0pqx_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_GLOBAL::PageInPageTableOrDirectory(
        VIDMM_GLOBAL *this,
        struct VIDMM_PAGE_TABLE_BASE *a2,
        __int64 **a3,
        char a4,
        bool *a5,
        struct VIDMM_ALLOC **a6)
{
  bool *v7; // rbx
  __int64 v10; // r14
  __int64 v11; // rsi
  __int64 result; // rax
  __int64 v13; // rdx
  __int64 *v14; // rcx
  bool *v15; // rcx
  unsigned int v16; // eax
  int v17; // edx
  __int64 v18; // r8
  bool v19; // zf
  __int64 v20; // rax
  __int64 v21; // [rsp+20h] [rbp-48h]
  __int64 *v22; // [rsp+28h] [rbp-40h]
  __int64 v23; // [rsp+78h] [rbp+10h] BYREF
  int v24; // [rsp+88h] [rbp+20h] BYREF

  v7 = a5;
  v10 = **a3;
  *(_DWORD *)a2 |= 0x80000u;
  v22 = (__int64 *)a6;
  *(_BYTE *)(v10 + 46) = 0;
  v11 = (int)VIDMM_GLOBAL::PageInOneAllocation((__int64)this, (__int64)a3, a4 == 0 ? 7 : 0, 0, v7, v22, 0, -1LL);
  if ( *v7 )
  {
    result = 3221226029LL;
    goto LABEL_7;
  }
  result = (unsigned int)v11;
  if ( (int)v11 >= 0 )
  {
    v13 = *(_QWORD *)v10;
    v14 = *(__int64 **)(*((_QWORD *)this + 5041) + 8LL * ((*(_DWORD *)(*(_QWORD *)v10 + 60LL) >> 2) & 0x3F));
    v24 = 0;
    a5 = 0LL;
    if ( (*(_DWORD *)(v13 + 64) & 4) != 0 )
    {
      v15 = (bool *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v10 + 232) + 80LL))(
                      *(_QWORD *)(v10 + 232),
                      *(_QWORD *)(v10 + 240));
      a5 = v15;
    }
    else
    {
      v20 = *v14;
      v23 = 0LL;
      (*(void (__fastcall **)(__int64 *, __int64, int *, __int64 *, bool **))(v20 + 48))(v14, v13, &v24, &v23, &a5);
      v15 = a5;
    }
    v16 = *(_DWORD *)a2 & 0xF81FFFFF;
    v17 = v24 & 0x3F;
    *((_QWORD *)a2 + 1) = v15;
    *(_DWORD *)a2 = v16 | (v17 << 21);
    Feature_CommitPagetableInstrumentation__private_IsEnabledPreCheck();
    WdLogSingleEntry2(4LL, (__int64)a3, v10);
    v19 = *((_QWORD *)a2 + 3) == 0LL;
    WdLogGlobalForLineNumber = 18157;
    if ( v19 )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 70LL, (__int64)this, (__int64)a2, v11);
      WdLogGlobalForLineNumber = 217;
    }
    else
    {
      result = (unsigned int)v11;
      if ( byte_14008C2C4 >= 0 )
      {
        goto LABEL_7;
      }
    }
    LODWORD(v21) = (*(_DWORD *)a2 >> 21) & 0x3F;
    McTemplateK0pqx_EtwWriteTransfer((unsigned int)v21, &EventCommitPageTable, v18, a3, v21, *((_QWORD *)a2 + 1));
    result = (unsigned int)v11;
  }
LABEL_7:
  *(_DWORD *)a2 &= ~0x80000u;
  return result;
}
