/*
 * XREFs of SepDuplicateClaimAttributes
 * Callers:
 *     SepConvertToOwnTokenClaims
 *     SepDuplicateTokenClaims
 * Callees:
 *     AuthzBasepAllocateClaimCollectionNoLists
 *     AuthzBasepAllocateSecurityAttributesList
 *     AuthzBasepDuplicateSecurityAttributes
 *     AuthzBasepFreeSecurityAttributesList
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlSidHashInitialize
 *     SeCaptureSidAndAttributesArray
 *     SepLengthSidAndAttributesArray
 */

__int64 __fastcall SepDuplicateClaimAttributes(__int64 a1, _QWORD *a2)
{
  int v2; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  _DWORD *ClaimCollectionNoLists; // rdi
  _DWORD *v8; // rbp
  _DWORD *v9; // rsi
  char v10; // r13
  _SID_AND_ATTRIBUTES *v11; // r14
  _DWORD *SecurityAttributesList; // rax
  _QWORD *v13; // rcx
  _DWORD *v15; // rax
  unsigned int v16; // ebx
  char *Pool2; // rax
  ULONG v18; // edx
  __int64 v19; // [rsp+28h] [rbp-60h]
  size_t v20; // [rsp+30h] [rbp-58h]
  char v21; // [rsp+98h] [rbp+10h]
  SIZE_T NumberOfBytes; // [rsp+A0h] [rbp+18h] BYREF
  PVOID v23; // [rsp+A8h] [rbp+20h] BYREF

  v2 = 0;
  LODWORD(NumberOfBytes) = 0;
  v23 = 0LL;
  if ( !a2 )
  {
    return 3221225485LL;
  }
  *a2 = 0LL;
  if ( a1 )
  {
    ClaimCollectionNoLists = AuthzBasepAllocateClaimCollectionNoLists(a1, (__int64)a2);
    if ( !ClaimCollectionNoLists )
    {
      return (unsigned int)-1073741670;
    }
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0;
    v21 = 0;
    v11 = 0LL;
    if ( *(_QWORD *)(a1 + 576) )
    {
      SecurityAttributesList = AuthzBasepAllocateSecurityAttributesList(v6, v5);
      v8 = SecurityAttributesList;
      if ( !SecurityAttributesList )
      {
        v2 = -1073741670;
LABEL_35:
        ExFreePoolWithTag(ClaimCollectionNoLists, 0);
        return (unsigned int)v2;
      }
      v2 = AuthzBasepDuplicateSecurityAttributes(*(_QWORD *)(a1 + 576), (__int64)SecurityAttributesList, 0);
      if ( v2 < 0 )
      {
        goto LABEL_12;
      }
      v21 = 1;
      *((_QWORD *)ClaimCollectionNoLists + 72) = v8;
    }
    if ( *(_QWORD *)(a1 + 584) )
    {
      v15 = AuthzBasepAllocateSecurityAttributesList(v6, v5);
      v9 = v15;
      if ( !v15 )
      {
LABEL_23:
        v2 = -1073741670;
        goto LABEL_24;
      }
      v2 = AuthzBasepDuplicateSecurityAttributes(*(_QWORD *)(a1 + 584), (__int64)v15, 0);
      if ( v2 < 0 )
      {
LABEL_24:
        if ( !v8 )
        {
          goto LABEL_13;
        }
        if ( v21 )
        {
          AuthzBasepFreeSecurityAttributesList(v8);
        }
LABEL_12:
        ExFreePoolWithTag(v8, 0);
LABEL_13:
        if ( v9 )
        {
          if ( v10 )
          {
            AuthzBasepFreeSecurityAttributesList(v9);
          }
          ExFreePoolWithTag(v9, 0);
        }
        if ( v11 )
        {
          ExFreePoolWithTag(v11, 0);
        }
        goto LABEL_35;
      }
      v10 = 1;
      *((_QWORD *)ClaimCollectionNoLists + 73) = v9;
    }
    v13 = *(_QWORD **)(a1 + 8);
    if ( !v13 || !*(_DWORD *)a1 )
    {
      goto LABEL_10;
    }
    v2 = SepLengthSidAndAttributesArray(v13, *(_DWORD *)a1, &NumberOfBytes);
    if ( v2 < 0 )
    {
      goto LABEL_24;
    }
    v16 = NumberOfBytes;
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'dTeS');
    v11 = (_SID_AND_ATTRIBUTES *)Pool2;
    if ( Pool2 )
    {
      v2 = SeCaptureSidAndAttributesArray(
             *(_QWORD **)(a1 + 8),
             *(_DWORD *)a1,
             0,
             Pool2,
             v16,
             v19,
             v20,
             &v23,
             (unsigned int *)&NumberOfBytes);
      if ( v2 >= 0 )
      {
        v18 = *(_DWORD *)a1;
        *ClaimCollectionNoLists = *(_DWORD *)a1;
        *((_QWORD *)ClaimCollectionNoLists + 1) = v11;
        RtlSidHashInitialize(v11, v18, (PSID_AND_ATTRIBUTES_HASH)(ClaimCollectionNoLists + 8));
LABEL_10:
        *a2 = ClaimCollectionNoLists;
        return (unsigned int)v2;
      }
      goto LABEL_24;
    }
    goto LABEL_23;
  }
  return 0LL;
}
