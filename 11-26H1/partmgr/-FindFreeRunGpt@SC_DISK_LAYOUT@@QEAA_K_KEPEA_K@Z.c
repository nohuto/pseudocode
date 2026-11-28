/*
 * XREFs of ?FindFreeRunGpt@SC_DISK_LAYOUT@@QEAA_K_KEPEA_K@Z @ 0x14000F824
 * Callers:
 *     ?FindLargestFreeRun@SC_DISK@@QEAA_KPEAVSC_DISK_LAYOUT@@PEA_K@Z @ 0x14000A6B0 (-FindLargestFreeRun@SC_DISK@@QEAA_KPEAVSC_DISK_LAYOUT@@PEA_K@Z.c)
 * Callees:
 *     ?IsUnused@SC_PART_ENTRY@@QEAAEXZ @ 0x140004B38 (-IsUnused@SC_PART_ENTRY@@QEAAEXZ.c)
 */

unsigned __int64 __fastcall SC_DISK_LAYOUT::FindFreeRunGpt(
        SC_DISK_LAYOUT *this,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4)
{
  unsigned int v4; // r14d
  __int64 v5; // rbp
  SC_DISK_LAYOUT *v7; // r11
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r9
  __int64 v10; // rsi
  unsigned __int64 v11; // rbx
  unsigned __int64 i; // r10
  __int64 v13; // r15
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rbx

  v4 = *((_DWORD *)this + 1);
  v5 = 0LL;
  v7 = this;
  *a4 = 0LL;
  if ( v4 != *((_DWORD *)this + 10) )
  {
    v8 = *((_QWORD *)this + 3);
    v9 = 0LL;
    v10 = 0LL;
    v11 = v8 + *((_QWORD *)this + 4);
    for ( i = v8; (unsigned int)v10 < v4; v10 = (unsigned int)(v10 + 1) )
    {
      v13 = 144 * v10;
      if ( !SC_PART_ENTRY::IsUnused((SC_DISK_LAYOUT *)((char *)v7 + 144 * v10 + 48)) )
      {
        v14 = *(_QWORD *)((char *)v7 + v13 + 56);
        if ( v14 > i && v14 - i > v9 )
        {
          v8 = i;
          v9 = v14 - i;
        }
        i = v14 + *(_QWORD *)((char *)v7 + v13 + 64);
      }
    }
    if ( v11 > i )
    {
      v15 = v11 - i;
      if ( v15 > v9 )
      {
        v8 = i;
        v9 = v15;
      }
    }
    if ( v9 )
    {
      *a4 = v8;
      return v9;
    }
  }
  return v5;
}
