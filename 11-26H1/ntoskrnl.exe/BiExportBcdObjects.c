/*
 * XREFs of BiExportBcdObjects
 * Callers:
 *     BiExportStoreAlterationsToEfi
 * Callees:
 *     BiAddBootEntryToEfiBootManagerDisplayOrder
 *     BiCreateEfiEntry
 *     BiDeleteBootEntry
 *     BiIsPortableWorkspaceBoot
 *     BiLogMessage
 *     BiUpdateEfiEntry
 */

__int64 __fastcall BiExportBcdObjects(void *a1, const GUID **a2)
{
  const GUID *v2; // rbx
  unsigned int v3; // edi
  unsigned int Data1; // edx
  int v7; // eax
  bool IsPortableWorkspaceBoot; // si
  int EfiEntry; // ecx
  int updated; // eax

  v2 = *a2;
  v3 = 0;
  if ( *a2 == (const GUID *)a2 )
  {
    return v3;
  }
  do
  {
    Data1 = v2[3].Data1;
    if ( (Data1 & 5) == 0 )
    {
      goto LABEL_24;
    }
    if ( (Data1 & 0x10) != 0 )
    {
      if ( (Data1 & 1) == 0 )
      {
        goto LABEL_24;
      }
      v7 = BiDeleteBootEntry(v2[2].Data1);
      if ( v7 >= 0 )
      {
        v2[3].Data1 &= ~1u;
        goto LABEL_24;
      }
LABEL_10:
      v3 = v7;
      goto LABEL_24;
    }
    if ( (Data1 & 4) == 0 )
    {
      if ( (Data1 & 1) != 0 )
      {
        v7 = BiDeleteBootEntry(v2[2].Data1);
        if ( v7 >= 0 )
        {
          goto LABEL_24;
        }
        goto LABEL_10;
      }
LABEL_21:
      updated = BiUpdateEfiEntry(a1, v2);
      if ( updated < 0 )
      {
        v3 = updated;
        if ( (v2[3].Data1 & 8) != 0 )
        {
          v3 = -2143748093;
        }
      }
      goto LABEL_24;
    }
    if ( (Data1 & 1) != 0 )
    {
      goto LABEL_21;
    }
    IsPortableWorkspaceBoot = BiIsPortableWorkspaceBoot();
    if ( (v2[3].Data1 & 8) != 0 || (EfiEntry = 0, !IsPortableWorkspaceBoot) )
    {
      EfiEntry = BiCreateEfiEntry(a1, v2);
    }
    if ( (v2[3].Data1 & 8) != 0 || IsPortableWorkspaceBoot )
    {
      if ( EfiEntry < 0 )
      {
        v3 = -2143748095;
      }
    }
    else if ( EfiEntry >= 0 )
    {
      BiAddBootEntryToEfiBootManagerDisplayOrder(a1, (__int64)v2);
    }
LABEL_24:
    v2 = *(const GUID **)&v2->Data1;
  }
  while ( v2 != (const GUID *)a2 );
  if ( (v3 & 0x80000000) != 0 )
  {
    BiLogMessage(4LL, (__int64)L"BiExportBcdObjects failed %x", v3);
  }
  return v3;
}
