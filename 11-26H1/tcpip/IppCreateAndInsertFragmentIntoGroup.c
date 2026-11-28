/*
 * XREFs of IppCreateAndInsertFragmentIntoGroup @ 0x140198420
 * Callers:
 *     IppGroupFragmentsForIpsnpi @ 0x14010EC8C (IppGroupFragmentsForIpsnpi.c)
 *     IppGroupFragments @ 0x140146E20 (IppGroupFragments.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppReassemblyInsertFragment @ 0x14010F5A4 (IppReassemblyInsertFragment.c)
 *     IppIncreaseReassemblySize @ 0x14011120C (IppIncreaseReassemblySize.c)
 *     IppFindLocationInFragmentGroup @ 0x14019874C (IppFindLocationInFragmentGroup.c)
 */

__int64 __fastcall IppCreateAndInsertFragmentIntoGroup(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        char a6,
        __int64 a7,
        KIRQL NewIrql,
        _DWORD *a9)
{
  unsigned __int8 *v9; // rax
  __int64 v10; // r13
  __int64 result; // rax
  int v13; // edi
  SIZE_T v14; // r14
  __int64 v15; // rdx
  __int64 Pool3; // rax
  __int64 v17; // r8
  _QWORD *v18; // rsi
  const wchar_t *v19; // r9
  __int64 v20; // rcx
  __int64 v21; // r10
  __int64 *v22; // rdx
  int v23; // [rsp+20h] [rbp-78h]
  int v24; // [rsp+28h] [rbp-70h]
  __int64 *v25; // [rsp+40h] [rbp-58h] BYREF
  __int64 v26; // [rsp+48h] [rbp-50h] BYREF
  _OWORD v27[4]; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int8 v29; // [rsp+A8h] [rbp+10h]

  v9 = *(unsigned __int8 **)(a2 + 48);
  v10 = *(_QWORD *)(a3 + 8);
  v26 = 0LL;
  v29 = *v9;
  v25 = 0LL;
  v27[0] = 0LL;
  *a9 = 18;
  result = IppFindLocationInFragmentGroup(a1, a7, a5, a4, a6, NewIrql, (__int64)&v25, (__int64)a9);
  v13 = result;
  if ( (int)result >= 0 )
  {
    if ( *(_DWORD *)(a7 + 168) == 1 )
    {
      v14 = 0LL;
      v15 = 64LL;
    }
    else
    {
      v14 = (MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v10 + 24)) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      v15 = v14 + *(unsigned int *)(v10 + 24) + 16LL;
    }
    v27[0] = 1uLL;
    Pool3 = ExAllocatePool3(64LL, v15, 1701990473LL, v27, 1);
    v18 = (_QWORD *)Pool3;
    if ( !Pool3 )
    {
      if ( byte_140236823 < 0 )
      {
        v19 = L"fragment (IPNG)";
LABEL_14:
        McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v17, v19);
        goto LABEL_15;
      }
      goto LABEL_15;
    }
    if ( *(_DWORD *)(a7 + 168) == 1 )
    {
      v13 = NetioRetreatNetBufferList(a3, v29, 0LL);
      if ( v13 < 0 )
      {
        *a9 = 13;
        goto LABEL_16;
      }
      LOBYTE(v24) = 1;
      LOBYTE(v23) = 1;
      v18[2] = NetioAllocateAndReferenceVacantNetBufferList(a3, 0LL, 0LL, 0LL, v23, v24);
      NetioAdvanceNetBufferList(a3, v29);
      v20 = v18[2];
      if ( !v20 )
      {
        if ( byte_140236823 < 0 )
        {
          v19 = L"fragment NBL for grouping (IPNG)";
          goto LABEL_14;
        }
LABEL_15:
        v13 = -1073741670;
        *a9 = 3;
LABEL_16:
        KeReleaseSpinLock((PKSPIN_LOCK)(a7 + 48), NewIrql);
        if ( v18 )
          ExFreePoolWithTag(v18, 0);
        return (unsigned int)v13;
      }
      NetioAdvanceNetBufferList(v20, v29);
    }
    else
    {
      v21 = *(unsigned int *)(v10 + 24);
      *(_QWORD *)(Pool3 + 16) = 0LL;
      *(_DWORD *)(Pool3 + 56) = v21;
      *(_DWORD *)(Pool3 + 60) = ((_WORD)Pool3 + (_WORD)v14 + 16) & 0xFFF;
      *(_WORD *)(Pool3 + 26) = 0;
      *(_QWORD *)(Pool3 + 48) = (Pool3 + v14 + 16) & 0xFFFFFFFFFFFFF000uLL;
      *(_WORD *)(Pool3 + 24) = 8 * (((unsigned __int64)(((_WORD)Pool3 + (_WORD)v14 + 16) & 0xFFF) + v21 + 4095) >> 12)
                             + 48;
      MmBuildMdlForNonPagedPool((PMDL)(Pool3 + 16));
      RtlCopyMdlToBuffer(
        *(_QWORD *)(v10 + 8),
        *(unsigned int *)(v10 + 16),
        (char *)v18 + v14 + 16,
        *(unsigned int *)(v10 + 24),
        &v26);
    }
    v22 = v25;
    *v18 = 0LL;
    *((_WORD *)v18 + 5) = a5;
    *((_WORD *)v18 + 4) = a4;
    IppReassemblyInsertFragment(a7, v22, (__int64)v18);
    *(_DWORD *)(a7 + 124) += a4;
    if ( a6 )
      *(_DWORD *)(a7 + 120) = a4 + a5;
    IppIncreaseReassemblySize(a1 + 22352, a7, *(_DWORD *)(v10 + 24) + 256, *(_DWORD *)(v10 + 24));
    return (unsigned int)v13;
  }
  return result;
}
