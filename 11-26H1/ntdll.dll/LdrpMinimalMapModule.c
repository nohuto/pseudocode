/*
 * XREFs of LdrpMinimalMapModule
 * Callers:
 *     LdrpMapDllWithSectionHandle
 * Callees:
 *     LdrpCheckForRetryLoading
 *     LdrpLogInternal
 *     LdrpProcessMachineMismatch
 *     NtUnmapViewOfSection
 *     RtlAcquirePrivilege
 *     RtlEqualUnicodeString
 *     RtlQueryImageFileKeyOption
 *     RtlReleasePrivilege
 *     ZwMapViewOfSection
 *     ZwMapViewOfSectionEx
 */

__int64 __fastcall LdrpMinimalMapModule(__int64 a1, void *a2)
{
  __int64 v2; // rdi
  bool v4; // r14
  PVOID v5; // r12
  int v6; // ebx
  struct _TEB *v7; // rcx
  int v8; // r8d
  ULONG AllocationType; // r13d
  ULONG PageProtection; // edx
  ULONG v11; // ecx
  bool v12; // zf
  __int64 v13; // rax
  PVOID *v14; // r8
  NTSTATUS v15; // eax
  int v16; // ebx
  void *v17; // rdx
  wchar_t *v19; // rdx
  NTSTATUS v20; // eax
  __int128 v21; // [rsp+50h] [rbp-19h] BYREF
  __int64 v22; // [rsp+60h] [rbp-9h]
  MEM_EXTENDED_PARAMETER ExtendedParameters; // [rsp+68h] [rbp-1h] BYREF
  __int128 v24; // [rsp+78h] [rbp+Fh]
  struct _TEB *v25; // [rsp+D0h] [rbp+67h] BYREF
  HANDLE SectionHandle; // [rsp+D8h] [rbp+6Fh]
  PVOID ReturnedState; // [rsp+E0h] [rbp+77h] BYREF

  SectionHandle = a2;
  v2 = *(_QWORD *)(a1 + 56);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrmap.c", 815LL, "LdrpMinimalMapModule", 3, "DLL name: %wZ\n", v2 + 72);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrmap.c", 816LL, "LdrpMinimalMapModule", 5, "%wZ\n", v2 + 72);
  v4 = RtlEqualUnicodeString((PCUNICODE_STRING)(v2 + 88), &LdrpKernel32DllName, 1u)
    && (*(_BYTE *)(LdrpAppHeaders + 22) & 0x20) != 0;
  v5 = 0LL;
  ReturnedState = 0LL;
  v6 = 0x800000;
  if ( !v4 )
  {
    if ( LdrpLargePageDllKeyHandle )
    {
      v19 = *(wchar_t **)(v2 + 96);
      LODWORD(v25) = 0;
      RtlQueryImageFileKeyOption(LdrpLargePageDllKeyHandle, v19, 4, (ULONG *)&v25, 4u, 0LL);
      if ( (_DWORD)v25 )
      {
        v20 = RtlAcquirePrivilege((PULONG)&LdrpLockMemoryPrivilege, 1u, 0, &ReturnedState);
        v5 = ReturnedState;
        if ( v20 >= 0 )
        {
          v6 = 0x20000000;
        }
      }
    }
  }
  v7 = NtCurrentTeb();
  *(_QWORD *)(a1 + 168) = 0LL;
  v25 = v7;
  ReturnedState = v7->NtTib.ArbitraryUserPointer;
  v7->NtTib.ArbitraryUserPointer = *(void **)(v2 + 80);
  v8 = *(_DWORD *)(a1 + 32) & 0x800000;
  ExtendedParameters = 0LL;
  AllocationType = v6 | 0x40000;
  PageProtection = v8 != 0 ? 2 : 128;
  v24 = 0LL;
  if ( !v8 )
  {
    AllocationType = v6;
  }
  v11 = 0;
  v12 = (*(_DWORD *)(a1 + 32) & 0x800) == 0;
  v21 = 0LL;
  v22 = 0LL;
  if ( !v12 )
  {
    v11 = 1;
    *((_QWORD *)&v21 + 1) = LdrpMaximumUserModeAddress;
    ExtendedParameters.ULong64 = (DWORD64)&v21;
    *(_BYTE *)&ExtendedParameters.0 = 1;
  }
  if ( v8 )
  {
    v13 = 2LL * v11++;
    *((_BYTE *)&ExtendedParameters.0 + 8 * v13) = 5;
    *(&ExtendedParameters.ULong64 + v13) = 512LL;
  }
  v14 = (PVOID *)(v2 + 48);
  if ( v11 )
  {
    v15 = ZwMapViewOfSectionEx(
            SectionHandle,
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            v14,
            0LL,
            (PSIZE_T)(a1 + 168),
            AllocationType,
            PageProtection,
            &ExtendedParameters,
            v11);
  }
  else
  {
    v15 = ZwMapViewOfSection(
            SectionHandle,
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            v14,
            0LL,
            0LL,
            0LL,
            (PSIZE_T)(a1 + 168),
            ViewShare,
            AllocationType,
            PageProtection);
  }
  v16 = v15;
  v25->NtTib.ArbitraryUserPointer = ReturnedState;
  if ( AllocationType == 0x20000000 )
  {
    RtlReleasePrivilege(v5);
  }
  switch ( v16 )
  {
    case 1073741827:
      goto LABEL_40;
    case 1073741838:
      v16 = LdrpProcessMachineMismatch(a1);
      break;
    case 1073741878:
LABEL_40:
      if ( LdrpMapAndSnapWork && !*(_QWORD *)(a1 + 176) )
      {
        if ( LdrpCheckForRetryLoading(a1, 1) )
        {
          v16 = -1073741267;
        }
        else if ( v4 )
        {
          v16 = -1073741800;
        }
      }
      break;
  }
  v17 = *(void **)(v2 + 48);
  if ( v17 && (v16 < 0 || v16 == 1073741838) )
  {
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v17);
    *(_QWORD *)(v2 + 48) = 0LL;
  }
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrmap.c", 1048LL, "LdrpMinimalMapModule", 4, "Status: 0x%08lx\n", v16);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrmap.c", 1049LL, "LdrpMinimalMapModule", 6, "%x\n", v16);
  return (unsigned int)v16;
}
