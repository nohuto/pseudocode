/*
 * XREFs of ?ReadPartitionTable@SC_RAW@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x140006364
 * Callers:
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x14000A398 (-ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 * Callees:
 *     ?CheckSum@MBR_HEADER@@QEAAKXZ @ 0x1400051D0 (-CheckSum@MBR_HEADER@@QEAAKXZ.c)
 *     ?Allocate@SC_ENV@@SAPEAX_KKEK@Z @ 0x14000A530 (-Allocate@SC_ENV@@SAPEAX_KKEK@Z.c)
 *     memset @ 0x140012200 (memset.c)
 */

__int64 __fastcall SC_RAW::ReadPartitionTable(SC_RAW *this, struct SC_DISK_LAYOUT **a2, unsigned __int8 a3)
{
  __int64 v3; // rax
  MBR_HEADER *v6; // rsi
  char *v7; // rax
  char *v8; // rbx
  unsigned int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // r8

  v3 = *(_QWORD *)this;
  *a2 = 0LL;
  v6 = *(MBR_HEADER **)(v3 + 264);
  v7 = (char *)SC_ENV::Allocate(0xC0uLL, (unsigned int)a2, a3, 0);
  v8 = v7;
  if ( v7 )
  {
    v9 = 0;
    memset(v7 + 12, 0, 0xB4uLL);
    if ( *(_DWORD *)(*(_QWORD *)this + 224LL) == 11 || *((_WORD *)v6 + 255) == 0xAA55 )
    {
      *(_DWORD *)v8 = 0;
      *((_DWORD *)v8 + 1) = 1;
      *((_DWORD *)v8 + 2) = 1;
      *((_DWORD *)v8 + 3) = MBR_HEADER::CheckSum(v6);
      *((_DWORD *)v8 + 12) = 0;
      *((_QWORD *)v8 + 7) = 0LL;
      *((_QWORD *)v8 + 8) = *(_QWORD *)(v10 + 248) << *(_DWORD *)(v10 + 240);
      *((_DWORD *)v8 + 18) = 0;
      *((_WORD *)v8 + 40) = 4;
      v8[82] = v11;
      *((_DWORD *)v8 + 21) = 0;
      *((_QWORD *)v8 + 11) = v11;
      *((_QWORD *)v8 + 12) = 0LL;
    }
    else
    {
      *(_QWORD *)v8 = 0LL;
      *((_DWORD *)v8 + 2) = 0;
      *((_DWORD *)v8 + 3) = MBR_HEADER::CheckSum(v6);
    }
    *a2 = (struct SC_DISK_LAYOUT *)v8;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v9;
}
