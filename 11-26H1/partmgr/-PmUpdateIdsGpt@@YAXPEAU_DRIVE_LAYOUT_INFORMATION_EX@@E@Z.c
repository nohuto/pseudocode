/*
 * XREFs of ?PmUpdateIdsGpt@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x140023390
 * Callers:
 *     ?PmUpdateIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1400232BC (-PmUpdateIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     ?PmUuidCreate@@YAXPEAU_GUID@@@Z @ 0x140023598 (-PmUuidCreate@@YAXPEAU_GUID@@@Z.c)
 */

void __fastcall PmUpdateIdsGpt(struct _DRIVE_LAYOUT_INFORMATION_EX *a1, char a2)
{
  _DRIVE_LAYOUT_INFORMATION_EX::$E2E3D8483D032B54611BEB6ADCC46344 *p_Mbr; // rsi
  __int64 v5; // rbx
  __int64 v6; // rax
  _RTL_AVL_TABLE *v7; // r15
  DWORD PartitionCount; // edx
  __int64 v9; // rdi
  struct _GUID *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 i; // r8
  __int64 v14; // rcx
  __int64 Buffer; // [rsp+20h] [rbp-68h] BYREF
  __int128 v16; // [rsp+28h] [rbp-60h]
  struct _GUID v17; // [rsp+38h] [rbp-50h]

  Buffer = 0LL;
  p_Mbr = (_DRIVE_LAYOUT_INFORMATION_EX::$E2E3D8483D032B54611BEB6ADCC46344 *)&a1->Mbr;
  v16 = 0LL;
  v5 = *((_QWORD *)PmControlObject + 8);
  v17 = 0LL;
  if ( a2 )
    goto LABEL_6;
  v6 = *(_QWORD *)&p_Mbr->Mbr - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&p_Mbr->Mbr == *(_QWORD *)&GUID_NULL.Data1 )
    v6 = *(_QWORD *)a1->Gpt.DiskId.Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( !v6
    || (v7 = (_RTL_AVL_TABLE *)(v5 + 304),
        v17 = *(struct _GUID *)&p_Mbr->Mbr.Signature,
        RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v5 + 304), &Buffer)) )
  {
LABEL_6:
    PmUuidCreate((struct _GUID *)p_Mbr);
    v7 = (_RTL_AVL_TABLE *)(v5 + 304);
  }
  PartitionCount = a1->PartitionCount;
  if ( PartitionCount )
  {
    v9 = 0LL;
    do
    {
      v10 = (struct _GUID *)((char *)a1 + 144 * v9);
      if ( a2 )
        goto LABEL_24;
      v11 = *(_QWORD *)&v10[6].Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v11 )
        v11 = *(_QWORD *)v10[6].Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( !v11 )
        goto LABEL_24;
      v12 = *(_QWORD *)&v10[6].Data1 - *(_QWORD *)&p_Mbr->Mbr;
      if ( !v12 )
        v12 = *(_QWORD *)v10[6].Data4 - *(_QWORD *)p_Mbr->Gpt.DiskId.Data4;
      if ( !v12 )
        goto LABEL_24;
      for ( i = (unsigned int)(v9 + 1); (unsigned int)i < PartitionCount; i = (unsigned int)(i + 1) )
      {
        v14 = *(_QWORD *)&v10[6].Data1 - *(_QWORD *)&a1->PartitionEntry[i].Gpt.PartitionId.Data1;
        if ( !v14 )
          v14 = *(_QWORD *)v10[6].Data4 - *(_QWORD *)a1->PartitionEntry[i].Gpt.PartitionId.Data4;
        if ( !v14 )
          goto LABEL_24;
      }
      v17 = v10[6];
      if ( RtlLookupElementGenericTableAvl(v7, &Buffer) )
      {
LABEL_24:
        PmUuidCreate(v10 + 6);
        v9 = (unsigned int)(v9 + 1);
      }
      else
      {
        v9 = (unsigned int)(v9 + 1);
      }
      PartitionCount = a1->PartitionCount;
    }
    while ( (unsigned int)v9 < PartitionCount );
  }
}
