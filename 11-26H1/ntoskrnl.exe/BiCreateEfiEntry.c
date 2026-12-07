/*
 * XREFs of BiCreateEfiEntry
 * Callers:
 *     BiBindEfiEntries
 *     BiExportBcdObjects
 * Callees:
 *     BcdCloseObject
 *     BcdOpenObject
 *     BiAddBootEntry
 *     BiCreateBootEntry
 *     BiGetSavedBootEntry
 *     BiLogMessage
 *     BiSaveFirmwareVariable
 *     BiUpdateEfiEntry
 *     BiUpdateObjectReferenceInEfiEntry
 *     ExFreePoolWithTag
 */

__int64 __fastcall BiCreateEfiEntry(void *a1, const GUID *a2)
{
  _BOOT_ENTRY *v3; // rdi
  NTSTATUS v5; // eax
  HANDLE v6; // r14
  int SavedBootEntry; // ebx
  const GUID *v8; // rsi
  ULONG v9; // eax
  __int64 v10; // rdx
  ULONG v11; // eax
  __int64 v12; // rdx
  ULONG Id; // [rsp+68h] [rbp+48h] BYREF
  PVOID P; // [rsp+70h] [rbp+50h] BYREF
  HANDLE BcdObjectHandle; // [rsp+78h] [rbp+58h] BYREF

  Id = 0;
  v3 = 0LL;
  BcdObjectHandle = 0LL;
  P = 0LL;
  v5 = BcdOpenObject(a1, a2 + 1, &BcdObjectHandle);
  v6 = BcdObjectHandle;
  SavedBootEntry = v5;
  if ( v5 < 0 )
  {
    goto LABEL_16;
  }
  v8 = a2 + 3;
  if ( (a2[3].Data1 & 2) == 0 )
  {
    SavedBootEntry = BiCreateBootEntry(BcdObjectHandle, &P);
    if ( SavedBootEntry >= 0 )
    {
      v3 = (_BOOT_ENTRY *)P;
      SavedBootEntry = BiAddBootEntry((PBOOT_ENTRY)P, &Id);
      if ( SavedBootEntry >= 0 )
      {
        BiLogMessage(2LL, (__int64)L"Created new boot entry %d '%ws'", Id, (char *)v3 + v3->FriendlyNameOffset);
        v3->Id = Id;
        v11 = Id;
        v8->Data1 |= 0x21u;
        a2[2].Data1 = v11;
        *(_QWORD *)a2[2].Data4 = v3;
        SavedBootEntry = BiSaveFirmwareVariable((unsigned __int64)v6, v12, v3, v3->Length);
        if ( SavedBootEntry >= 0 )
        {
          v8->Data1 |= 2u;
          goto LABEL_17;
        }
      }
      goto LABEL_16;
    }
    goto LABEL_15;
  }
  SavedBootEntry = BiGetSavedBootEntry((unsigned __int64)BcdObjectHandle, &P);
  if ( SavedBootEntry < 0 )
  {
LABEL_15:
    v3 = (_BOOT_ENTRY *)P;
    goto LABEL_16;
  }
  v3 = (_BOOT_ENTRY *)P;
  if ( (v8->Data1 & 8) == 0 )
  {
    SavedBootEntry = BiUpdateObjectReferenceInEfiEntry((__int64)P, v6);
    if ( SavedBootEntry >= 0 )
    {
      v8->Data1 |= 0x20u;
      goto LABEL_7;
    }
LABEL_16:
    BiLogMessage(4LL, (__int64)L"BiCreateEfiEntry failed %x", (unsigned int)SavedBootEntry);
    v8 = a2 + 3;
    goto LABEL_17;
  }
LABEL_7:
  SavedBootEntry = BiAddBootEntry(v3, &Id);
  if ( SavedBootEntry < 0 )
  {
    goto LABEL_16;
  }
  BiLogMessage(
    2LL,
    (__int64)L"Created boot entry %d '%ws' using cached variable",
    Id,
    (char *)v3 + v3->FriendlyNameOffset);
  v3->Id = Id;
  v9 = Id;
  v8->Data1 |= 1u;
  a2[2].Data1 = v9;
  *(_QWORD *)a2[2].Data4 = v3;
  SavedBootEntry = BiSaveFirmwareVariable((unsigned __int64)v6, v10, v3, v3->Length);
  if ( SavedBootEntry < 0 )
  {
    goto LABEL_16;
  }
  SavedBootEntry = BiUpdateEfiEntry(a1, a2);
  if ( SavedBootEntry < 0 )
  {
    goto LABEL_16;
  }
LABEL_17:
  if ( v6 )
  {
    BcdCloseObject(v6);
  }
  if ( (v8->Data1 & 1) == 0 && v3 )
  {
    ExFreePoolWithTag(v3, 'KDCB');
  }
  return (unsigned int)SavedBootEntry;
}
