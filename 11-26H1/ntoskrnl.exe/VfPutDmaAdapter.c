/*
 * XREFs of VfPutDmaAdapter
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     VF_ASSERT_MAX_IRQL
 *     VfReportIssueWithOptions
 *     ViFlushZeroMapRegisterBaseWcbs
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 *     ViHalPreprocessOptions
 *     ViReleaseDmaAdapter
 */

void __fastcall VfPutDmaAdapter(ULONG_PTR a1)
{
  char v2; // bp
  int v3; // edi
  struct _LIST_ENTRY *AdapterInformationInternal; // rax
  ULONG_PTR v5; // rbx
  int v6; // ecx
  int v7; // eax
  int v8; // ecx
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rax
  KIRQL v12; // r8
  __int64 v13; // rcx
  _QWORD *v14; // rdx
  __int64 v15; // rax
  _QWORD *v16; // rcx
  __int64 RealDmaAdapter; // rax

  VF_ASSERT_MAX_IRQL();
  v2 = 0;
  v3 = 0;
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 0);
  v5 = (ULONG_PTR)AdapterInformationInternal;
  if ( AdapterInformationInternal )
  {
    v3 = _InterlockedDecrement((volatile signed __int32 *)&AdapterInformationInternal[4].Blink + 1);
    if ( v3 < 0 )
    {
      ViHalPreprocessOptions(
        byte_140E0EB64,
        "Driver has attempted to access an adapter (%p) that has already been released.",
        24LL,
        a1,
        (__int64)AdapterInformationInternal,
        0LL);
      VfReportIssueWithOptions(0xE6u, 0x18uLL, a1, v5, 0LL, byte_140E0EB64);
    }
    ViFlushZeroMapRegisterBaseWcbs(v5);
    v6 = *(_DWORD *)(v5 + 216);
    v7 = *(_DWORD *)(v5 + 212);
    if ( v7 != v6 )
    {
      ViHalPreprocessOptions(
        byte_140E0EB68,
        "Cannot put adapter %p until all adapter channels are freed (%x left).",
        8LL,
        a1,
        (unsigned int)(v7 - v6),
        v5);
      VfReportIssueWithOptions(
        0xE6u,
        8uLL,
        a1,
        (unsigned int)(*(_DWORD *)(v5 + 212) - *(_DWORD *)(v5 + 216)),
        v5,
        byte_140E0EB68);
    }
    v8 = *(_DWORD *)(v5 + 208);
    v9 = *(_DWORD *)(v5 + 204);
    if ( v9 != v8 )
    {
      ViHalPreprocessOptions(
        byte_140E0EB5C,
        "Cannot put adapter %p until all common buffers are freed (%x left).",
        7LL,
        a1,
        (unsigned int)(v9 - v8),
        v5);
      VfReportIssueWithOptions(
        0xE6u,
        7uLL,
        a1,
        (unsigned int)(*(_DWORD *)(v5 + 204) - *(_DWORD *)(v5 + 208)),
        v5,
        byte_140E0EB5C);
    }
    v10 = *(int *)(v5 + 192);
    if ( (_DWORD)v10 )
    {
      ViHalPreprocessOptions(
        byte_140E0EB60,
        "Cannot put adapter %p until all map registers are freed (%x left).",
        9LL,
        a1,
        v10,
        v5);
      VfReportIssueWithOptions(0xE6u, 9uLL, a1, *(int *)(v5 + 192), v5, byte_140E0EB60);
    }
    v11 = *(int *)(v5 + 200);
    if ( (_DWORD)v11 )
    {
      ViHalPreprocessOptions(
        byte_140E0EBCC,
        "Cannot put adapter %p until all scatter gather lists are freed (%x left).",
        10LL,
        a1,
        v11,
        v5);
      VfReportIssueWithOptions(0xE6u, 0xAuLL, a1, *(int *)(v5 + 200), v5, byte_140E0EBCC);
    }
    v12 = KeAcquireSpinLockRaiseToDpc(&qword_140F08B90);
    if ( *(_QWORD *)(v5 + 64) )
    {
      if ( !*(_BYTE *)(v5 + 74) )
      {
        if ( !*(_BYTE *)(v5 + 75) )
        {
          v5 = 0LL;
          goto LABEL_25;
        }
        v2 = 1;
        if ( v3 > 0 )
        {
LABEL_25:
          KeReleaseSpinLock(&qword_140F08B90, v12);
          goto LABEL_26;
        }
      }
      v15 = *(_QWORD *)v5;
      if ( *(_QWORD *)(*(_QWORD *)v5 + 8LL) == v5 )
      {
        v16 = *(_QWORD **)(v5 + 8);
        if ( *v16 == v5 )
        {
          *v16 = v15;
          *(_QWORD *)(v15 + 8) = v16;
          goto LABEL_25;
        }
      }
    }
    else
    {
      v13 = *(_QWORD *)v5;
      if ( *(_QWORD *)(*(_QWORD *)v5 + 8LL) == v5 )
      {
        v14 = *(_QWORD **)(v5 + 8);
        if ( *v14 == v5 )
        {
          *v14 = v13;
          *(_QWORD *)(v13 + 8) = v14;
          goto LABEL_25;
        }
      }
    }
    __fastfail(3u);
  }
LABEL_26:
  if ( v5 && !v2 )
  {
    ViReleaseDmaAdapter(v5);
  }
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  guard_dispatch_icall_no_overrides(RealDmaAdapter);
  if ( v5 && v2 && v3 <= 0 )
  {
    ViReleaseDmaAdapter(v5);
  }
}
