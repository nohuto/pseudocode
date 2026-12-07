/*
 * XREFs of PopPluginQuerySocSubsystemMetadata
 * Callers:
 *     PopFxLogSocSubsystemMetadata
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PopFxBugCheck
 *     PopFxValidateReturnedUnicodeString
 *     RtlHashUnicodeString
 */

char __fastcall PopPluginQuerySocSubsystemMetadata(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // r12d
  ULONG_PTR v5; // rsi
  SIZE_T v6; // rdi
  char v7; // r14
  const wchar_t **Pool2; // r15
  const wchar_t **v9; // rbp
  __int16 *v10; // rax
  __int64 v11; // r8
  __int16 v12; // di
  __int64 v13; // r13
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 j; // rsi
  __int16 i; // [rsp+60h] [rbp+8h]
  ULONG HashValue; // [rsp+70h] [rbp+18h] BYREF

  v3 = *(_DWORD *)(a3 + 28);
  v5 = PopFxProcessorPlugin;
  v6 = 16LL * v3;
  HashValue = 0;
  v7 = 0;
  Pool2 = (const wchar_t **)ExAllocatePool2(POOL_FLAG_PAGED, v6, 'MXFP');
  if ( Pool2 )
  {
    v9 = (const wchar_t **)ExAllocatePool2(POOL_FLAG_PAGED, v6, 'MXFP');
    if ( v9 )
    {
      v10 = *(__int16 **)(a3 + 16);
      v11 = 0LL;
      v12 = *v10;
      v13 = *((_QWORD *)v10 + 1);
      for ( i = v10[1]; (unsigned int)v11 < v3; *(_OWORD *)&v9[v15] = *(_OWORD *)(*(_QWORD *)(v14 + 32) + 16LL) )
      {
        v14 = a3 + 8 * v11;
        v15 = 2LL * (unsigned int)v11;
        v11 = (unsigned int)(v11 + 1);
        *(_OWORD *)&Pool2[v15] = *(_OWORD *)*(_QWORD *)(v14 + 32);
      }
      v7 = guard_dispatch_icall_no_overrides(40LL, a3, v11);
      if ( !v7 )
      {
        PopFxBugCheck(0x605uLL, 0x28uLL, PopFxProcessorPlugin, 0LL);
      }
      RtlHashUnicodeString(*(PCUNICODE_STRING *)(a3 + 16), 0, 0, &HashValue);
      v16 = *(_QWORD *)(a3 + 16);
      if ( *(_WORD *)(v16 + 2) != i || *(_WORD *)v16 != v12 || *(_QWORD *)(v16 + 8) != v13 || HashValue != a2 )
      {
        PopFxBugCheck(0x705uLL, v5, 0x28uLL, 0x534E616DuLL);
      }
      for ( j = 0LL; (unsigned int)j < v3; j = (unsigned int)(j + 1) )
      {
        if ( !PopFxValidateReturnedUnicodeString(
                *(unsigned __int16 **)(a3 + 8 * j + 32),
                Pool2[2 * (unsigned int)j + 1],
                WORD1(Pool2[2 * (unsigned int)j])) )
        {
          PopFxBugCheck(0x706uLL, 0x28uLL, 0x4B657920uLL, *(_QWORD *)(a3 + 8 * j + 32) + 8LL);
        }
        v7 = PopFxValidateReturnedUnicodeString(
               (unsigned __int16 *)(*(_QWORD *)(a3 + 8 * j + 32) + 16LL),
               v9[2 * (unsigned int)j + 1],
               WORD1(v9[2 * (unsigned int)j]));
        if ( !v7 )
        {
          PopFxBugCheck(0x706uLL, 0x28uLL, 0x56616C75uLL, *(_QWORD *)(a3 + 8 * j + 32) + 24LL);
        }
      }
    }
    ExFreePoolWithTag(Pool2, 'MXFP');
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 'MXFP');
    }
  }
  return v7;
}
