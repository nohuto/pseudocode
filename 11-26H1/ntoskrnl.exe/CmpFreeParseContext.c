/*
 * XREFs of CmpFreeParseContext
 * Callers:
 *     CmCreateKey
 *     CmOpenKey
 * Callees:
 *     CmpDereferenceKeyControlBlock
 *     CmpFreeExtraParameter
 *     CmpLockRegistry
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 */

void __fastcall CmpFreeParseContext(PPRIVILEGE_SET Privileges)
{
  ULONG *p_Control; // rbx
  PPRIVILEGE_SET *v3; // rax
  PPRIVILEGE_SET v4; // rcx
  PPRIVILEGE_SET v5; // rcx

  if ( Privileges[4].Privilege[0].Luid )
  {
    CmpLockRegistry();
    CmpDereferenceKeyControlBlock(*(_QWORD *)&Privileges[4].Privilege[0].Luid);
    CmpUnlockRegistry();
  }
  p_Control = &Privileges[7].Control;
  v3 = *(PPRIVILEGE_SET **)&Privileges[7].Control;
  if ( v3[1] != (PPRIVILEGE_SET)&Privileges[7].Control )
  {
    goto LABEL_11;
  }
  v4 = *v3;
  if ( (PPRIVILEGE_SET *)(*v3)->Privilege[0].Luid != v3 )
  {
    goto LABEL_11;
  }
  *(_QWORD *)p_Control = v4;
  v4->Privilege[0].Luid = (LUID)p_Control;
  if ( v3 != (PPRIVILEGE_SET *)p_Control )
  {
    while ( 1 )
    {
      CmpFreeExtraParameter(v3);
      v3 = *(PPRIVILEGE_SET **)p_Control;
      if ( *(ULONG **)(*(_QWORD *)p_Control + 8LL) != p_Control )
      {
        break;
      }
      v5 = *v3;
      if ( (PPRIVILEGE_SET *)(*v3)->Privilege[0].Luid != v3 )
      {
        break;
      }
      *(_QWORD *)p_Control = v5;
      v5->Privilege[0].Luid = (LUID)p_Control;
      if ( v3 == (PPRIVILEGE_SET *)p_Control )
      {
        goto LABEL_6;
      }
    }
LABEL_11:
    __fastfail(3u);
  }
LABEL_6:
  CmSiFreeMemory(Privileges);
}
