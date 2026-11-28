/*
 * XREFs of ?IsGenericKey@@YAHAEBU_tagpropertykey@@PEAU1@@Z @ 0x18009B5A8
 * Callers:
 *     ?ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x18009AFB4 (-ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsGenericKey(const struct _tagpropertykey *a1, struct _tagpropertykey *a2)
{
  DWORD pid; // r8d
  __int64 v3; // rax
  GUID fmtid; // xmm0
  DWORD v5; // eax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax

  pid = a1->pid;
  if ( pid == 12 )
  {
    v3 = *(_QWORD *)&a1->fmtid.Data1 - *(_QWORD *)&PKEY_Generic_String.Data1;
    if ( *(_QWORD *)&a1->fmtid.Data1 == *(_QWORD *)&PKEY_Generic_String.Data1 )
      v3 = *(_QWORD *)a1->fmtid.Data4 - *(_QWORD *)PKEY_Generic_String.Data4;
    if ( !v3 )
    {
      fmtid = PKEY_ItemNameDisplay.fmtid;
      v5 = PKEY_ItemNameDisplay.pid;
LABEL_25:
      a2->fmtid = fmtid;
      a2->pid = v5;
      return 1LL;
    }
  }
  if ( pid == 13 )
  {
    v6 = *(_QWORD *)&a1->fmtid.Data1 - PKEY_Generic_Integer;
    if ( *(_QWORD *)&a1->fmtid.Data1 == (_QWORD)PKEY_Generic_Integer )
      v6 = *(_QWORD *)a1->fmtid.Data4 - *((_QWORD *)&PKEY_Generic_Integer + 1);
    if ( !v6 )
    {
      fmtid = PKEY_Size.fmtid;
      v5 = PKEY_Size.pid;
      goto LABEL_25;
    }
  }
  if ( pid == 16 )
  {
    v7 = *(_QWORD *)&a1->fmtid.Data1 - PKEY_Generic_FloatingPoint;
    if ( *(_QWORD *)&a1->fmtid.Data1 == (_QWORD)PKEY_Generic_FloatingPoint )
      v7 = *(_QWORD *)a1->fmtid.Data4 - *((_QWORD *)&PKEY_Generic_FloatingPoint + 1);
    if ( !v7 )
      goto LABEL_15;
  }
  if ( pid == 15 )
  {
    v8 = *(_QWORD *)&a1->fmtid.Data1 - PKEY_Generic_Boolean;
    if ( *(_QWORD *)&a1->fmtid.Data1 == (_QWORD)PKEY_Generic_Boolean )
      v8 = *(_QWORD *)a1->fmtid.Data4 - *((_QWORD *)&PKEY_Generic_Boolean + 1);
    if ( !v8 )
    {
LABEL_15:
      fmtid = PKEY_Null.fmtid;
      v5 = PKEY_Null.pid;
      goto LABEL_25;
    }
  }
  if ( pid == 14 )
  {
    v9 = *(_QWORD *)&a1->fmtid.Data1 - PKEY_Generic_DateTime;
    if ( *(_QWORD *)&a1->fmtid.Data1 == (_QWORD)PKEY_Generic_DateTime )
      v9 = *(_QWORD *)a1->fmtid.Data4 - *((_QWORD *)&PKEY_Generic_DateTime + 1);
    if ( !v9 )
    {
      fmtid = PKEY_ItemDate.fmtid;
      v5 = PKEY_ItemDate.pid;
      goto LABEL_25;
    }
  }
  return 0LL;
}
