/*
 * XREFs of BiUpdateEfiEntry
 * Callers:
 *     BiCreateEfiEntry
 *     BiExportBcdObjects
 * Callees:
 *     BcdCloseObject
 *     BcdOpenObject
 *     BiAreBootEntriesEqual
 *     BiCreateMergedBootEntry
 *     BiGetElement
 *     BiLogMessage
 *     BiModifyBootEntry
 *     ExFreePoolWithTag
 */

__int64 __fastcall BiUpdateEfiEntry(void *a1, const GUID *a2)
{
  _DWORD *v2; // rdi
  _WORD *v4; // r15
  _DWORD *v5; // r13
  _WORD *v6; // r12
  NTSTATUS v7; // ebx
  int v9; // eax
  _BOOT_ENTRY *v10; // r14
  __int64 v11; // [rsp+20h] [rbp-40h]
  ULONG v12; // [rsp+30h] [rbp-30h] BYREF
  HANDLE BcdObjectHandle; // [rsp+38h] [rbp-28h] BYREF
  _DWORD *v14; // [rsp+40h] [rbp-20h] BYREF
  _WORD *v15; // [rsp+48h] [rbp-18h] BYREF
  _WORD *v16; // [rsp+50h] [rbp-10h] BYREF
  PVOID P; // [rsp+58h] [rbp-8h] BYREF
  ULONG v19; // [rsp+B0h] [rbp+50h] BYREF
  ULONG v20; // [rsp+B8h] [rbp+58h] BYREF

  v2 = *(_DWORD **)a2[2].Data4;
  v19 = 0;
  v20 = 0;
  v4 = 0LL;
  v12 = 0;
  v5 = 0LL;
  v16 = 0LL;
  v6 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  P = 0LL;
  BcdObjectHandle = 0LL;
  v7 = BcdOpenObject(a1, a2 + 1, &BcdObjectHandle);
  if ( v7 < 0 )
  {
    goto LABEL_2;
  }
  BiGetElement(BcdObjectHandle, 0x12000004u, &v16, &v19);
  if ( (a2[3].Data1 & 8) == 0 )
  {
    BiGetElement(BcdObjectHandle, 0x11000001u, &v14, &v20);
    BiGetElement(BcdObjectHandle, 0x12000002u, &v15, &v12);
    v5 = v14;
    v6 = v15;
  }
  v4 = v16;
  v9 = BiCreateMergedBootEntry(v2, v16, v5, v6, &P);
  v7 = v9;
  if ( v9 == -1073741766 )
  {
    v7 = 0;
    goto LABEL_3;
  }
  if ( v9 < 0 )
  {
LABEL_2:
    LODWORD(v11) = v7;
    BiLogMessage(
      4LL,
      (__int64)L"BiUpdateEfiEntry %d '%ws' failed 0x%x",
      (unsigned int)v2[2],
      (char *)v2 + (unsigned int)v2[4],
      v11);
    goto LABEL_3;
  }
  v10 = (_BOOT_ENTRY *)P;
  if ( !BiAreBootEntriesEqual(v2, (PBOOT_ENTRY)P) )
  {
    BiLogMessage(2LL, (__int64)L"Updating BootEntry: %d '%ws'", (unsigned int)v2[2], (char *)v2 + (unsigned int)v2[4]);
    v7 = BiModifyBootEntry(v10);
    if ( v7 < 0 )
    {
      ExFreePoolWithTag(v10, 'KDCB');
      goto LABEL_2;
    }
  }
  ExFreePoolWithTag(v2, 'KDCB');
  *(_QWORD *)a2[2].Data4 = v10;
LABEL_3:
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'KDCB');
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'KDCB');
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'KDCB');
  }
  if ( BcdObjectHandle )
  {
    BcdCloseObject(BcdObjectHandle);
  }
  return (unsigned int)v7;
}
