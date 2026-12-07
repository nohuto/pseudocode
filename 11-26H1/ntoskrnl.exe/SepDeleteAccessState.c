/*
 * XREFs of SepDeleteAccessState
 * Callers:
 *     CmKeyBodyRemapToVirtualForEnum
 *     ObInsertObjectEx
 *     ObOpenObjectByNameEx
 *     ObOpenObjectByPointer
 *     SeDeleteAccessState
 *     SeSubProcessToken
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     SeDeassignSecurity
 */

void __fastcall SepDeleteAccessState(__int64 a1)
{
  __int64 v2; // rdi
  void *v3; // rcx
  void *v4; // rcx
  __int64 v5; // rcx

  v2 = *(_QWORD *)(a1 + 72);
  if ( *(_BYTE *)(a1 + 11) )
  {
    ExFreePoolWithTag(*(PVOID *)v2, 0);
  }
  v3 = *(void **)(a1 + 136);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  v4 = *(void **)(a1 + 152);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  if ( v2 )
  {
    if ( *(_QWORD *)(v2 + 48) && (*(_DWORD *)(a1 + 12) & 0x4000000) == 0 )
    {
      SeDeassignSecurity((PSECURITY_DESCRIPTOR *)(v2 + 48));
    }
    if ( *(_QWORD *)(v2 + 72) )
    {
      v5 = *(_QWORD *)(v2 + 80);
      if ( v5 )
      {
        if ( *(_QWORD *)(v2 + 56) )
        {
          guard_dispatch_icall_no_overrides(v5);
        }
        if ( *(_QWORD *)(v2 + 64) )
        {
          guard_dispatch_icall_no_overrides(*(_QWORD *)(v2 + 80));
        }
      }
    }
  }
}
