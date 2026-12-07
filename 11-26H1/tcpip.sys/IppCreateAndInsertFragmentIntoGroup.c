/*
 * XREFs of IppCreateAndInsertFragmentIntoGroup
 * Callers:
 *     IppGroupFragments
 *     IppGroupFragmentsForIpsnpi
 * Callees:
 *     IppFindLocationInFragmentGroup
 *     IppIncreaseReassemblySize
 *     IppReassemblyInsertFragment
 *     McTemplateK0z_EtwWriteTransfer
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
  SIZE_T v15; // rdx
  char *v16; // rax
  __int64 v17; // r8
  _QWORD *v18; // rsi
  const wchar_t *v19; // r9
  __int64 v20; // rcx
  __int64 v21; // r10
  __int64 *v22; // rdx
  __int64 ExtendedParametersCount; // [rsp+20h] [rbp-78h]
  __int64 v24; // [rsp+28h] [rbp-70h]
  __int64 *v25; // [rsp+40h] [rbp-58h] BYREF
  __int64 v26; // [rsp+48h] [rbp-50h] BYREF
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int8 v29; // [rsp+A8h] [rbp+10h]

  v9 = *(unsigned __int8 **)(a2 + 48);
  v10 = *(_QWORD *)(a3 + 8);
  v26 = 0LL;
  v29 = *v9;
  v25 = 0LL;
  ExtendedParameters = 0LL;
  *a9 = 18;
  result = IppFindLocationInFragmentGroup(a1, a7, a5, a4, a6, NewIrql, &v25, a9);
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
    ExtendedParameters.Reserved2 = 0LL;
    ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
    v16 = (char *)ExAllocatePool3(POOL_FLAG_NON_PAGED, v15, 'erPI', &ExtendedParameters, 1u);
    v18 = v16;
    if ( !v16 )
    {
      if ( unk_140236823 < 0 )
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
      LOBYTE(ExtendedParametersCount) = 1;
      v18[2] = NetioAllocateAndReferenceVacantNetBufferList(a3, 0LL, 0LL, 0LL, ExtendedParametersCount, v24);
      NetioAdvanceNetBufferList(a3, v29);
      v20 = v18[2];
      if ( !v20 )
      {
        if ( unk_140236823 < 0 )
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
        {
          ExFreePoolWithTag(v18, 0);
        }
        return (unsigned int)v13;
      }
      NetioAdvanceNetBufferList(v20, v29);
    }
    else
    {
      v21 = *(unsigned int *)(v10 + 24);
      *((_QWORD *)v16 + 2) = 0LL;
      *((_DWORD *)v16 + 14) = v21;
      *((_DWORD *)v16 + 15) = ((_WORD)v16 + (_WORD)v14 + 16) & 0xFFF;
      *((_WORD *)v16 + 13) = 0;
      *((_QWORD *)v16 + 6) = (unsigned __int64)&v16[v14 + 16] & 0xFFFFFFFFFFFFF000uLL;
      *((_WORD *)v16 + 12) = 8 * (((unsigned __int64)(((_WORD)v16 + (_WORD)v14 + 16) & 0xFFF) + v21 + 4095) >> 12) + 48;
      MmBuildMdlForNonPagedPool((PMDL)(v16 + 16));
      RtlCopyMdlToBuffer(
        *(_QWORD *)(v10 + 8),
        *(unsigned int *)(v10 + 16),
        (__int64)v18 + v14 + 16,
        *(unsigned int *)(v10 + 24),
        (__int64)&v26);
    }
    v22 = v25;
    *v18 = 0LL;
    *((_WORD *)v18 + 5) = a5;
    *((_WORD *)v18 + 4) = a4;
    IppReassemblyInsertFragment(a7, v22, (__int64)v18);
    *(_DWORD *)(a7 + 124) += a4;
    if ( a6 )
    {
      *(_DWORD *)(a7 + 120) = a4 + a5;
    }
    IppIncreaseReassemblySize(a1 + 22352, a7, *(_DWORD *)(v10 + 24) + 256, *(_DWORD *)(v10 + 24));
    return (unsigned int)v13;
  }
  return result;
}
