/*
 * XREFs of SepInternalQuerySecurityAttributesTokenEx
 * Callers:
 *     NtQueryInformationToken
 *     NtQuerySecurityAttributesToken
 *     SeQuerySecurityAttributesToken
 *     SeQuerySecurityAttributesTokenAccessInformation
 * Callees:
 *     AuthzBasepAllocateSecurityAttributesList
 *     AuthzBasepCopyoutSecurityAttributes
 *     AuthzBasepDuplicateSecurityAttributes
 *     AuthzBasepEqualUnicodeString
 *     AuthzBasepEqualUnicodeStringCaseSensitive
 *     AuthzBasepFreeSecurityAttributesList
 *     AuthzBasepGetSecurityAttributeValueCopyoutBufferSize
 *     AuthzBasepQuerySecurityAttributesToken
 *     AuthzBasepSecurityAttributePresent
 *     ExAcquireResourceSharedLite
 *     ExAcquireSpinLockShared
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     ExReleaseSpinLockShared
 *     KeLeaveCriticalRegionThread
 *     memset_0
 *     RtlEqualUnicodeString
 *     RtlSetUserMemory
 *     RtlSetVolatileMemory
 *     RtlWriteULongToUser
 *     RtlWriteUShortToUser
 *     SepGetProcUniqueLuidAndIndexFromAttributeInfo
 *     SepGetSingletonEntryFromIndexNumber
 *     SepInternalFillNoAttribs
 *     SepPotentialGlobalTableAttribute
 */

