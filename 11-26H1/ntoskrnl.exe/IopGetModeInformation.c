/*
 * XREFs of IopGetModeInformation
 * Callers:
 *     NtQueryInformationFile
 * Callees:
 *     <none>
 */

int __fastcall IopGetModeInformation(PFILE_OBJECT a1)
{
  ULONG Flags; // r8d
  int v2; // edx
  int v3; // ecx
  int result; // eax

  Flags = a1->Flags;
  v2 = (Flags & 0x10) != 0 ? 2 : 0;
  if ( (Flags & 0x20) != 0 )
  {
    v2 = (Flags & 0x10) != 0 ? 6 : 4;
  }
  v3 = v2 | 8;
  if ( (Flags & 8) == 0 )
  {
    v3 = v2;
  }
  if ( (Flags & 2) != 0 )
  {
    if ( (Flags & 4) != 0 )
    {
      v3 |= 0x10u;
    }
    else
    {
      v3 |= 0x20u;
    }
  }
  result = v3 | 0x1000;
  if ( (Flags & 0x10000) == 0 )
  {
    return v3;
  }
  return result;
}
