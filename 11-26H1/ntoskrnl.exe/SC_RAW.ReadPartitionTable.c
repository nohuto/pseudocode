/*
 * XREFs of ?ReadPartitionTable@SC_RAW@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 * Callers:
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 * Callees:
 *     ?Allocate@SC_ENV@@SAPEAX_KKEK@Z
 *     ?CheckSum@MBR_HEADER@@QEAAKXZ
 *     memset_0
 */

__int64 __fastcall SC_RAW::ReadPartitionTable(SC_RAW *this, struct SC_DISK_LAYOUT **a2, __int64 a3)
{
  unsigned int v4; // edi
  MBR_HEADER *v6; // rsi
  _DWORD *v7; // rax
  _DWORD *v8; // rbx
  int v9; // r9d

  v4 = 0;
  v6 = *(MBR_HEADER **)(*(_QWORD *)this + 264LL);
  *a2 = 0LL;
  v7 = SC_ENV::Allocate(0xC0uLL, (__int64)a2, a3, 0);
  v8 = v7;
  if ( v7 )
  {
    memset_0(v7, 0, 0xC0uLL);
    if ( *(_DWORD *)(*(_QWORD *)this + 224LL) == 11 || *((_WORD *)v6 + 255) == 0xAA55 )
    {
      v8[1] = 1;
      v8[2] = 1;
      v8[3] = MBR_HEADER::CheckSum(v6);
      *((_QWORD *)v8 + 8) = *(_QWORD *)(*(_QWORD *)this + 248LL) << *(_DWORD *)(*(_QWORD *)this + 240LL);
      *((_BYTE *)v8 + 80) = 4;
      *((_BYTE *)v8 + 82) = v9;
      v8[22] = v9;
    }
    else
    {
      v8[3] = MBR_HEADER::CheckSum(v6);
    }
    *a2 = (struct SC_DISK_LAYOUT *)v8;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v4;
}
