/*
 * XREFs of SepSetTokenCapabilities
 * Callers:
 *     NtCreateLowBoxToken
 *     SepCreateAppContainerToken
 *     SepDuplicateToken
 *     SepFilterToken
 *     SepGetAnonymousToken
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlIsParentOfChildAppContainer
 *     RtlSidHashInitialize
 *     SeCaptureSidAndAttributesArray
 *     SepFreeTokenCapabilities
 *     SepInsertOrReferenceSharedSidEntries
 */

__int64 __fastcall SepSetTokenCapabilities(__int64 a1, void *a2, _QWORD *a3, unsigned int a4)
{
  bool v4; // zf
  char *Pool2; // rax
  char *v9; // rbp
  int v10; // eax
  int v11; // esi
  unsigned int v12; // ebp
  char *v13; // rax
  _SID_AND_ATTRIBUTES *v14; // rsi
  int v15; // eax
  unsigned int v16; // ebp
  void *v18; // rcx
  __int64 v19; // [rsp+28h] [rbp-50h]
  size_t v20; // [rsp+30h] [rbp-48h]
  PVOID v21; // [rsp+50h] [rbp-28h] BYREF
  PVOID v22; // [rsp+58h] [rbp-20h] BYREF
  SIZE_T NumberOfBytes; // [rsp+80h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 792) == 0LL;
  v22 = 0LL;
  if ( !v4 )
  {
    if ( !a2 )
    {
      return 3221225506LL;
    }
    v18 = *(void **)(a1 + 784);
    if ( v18 )
    {
      if ( !RtlIsParentOfChildAppContainer(v18, a2) )
      {
        return 3221225506LL;
      }
    }
  }
  if ( a4 )
  {
    if ( a4 > 0x1000 )
    {
      return 3221225485LL;
    }
    if ( !SepTokenCapabilitySidSharingEnabled )
    {
      LODWORD(NumberOfBytes) = 0;
      v21 = 0LL;
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, 'aSeS');
      v9 = Pool2;
      if ( Pool2 )
      {
        v10 = SeCaptureSidAndAttributesArray(a3, a4, 0, Pool2, 8u, v19, v20, &v21, (unsigned int *)&NumberOfBytes);
        v11 = 0;
        if ( v10 != -1073741789 )
        {
          v11 = v10;
        }
        ExFreePoolWithTag(v9, 0);
        if ( v11 >= 0 )
        {
          v12 = NumberOfBytes;
          goto LABEL_10;
        }
      }
      else
      {
        return (unsigned int)-1073741670;
      }
      return (unsigned int)v11;
    }
    v12 = 32 * a4;
LABEL_10:
    v13 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v12, 'sSeS');
    v14 = (_SID_AND_ATTRIBUTES *)v13;
    if ( !v13 )
    {
      return 3221225626LL;
    }
    if ( SepTokenCapabilitySidSharingEnabled )
    {
      v15 = SepInsertOrReferenceSharedSidEntries((__int64)a3, (__int64)v13, a4);
    }
    else
    {
      v15 = SeCaptureSidAndAttributesArray(a3, a4, 0, v13, v12, v19, v20, &v22, (unsigned int *)&NumberOfBytes);
    }
    v16 = v15;
    if ( v15 < 0 )
    {
      ExFreePoolWithTag(v14, 0);
    }
    else
    {
      if ( *(_QWORD *)(a1 + 792) )
      {
        SepFreeTokenCapabilities(a1);
      }
      *(_QWORD *)(a1 + 792) = v14;
      *(_DWORD *)(a1 + 800) = a4;
      RtlSidHashInitialize(v14, a4, (PSID_AND_ATTRIBUTES_HASH)(a1 + 808));
    }
    return v16;
  }
  if ( *(_QWORD *)(a1 + 792) )
  {
    SepFreeTokenCapabilities(a1);
  }
  *(_QWORD *)(a1 + 792) = 0LL;
  *(_DWORD *)(a1 + 800) = 0;
  memset_0((void *)(a1 + 808), 0, 0x110uLL);
  return 0LL;
}
