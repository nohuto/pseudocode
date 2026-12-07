/*
 * XREFs of ?Validate@MBR_ENTRY@@QEAAEK_K@Z
 * Callers:
 *     ?IsVbr@SC_DISK@@QEAAEXZ
 *     ?ReadPartitionTable@SC_MBR@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall MBR_ENTRY::Validate(MBR_ENTRY *this, int a2, unsigned __int64 a3)
{
  char v3; // al
  char v5; // r9
  int v6; // r10d
  unsigned __int64 v7; // r8

  v3 = *((_BYTE *)this + 4);
  v5 = 1;
  if ( v3 && v3 != -18 )
  {
    if ( (v6 = *((_DWORD *)this + 2), v5 = 0, v3 != 5) && v3 != 15 || v6 )
    {
      v7 = (unsigned int)(v6 + a2);
      if ( v7 < a3 )
      {
        return *((unsigned int *)this + 3) <= ((3 * a3) >> 1) - v7;
      }
    }
  }
  return v5;
}