__int64 __fastcall SepInternalQuerySecurityAttributesTokenEx(
        __int64 a1,
        char a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        _OWORD *a6,
        size_t Size,
        _DWORD *a8)
{
  unsigned __int64 v8; // rsi
  bool v9; // zf
  unsigned int *v13; // r12
  _DWORD *v14; // r13
  unsigned __int64 v15; // r9
  unsigned int j; // eax
  unsigned __int16 v17; // dx
  unsigned __int16 v18; // r8
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rdi
  unsigned int v21; // r13d
  _QWORD **v22; // r15
  _QWORD *v23; // rbx
  const UNICODE_STRING *v24; // rbp
  const void **v25; // rcx
  char v26; // al
  const void **v27; // rax
  char v28; // r12
  const void **v29; // rbx
  __int64 v30; // rcx
  __int64 result; // rax
  unsigned __int64 v32; // rax
  __int64 v33; // rbx
  unsigned __int64 v34; // rcx
  size_t v35; // rbp
  _OWORD *v36; // rbx
  unsigned __int64 v37; // rdx
  struct _KTHREAD *CurrentThread; // rax
  int ProcUniqueLuidAndIndexFromAttributeInfo; // ebp
  _WORD *v40; // rbx
  unsigned int i; // ebp
  _WORD *v42; // rax
  LONG *SingletonEntryFromIndexNumber; // rax
  LONG *v44; // rbx
  KIRQL v45; // al
  __int64 v46; // rdx
  __int64 v47; // rcx
  KIRQL v48; // bp
  unsigned int *SecurityAttributesList; // rax
  unsigned int *v50; // r12
  int SecurityAttributesToken; // r15d
  const void **v52; // [rsp+30h] [rbp-38h] BYREF
  unsigned int *v53; // [rsp+38h] [rbp-30h]
  __int64 *v54; // [rsp+70h] [rbp+8h] BYREF

  v8 = a4;
  v9 = (*(_DWORD *)(a1 + 200) & 0x20000) == 0;
  v52 = 0LL;
  LODWORD(v54) = 0;
  if ( v9 )
  {
    if ( !a5 )
    {
      if ( (SepSingletonGlobal[4] & 1) == 0 || !a3 )
      {
        goto LABEL_5;
      }
      for ( i = 0; i < (unsigned int)v8; ++i )
      {
        if ( !SepPotentialGlobalTableAttribute((PCUNICODE_STRING)(a3 + 16LL * i))
          || AuthzBasepSecurityAttributePresent(*(_QWORD *)(a1 + 776), (const UNICODE_STRING *)(a3 + 16LL * i)) )
        {
          goto LABEL_5;
        }
      }
    }
    if ( (SepTokenSingletonAttributesConfig & 3) != 3 )
    {
      goto LABEL_54;
    }
    if ( KeGetCurrentIrql() >= 2u )
    {
      ProcUniqueLuidAndIndexFromAttributeInfo = SepGetProcUniqueLuidAndIndexFromAttributeInfo(
                                                  *(_QWORD *)(a1 + 776),
                                                  &v54,
                                                  &v52);
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceSharedLite(*(PERESOURCE *)(a1 + 48), 1u);
      ProcUniqueLuidAndIndexFromAttributeInfo = SepGetProcUniqueLuidAndIndexFromAttributeInfo(
                                                  *(_QWORD *)(a1 + 776),
                                                  &v54,
                                                  &v52);
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 48));
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    }
    if ( ProcUniqueLuidAndIndexFromAttributeInfo < 0 )
    {
LABEL_54:
      if ( a2 )
      {
        RtlWriteULongToUser(a8, 16);
      }
      else
      {
        *a8 = 16;
      }
      if ( (unsigned int)Size < 0x10 )
      {
        return 3221225507LL;
      }
      v40 = a6;
      if ( a2 )
      {
        RtlSetUserMemory(a6, 0, 0x10uLL);
        RtlWriteUShortToUser(v40, 1);
        return 0LL;
      }
      else
      {
        RtlSetVolatileMemory(a6, 0, 0x10uLL);
        result = 0LL;
        *v40 = 1;
      }
      return result;
    }
    SingletonEntryFromIndexNumber = (LONG *)SepGetSingletonEntryFromIndexNumber((unsigned int)v54);
    v44 = SingletonEntryFromIndexNumber;
    if ( SingletonEntryFromIndexNumber )
    {
      v45 = ExAcquireSpinLockShared(SingletonEntryFromIndexNumber);
      v48 = v45;
      if ( *((_QWORD *)v44 + 2) )
      {
        SecurityAttributesList = AuthzBasepAllocateSecurityAttributesList(v47, v46);
        v50 = SecurityAttributesList;
        if ( !SecurityAttributesList )
        {
          ExReleaseSpinLockShared(v44, v48);
          return 3221225495LL;
        }
        SecurityAttributesToken = AuthzBasepDuplicateSecurityAttributes(
                                    *((_QWORD *)v44 + 2),
                                    (__int64)SecurityAttributesList,
                                    0);
        ExReleaseSpinLockShared(v44, v48);
        if ( SecurityAttributesToken != -1073741275 )
        {
          if ( SecurityAttributesToken >= 0 )
          {
            SecurityAttributesToken = AuthzBasepQuerySecurityAttributesToken(v50, a3, v8, a6, Size, a8);
          }
          AuthzBasepFreeSecurityAttributesList(v50);
          ExFreePoolWithTag(v50, 0);
          return (unsigned int)SecurityAttributesToken;
        }
      }
      else
      {
        ExReleaseSpinLockShared(v44, v45);
      }
    }
    return SepInternalFillNoAttribs(a6, Size, a8, a2);
  }
