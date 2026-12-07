/*
 * XREFs of CmpKeyEnumStackFreeResumeContext
 * Callers:
 *     CmpEnumerateLayeredKey
 *     CmpFlushNotifiesOnKeyBodyList
 * Callees:
 *     CmpDelayDerefKeyControlBlock
 *     CmpDereferenceKeyControlBlock
 *     CmSiFreeMemory
 */

void __fastcall CmpKeyEnumStackFreeResumeContext(PPRIVILEGE_SET Privileges, __int64 a2, char a3)
{
  __int16 PrivilegeCount; // si
  __int16 i; // di
  ULONG_PTR v8; // rcx

  PrivilegeCount = Privileges->PrivilegeCount;
  for ( i = 0; i <= PrivilegeCount; ++i )
  {
    v8 = *(_QWORD *)&Privileges->Privilege[2 * i].Attributes;
    if ( v8 )
    {
      if ( a3 )
      {
        CmpDelayDerefKeyControlBlock(v8, a2);
      }
      else
      {
        CmpDereferenceKeyControlBlock(v8);
      }
    }
  }
  CmSiFreeMemory(Privileges);
}
