/*
 * XREFs of NtfsAllocateAttribute @ 0x1C00DD250
 * Callers:
 *     PushIndexRoot @ 0x1C0097704 (PushIndexRoot.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00DCDE8 (NtfsCreateNonresidentWithValue.c)
 *     NtfsCreateAttribute @ 0x1C00E0824 (NtfsCreateAttribute.c)
 *     NtfsRenameAttributePriv @ 0x1C0160810 (NtfsRenameAttributePriv.c)
 * Callees:
 *     NtfsSnapshotScbInternal @ 0x1C000DE70 (NtfsSnapshotScbInternal.c)
 *     NtfsConditionallyUpdateQuota @ 0x1C0014640 (NtfsConditionallyUpdateQuota.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     WPP_SF_ @ 0x1C0024644 (WPP_SF_.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateClusters @ 0x1C00B6678 (NtfsAllocateClusters.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00DD5C8 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAllocation @ 0x1C00E233C (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 */

char __fastcall NtfsAllocateAttribute(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        char a6,
        unsigned __int8 a7,
        unsigned __int64 a8,
        void **a9)
{
  __int64 v11; // r15
  unsigned int v12; // edx
  void **v13; // r12
  char v14; // r14
  char v15; // r13
  LONGLONG v16; // r15
  __int64 v17; // rdx
  __int64 v18; // rcx
  char AttributeWithAllocation; // r13
  LONGLONG v20; // rdi
  __int64 v22; // rax
  unsigned int v23; // eax
  __int64 v24; // [rsp-20h] [rbp-B0h] BYREF
  void *v25[11]; // [rsp+30h] [rbp-60h] BYREF
  char v26; // [rsp+90h] [rbp+0h]
  char v27; // [rsp+91h] [rbp+1h]
  LONGLONG v28; // [rsp+98h] [rbp+8h]
  int v29; // [rsp+A0h] [rbp+10h]
  __int64 v30; // [rsp+A8h] [rbp+18h] BYREF
  LONGLONG v31; // [rsp+B0h] [rbp+20h] BYREF
  __int64 v32; // [rsp+B8h] [rbp+28h]
  __int64 v33; // [rsp+C0h] [rbp+30h]

  v33 = a4;
  v29 = a3;
  v11 = *(_QWORD *)(a2 + 168);
  v32 = v11;
  v30 = *(int *)(*(_QWORD *)(v11 + 88) + 344LL);
  if ( a3 == 128 )
  {
    v12 = *(_DWORD *)(a2 + 436);
    if ( !v12 )
    {
      if ( (a5 & 0x80FF) == 0 )
        goto LABEL_4;
      v22 = *(_QWORD *)(a2 + 176);
      v12 = 16 << *(_DWORD *)(v22 + 472);
      v23 = *(_DWORD *)(v22 + 4752);
      if ( v23 < v12 )
        v12 = v23;
    }
    a8 = -v12 & (a8 + (int)(v12 - 1));
  }
  else if ( a3 == 160 && a2 == *(_QWORD *)(*(_QWORD *)(a2 + 176) + 96LL) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_68cd7b44eda3aec34c8ae9498bcb0624_Traceguids);
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741637, 67162);
    NtfsRaiseStatusInternal(a1, -1073741637, 0, 0, 67162LL);
  }
LABEL_4:
  v13 = a9;
  if ( a9 )
  {
    v14 = 1;
    v15 = 1;
    v26 = 1;
  }
  else
  {
    v15 = 0;
    v26 = 0;
    v13 = v25;
    if ( &v24 == (__int64 *)-80LL )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741670, 67180);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 67180LL);
    }
    memset(v25, 0, sizeof(v25));
    v14 = 1;
  }
  if ( (*(_DWORD *)(a2 + 184) & 0x200) == 0 )
  {
    *(_QWORD *)(a2 + 448) = 0LL;
    *(_QWORD *)(a2 + 24) = 0LL;
    *(_QWORD *)(a2 + 32) = 0LL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -4, 67204);
    *(_QWORD *)(a2 + 40) = 0LL;
  }
  NtfsSnapshotScbInternal((_QWORD *)a1, a2, 1);
  _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x220u);
  v16 = (__int64)(a8 + *(unsigned int *)(*(_QWORD *)(v11 + 88) + 464LL)) >> *(_BYTE *)(*(_QWORD *)(v11 + 88) + 472LL);
  v31 = v16;
  v28 = v16;
  *(_QWORD *)(a2 + 456) = 0LL;
  v17 = v32;
  if ( a8 )
  {
    *(_QWORD *)(*(_QWORD *)(a2 + 480) + 64LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a2 + 480) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
    NtfsAllocateClusters(a1, *(_QWORD *)(v17 + 88), a2, 0LL, v29 != 128, v16, 0LL, 0, 0, (__int64)&v31);
    v17 = v32;
    v16 = v31;
    v30 += v31 << *(_BYTE *)(*(_QWORD *)(v32 + 88) + 472LL);
  }
  if ( (*(_DWORD *)(a2 + 496) & 0x80u) != 0 )
    NtfsConditionallyUpdateQuota(a1, v17, (__int64)&v30, a7, 1);
  AttributeWithAllocation = NtfsCreateAttributeWithAllocation(a1, a5, a7, v15, v13);
  v27 = AttributeWithAllocation;
  if ( a6 && (!AttributeWithAllocation || v16 < v28) )
  {
    NtfsAddAllocation(a1, v28 - v16, 0, 0LL);
    v20 = v28;
    v16 = v28;
    v31 = v28;
    AttributeWithAllocation = 1;
    v27 = 1;
  }
  else
  {
    v20 = v28;
  }
  if ( !v26 )
    NtfsCleanupAttributeContext(v18, v13);
  if ( !AttributeWithAllocation || v20 > v16 )
    return 0;
  return v14;
}
