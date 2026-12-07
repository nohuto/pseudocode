/*
 * XREFs of VfMapTransfer
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     INCREASE_MAPPED_TRANSFER_BYTE_COUNT
 *     VERIFY_BUFFER_LOCKED
 *     VF_ASSERT_MAX_IRQL
 *     VfReportIssueWithOptions
 *     ViCheckAdapterBuffers
 *     ViCheckMdlLength
 *     ViGetAdapterInformationInternal
 *     ViGetMapRegisterFile
 *     ViGetRealDmaAdapter
 *     ViHalPreprocessOptions
 *     ViMapDoubleBuffer
 *     ViSwap
 */

__int64 VfMapTransfer(ULONG_PTR a1, ULONG_PTR a2, __int64 a3, ...)
{
  unsigned __int64 v3; // r15
  __int64 v4; // rdi
  __int64 *v5; // rsi
  __int64 RealDmaAdapter; // r13
  struct _LIST_ENTRY *AdapterInformationInternal; // rax
  char v9; // r12
  __int64 v10; // rbp
  unsigned int *v11; // r14
  unsigned int v12; // eax
  unsigned int v13; // ebx
  __int64 MapRegisterFile; // rax
  __int64 v15; // rbx
  unsigned int v16; // eax
  int v17; // eax
  __int64 v18; // rbx
  CHAR Response[8]; // [rsp+28h] [rbp-50h]
  __int64 *v21; // [rsp+88h] [rbp+10h] BYREF
  __int64 v22; // [rsp+90h] [rbp+18h] BYREF
  unsigned __int64 v23; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  unsigned int *v25; // [rsp+A0h] [rbp+28h]
  __int64 v26; // [rsp+A8h] [rbp+30h]
  va_list va1; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v23 = va_arg(va1, _QWORD);
  v25 = va_arg(va1, unsigned int *);
  v26 = va_arg(va1, _QWORD);
  v22 = a3;
  v21 = (__int64 *)a2;
  v3 = v23;
  v4 = a3;
  v5 = (__int64 *)a2;
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  v9 = v26;
  v10 = (__int64)AdapterInformationInternal;
  v11 = v25;
  if ( AdapterInformationInternal )
  {
    VF_ASSERT_MAX_IRQL();
    VERIFY_BUFFER_LOCKED((ULONG_PTR)v5);
    ViCheckAdapterBuffers(v10);
    if ( *(_DWORD *)(v10 + 224) == 3 )
    {
      v12 = ViCheckMdlLength(v5, 0LL, *v11);
      if ( v12 )
      {
        v13 = v12;
        ViHalPreprocessOptions(
          byte_140E0EBC8,
          "The provided MDL is not sufficient to satisfy the requested length",
          36LL,
          v12,
          0LL,
          0LL);
        VfReportIssueWithOptions(0xE6u, 0x24uLL, v13, 0LL, 0LL, byte_140E0EBC8);
      }
    }
    if ( v4 == -559026163 )
    {
      v4 = 0LL;
    }
    else
    {
      MapRegisterFile = ViGetMapRegisterFile(v4);
      v15 = MapRegisterFile;
      if ( MapRegisterFile )
      {
        v16 = ViMapDoubleBuffer(MapRegisterFile, (PMDL)v5, v3, *v11, v9);
        if ( v16 && (*v11 = v16, v17 = ViSwap(&v22, (ULONG_PTR *)&v21, (unsigned __int64 *)va), v3 = v23, v5 = v21, v17) )
        {
          v4 = v22;
        }
        else
        {
          v4 = *(_QWORD *)(v15 + 48);
        }
      }
    }
  }
  Response[0] = v9;
  v18 = guard_dispatch_icall_no_overrides(RealDmaAdapter, v5, v4, v3, v11, *(_QWORD *)Response);
  if ( v10 )
  {
    INCREASE_MAPPED_TRANSFER_BYTE_COUNT(v10, *v11, 0);
  }
  return v18;
}
