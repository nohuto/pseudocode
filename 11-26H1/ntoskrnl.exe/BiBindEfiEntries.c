/*
 * XREFs of BiBindEfiEntries
 * Callers:
 *     BiBindEfiNamespaceObjects
 * Callees:
 *     BcdDeleteObject
 *     BcdOpenObject
 *     BiAddBootEntryToNvramDisplayOrder
 *     BiBindEfiEntryToBcdObject
 *     BiCreateEfiEntry
 *     BiDeleteBootEntry
 *     BiIsPortableWorkspaceBoot
 *     BiLogMessage
 *     BiRemoveBootEntryFromNvramDisplayOrder
 *     BiUpdateBcdObject
 */

__int64 __fastcall BiBindEfiEntries(HANDLE BcdStoreHandle, GUID **a2)
{
  GUID *v2; // rbx
  int updated; // edi
  unsigned int Data1; // eax
  HANDLE BcdObjectHandle; // [rsp+58h] [rbp+10h] BYREF

  v2 = *a2;
  updated = 0;
  BcdObjectHandle = 0LL;
  if ( v2 != (GUID *)a2 )
  {
    while ( 1 )
    {
      Data1 = v2[3].Data1;
      if ( (Data1 & 0x10) != 0 )
      {
        break;
      }
      if ( (Data1 & 1) != 0 )
      {
        if ( (Data1 & 4) == 0 && (Data1 & 0x20) != 0 && !BiIsPortableWorkspaceBoot() )
        {
          if ( (int)BiDeleteBootEntry(v2[2].Data1) < 0 )
          {
            goto LABEL_22;
          }
          goto LABEL_6;
        }
        updated = BiBindEfiEntryToBcdObject((unsigned __int64)BcdStoreHandle, v2);
        if ( updated < 0 || (updated = BiUpdateBcdObject(BcdStoreHandle, v2), updated < 0) )
        {
LABEL_24:
          BiLogMessage(4LL, (__int64)L"BiBindEfiEntries failed %x", (unsigned int)updated);
          return (unsigned int)updated;
        }
      }
      else if ( (Data1 & 4) != 0 )
      {
        if ( (Data1 & 8) != 0 )
        {
          updated = BcdOpenObject(BcdStoreHandle, v2 + 1, &BcdObjectHandle);
          if ( updated < 0 )
          {
            goto LABEL_24;
          }
          BcdDeleteObject(BcdObjectHandle);
          v2[3].Data1 &= 0xFFFFFFF9;
        }
        else if ( !BiIsPortableWorkspaceBoot() && (int)BiCreateEfiEntry(BcdStoreHandle, v2) >= 0 )
        {
          BiAddBootEntryToNvramDisplayOrder((__int64)v2);
        }
      }
LABEL_22:
      v2 = *(GUID **)&v2->Data1;
      if ( v2 == (GUID *)a2 )
      {
        return (unsigned int)updated;
      }
    }
    if ( (Data1 & 1) == 0 )
    {
      goto LABEL_22;
    }
    BiLogMessage(3LL, (__int64)L"Boot entry exists for DontSync with ID 0x%x", v2[2].Data1);
    if ( (int)BiDeleteBootEntry(v2[2].Data1) < 0 )
    {
      goto LABEL_22;
    }
    v2[3].Data1 &= ~1u;
LABEL_6:
    BiRemoveBootEntryFromNvramDisplayOrder((__int64)v2);
    goto LABEL_22;
  }
  return (unsigned int)updated;
}
