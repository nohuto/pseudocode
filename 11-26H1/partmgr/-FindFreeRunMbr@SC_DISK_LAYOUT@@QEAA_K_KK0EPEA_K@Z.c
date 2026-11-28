/*
 * XREFs of ?FindFreeRunMbr@SC_DISK_LAYOUT@@QEAA_K_KK0EPEA_K@Z @ 0x14000A5C0
 * Callers:
 *     ?FindLargestFreeRun@SC_DISK@@QEAA_KPEAVSC_DISK_LAYOUT@@PEA_K@Z @ 0x14000A6B0 (-FindLargestFreeRun@SC_DISK@@QEAA_KPEAVSC_DISK_LAYOUT@@PEA_K@Z.c)
 * Callees:
 *     ?IsUnused@SC_PART_ENTRY@@QEAAEXZ @ 0x140004B38 (-IsUnused@SC_PART_ENTRY@@QEAAEXZ.c)
 */

unsigned __int64 __fastcall SC_DISK_LAYOUT::FindFreeRunMbr(
        SC_DISK_LAYOUT *this,
        unsigned __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned __int8 a5,
        unsigned __int64 *a6)
{
  __int64 v6; // r15
  char v8; // r12
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // rax
  unsigned int v12; // r11d
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // rbx
  __int64 v15; // rsi
  __int64 v16; // rdi
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rbx

  v6 = 0LL;
  v8 = 0;
  v9 = 0LL;
  v10 = 0x100000LL;
  v11 = 0xFFFFFFFFLL * a3;
  v12 = *((_DWORD *)this + 1);
  v13 = 0x100000LL;
  *a6 = 0LL;
  if ( a2 < v11 )
    v11 = a2;
  v14 = v11 - 0x100000;
  if ( v12 )
  {
    v15 = 0LL;
    do
    {
      v16 = 144 * v15;
      if ( SC_PART_ENTRY::IsUnused((SC_DISK_LAYOUT *)((char *)this + 144 * v15 + 48)) )
      {
        v8 = 1;
      }
      else
      {
        v17 = *(_QWORD *)((char *)this + v16 + 56);
        if ( v17 > v13 && v17 - v13 > v9 )
        {
          v10 = v13;
          v9 = v17 - v13;
        }
        v13 = v17 + *(_QWORD *)((char *)this + v16 + 64);
      }
      v15 = (unsigned int)(v15 + 1);
    }
    while ( (unsigned int)v15 < v12 );
  }
  if ( v14 > v13 )
  {
    v18 = v14 - v13;
    if ( v18 > v9 )
    {
      v10 = v13;
      v9 = v18;
    }
  }
  if ( !v12 || v8 )
  {
    if ( v9 )
    {
      *a6 = v10;
      return v9;
    }
  }
  return v6;
}
