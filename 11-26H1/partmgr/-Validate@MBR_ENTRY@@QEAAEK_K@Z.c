/*
 * XREFs of ?Validate@MBR_ENTRY@@QEAAEK_K@Z @ 0x140004C8C
 * Callers:
 *     ?ReadPartitionTable@SC_MBR@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1400065DC (-ReadPartitionTable@SC_MBR@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?IsVbr@SC_DISK@@QEAAEXZ @ 0x14000A48C (-IsVbr@SC_DISK@@QEAAEXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall MBR_ENTRY::Validate(MBR_ENTRY *this, int a2, unsigned __int64 a3)
{
  char v3; // al
  char v5; // r9
  int v7; // r10d
  unsigned __int64 v8; // r8

  v3 = *((_BYTE *)this + 4);
  v5 = 1;
  if ( v3 && v3 != -18 )
  {
    if ( (v7 = *((_DWORD *)this + 2), v5 = 0, v3 != 5) && v3 != 15 || v7 )
    {
      v8 = (unsigned int)(v7 + a2);
      if ( v8 < a3 )
        return *((unsigned int *)this + 3) <= ((3 * a3) >> 1) - v8;
    }
  }
  return v5;
}
