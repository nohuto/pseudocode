/*
 * XREFs of WfpAlepCopyByteBlob @ 0x1400ED87C
 * Callers:
 *     WfpAleCopyPeerTargetName @ 0x1400ED65C (WfpAleCopyPeerTargetName.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpUINT32Add @ 0x1400ED998 (WfpUINT32Add.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall WfpAlepCopyByteBlob(
        __int64 (__fastcall *a1)(__int64, _QWORD, __int64),
        const void **a2,
        char a3,
        char a4,
        __int64 a5)
{
  __int64 v9; // rdx
  __int64 v10; // rbx
  unsigned int v12; // r12d
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r14
  char *v16; // rdi
  unsigned int v17; // [rsp+60h] [rbp+18h] BYREF

  v17 = 0;
  v9 = a3 != 0 ? 2 : 0;
  if ( a4 )
    v9 = a3 != 0 ? 12 : 10;
  v10 = WfpUINT32Add(*(unsigned int *)a2, v9, &v17);
  if ( v10 )
  {
LABEL_4:
    WfpReportError(v10, "WfpAlepCopyByteBlob");
    return v10;
  }
  v12 = v17;
  v13 = a1(64LL, v17, 1414556737LL);
  v15 = a5;
  v16 = (char *)v13;
  *(_QWORD *)(a5 + 8) = v13;
  if ( !v13 )
  {
    v10 = WfpReportSysErrorAsNtStatus(v14, (int)"peerInfoAllocate", -1073741801);
    if ( !v10 )
      return v10;
    goto LABEL_4;
  }
  if ( a4 )
  {
    *(_QWORD *)v13 = *(_QWORD *)L"host/";
    *(_WORD *)(v13 + 8) = aHost[4];
    v16 = (char *)(*(_QWORD *)(v15 + 8) + 10LL);
  }
  memmove(v16, a2[1], *(unsigned int *)a2);
  if ( a3 )
    *(_WORD *)&v16[*(unsigned int *)a2] = 0;
  *(_DWORD *)v15 = v12;
  return v10;
}
