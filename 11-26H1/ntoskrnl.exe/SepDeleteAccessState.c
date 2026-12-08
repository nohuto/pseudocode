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

void __fastcall SepDeleteAccessState(struct _ACCESS_STATE *a1)
{
  PVOID AuxData; // rdi
  wchar_t *Buffer; // rcx
  wchar_t *v4; // rcx
  __int64 v5; // rcx

  AuxData = a1->AuxData;
  if ( a1->PrivilegesAllocated )
  {
    ExFreePoolWithTag(*(PVOID *)AuxData, 0);
  }
  Buffer = a1->ObjectName.Buffer;
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 0);
  }
  v4 = a1->ObjectTypeName.Buffer;
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  if ( AuxData )
  {
    if ( *((_QWORD *)AuxData + 6) && (a1->Flags & 0x4000000) == 0 )
    {
      SeDeassignSecurity((PSECURITY_DESCRIPTOR *)AuxData + 6);
    }
    if ( *((_QWORD *)AuxData + 9) )
    {
      v5 = *((_QWORD *)AuxData + 10);
      if ( v5 )
      {
        if ( *((_QWORD *)AuxData + 7) )
        {
          guard_dispatch_icall_no_overrides(v5);
        }
        if ( *((_QWORD *)AuxData + 8) )
        {
          guard_dispatch_icall_no_overrides(*((_QWORD *)AuxData + 10));
        }
      }
    }
  }
}