LABEL_5:
  v14 = a8;
  v53 = *(unsigned int **)(a1 + 776);
  v13 = v53;
  *a8 = 0;
  v15 = *v13;
  if ( !(_DWORD)v15 )
  {
    if ( (unsigned int)Size < 0x10 )
    {
      result = 3221225507LL;
    }
    else
    {
      v42 = a6;
      *a6 = 0LL;
      *v42 = 1;
      result = 0LL;
    }
    *v14 = 16;
    return result;
  }
  for ( j = 0; j < (unsigned int)v8; ++j )
  {
    v17 = *(_WORD *)(a3 + 16LL * j);
    if ( !v17 )
    {
      return 3221225485LL;
    }
    v18 = *(_WORD *)(a3 + 16LL * j + 2);
    if ( !v18 || v17 > v18 || !*(_QWORD *)(a3 + 16LL * j + 8) )
    {
      return 3221225485LL;
    }
  }
  v54 = 0LL;
  if ( !a3 )
  {
    v32 = 40 * v15;
    if ( is_mul_ok(0x28uLL, v15) )
    {
      v20 = v32 + 16;
      if ( v32 < 0xFFFFFFFFFFFFFFF0uLL )
      {
        v33 = *((_QWORD *)v13 + 1);
        while ( (unsigned int *)v33 != v13 + 2 )
        {
          v34 = (v20 + 1) & 0xFFFFFFFFFFFFFFFEuLL;
          if ( v34 < v20 || v34 + *(unsigned __int16 *)(v33 + 32) < v34 )
          {
            return 3221225621LL;
          }
          v54 = (__int64 *)(v34 + *(unsigned __int16 *)(v33 + 32));
          result = AuthzBasepGetSecurityAttributeValueCopyoutBufferSize(v33, (unsigned __int64 *)&v54);
          if ( (int)result < 0 )
          {
            return result;
          }
          v33 = *(_QWORD *)v33;
          v20 = (unsigned __int64)v54;
        }
        goto LABEL_41;
      }
    }
    return 3221225621LL;
  }
  v19 = 40 * v8;
  if ( !is_mul_ok(0x28uLL, v8) )
  {
    return 3221225621LL;
  }
  v20 = v19 + 16;
  if ( v19 >= 0xFFFFFFFFFFFFFFF0uLL )
  {
    return 3221225621LL;
  }
  v21 = 0;
  v52 = (const void **)(v13 + 8);
  v22 = (_QWORD **)(v13 + 2);
  while ( v21 < (unsigned int)v8 )
  {
    v23 = *v22;
    v24 = (const UNICODE_STRING *)(a3 + 16LL * v21);
    v54 = 0LL;
    while ( v23 != v22 )
    {
      v54 = v23;
      v25 = (const void **)(v23 + 4);
      if ( KeGetCurrentIrql() >= 2u )
      {
        v26 = AuthzBasepEqualUnicodeStringCaseSensitive(v25, (__int64)v24);
      }
      else
      {
        v26 = RtlEqualUnicodeString((PCUNICODE_STRING)v25, v24, 1u);
      }
      if ( v26 )
      {
LABEL_48:
        v28 = 1;
        goto LABEL_26;
      }
      v23 = (_QWORD *)*v23;
    }
    v27 = v52;
    v28 = 0;
    v29 = (const void **)*v52;
    while ( v29 != v27 )
    {
      v54 = (__int64 *)(v29 - 2);
      if ( ((_DWORD)v29[5] & 1) == 0 && AuthzBasepEqualUnicodeString(v29 + 2, v24) )
      {
        goto LABEL_48;
      }
      v29 = (const void **)*v29;
      v27 = v52;
    }
LABEL_26:
    v30 = 0LL;
    if ( v28 )
    {
      v30 = (__int64)v54;
    }
    if ( !v30 )
    {
      return 3221226021LL;
    }
    v37 = (v20 + 1) & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v37 < v20 || v37 + *(unsigned __int16 *)(v30 + 32) < v37 )
    {
      return 3221225621LL;
    }
    v54 = (__int64 *)(v37 + *(unsigned __int16 *)(v30 + 32));
    result = AuthzBasepGetSecurityAttributeValueCopyoutBufferSize(v30, (unsigned __int64 *)&v54);
    if ( (int)result < 0 )
    {
      return result;
    }
    v20 = (unsigned __int64)v54;
    ++v21;
  }
  v13 = v53;
  v14 = a8;
LABEL_41:
  if ( !v20 )
  {
    return 3221225485LL;
  }
  v35 = (unsigned int)Size;
  if ( (unsigned int)Size < v20 )
  {
    *v14 = v20;
    return 3221225507LL;
  }
  else
  {
    v36 = a6;
    memset_0(a6, 0, (unsigned int)Size);
    result = AuthzBasepCopyoutSecurityAttributes(v13, a3, v8, v36, v35);
    *v14 = v20;
  }
  return result;
}
