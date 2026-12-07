/*
 * XREFs of BiIsValidObject
 * Callers:
 *     BiCreateObject
 * Callees:
 *     <none>
 */

char __fastcall BiIsValidObject(_DWORD *a1, _QWORD *a2, char a3)
{
  unsigned int v3; // ecx
  __int64 v4; // rax

  if ( !a1 )
  {
    return 0;
  }
  if ( !*a1 )
  {
    return 0;
  }
  v3 = a1[1];
  if ( !(v3 >> 28) )
  {
    return 0;
  }
  if ( v3 >> 28 != 1 )
  {
    return v3 >> 28 != 2 || (v3 & 0xF00000) != 0 && ((v3 & 0xF00000) != 0x200000 || (v3 & 0xFFFFF) != 0);
  }
  if ( (v3 & 0xFFFFF) == 0 || (v3 & 0xF00000) == 0 )
  {
    return 0;
  }
  if ( ((v3 >> 20) & 0xF) != 1 )
  {
    return 1;
  }
  if ( (v3 & 0xFFFFF) != 1 )
  {
    return (v3 & 0xFFFFF) != 0xFFFFF || (a3 & 1) != 0;
  }
  if ( !a2 )
  {
    return 0;
  }
  v4 = *a2 - *(_QWORD *)&GUID_FIRMWARE_BOOTMGR.Data1;
  if ( *a2 == *(_QWORD *)&GUID_FIRMWARE_BOOTMGR.Data1 )
  {
    v4 = a2[1] - *(_QWORD *)GUID_FIRMWARE_BOOTMGR.Data4;
  }
  return !v4;
}
