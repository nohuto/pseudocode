/*
 * XREFs of PciFpbDeleteMemoryRange @ 0x140082300
 * Callers:
 *     PciFpbResourceDescriptorSetRange @ 0x14008195C (PciFpbResourceDescriptorSetRange.c)
 * Callees:
 *     PciFpbGetFirstMemoryRange @ 0x140015DD8 (PciFpbGetFirstMemoryRange.c)
 *     PciFpbGetNextMemoryRange @ 0x140016E58 (PciFpbGetNextMemoryRange.c)
 *     PciFpbpAllocateMemoryRange @ 0x140082680 (PciFpbpAllocateMemoryRange.c)
 *     PciFpbpCleanUpMemoryRange @ 0x140082730 (PciFpbpCleanUpMemoryRange.c)
 */

__int64 __fastcall PciFpbDeleteMemoryRange(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  int MemoryRange; // ebp
  unsigned __int64 v6; // r11
  __int64 *v7; // rbx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rcx
  bool v10; // cf
  bool v11; // zf
  __int64 v13; // [rsp+38h] [rbp+10h] BYREF

  v13 = 0LL;
  MemoryRange = 0;
  PciFpbGetFirstMemoryRange(a1, &v13);
  while ( 1 )
  {
    v7 = (__int64 *)v13;
    if ( !v13 )
      break;
    v8 = *(_QWORD *)(v13 + 24);
    v9 = *(_QWORD *)(v13 + 32);
    v10 = v6 < v8;
    if ( v6 > v8 )
    {
      if ( v9 < v6 )
        goto LABEL_16;
      v10 = v6 < v8;
    }
    if ( !v10 || a3 >= v8 )
    {
      if ( a3 < v9 && v6 > v8 )
      {
        MemoryRange = PciFpbpAllocateMemoryRange(a1, v13, v8, v6 - 1);
        if ( MemoryRange >= 0 )
          v7[3] = a3 + 1;
        break;
      }
      if ( v6 > v8 )
      {
        v11 = a3 == v9;
        if ( a3 < v9 )
        {
LABEL_19:
          *(_QWORD *)(v13 + 24) = a3 + 1;
          break;
        }
        *(_QWORD *)(v13 + 32) = v6 - 1;
      }
      else
      {
        v11 = a3 == v9;
        if ( a3 < v9 )
          goto LABEL_19;
        *(_BYTE *)(v13 + 16) = 0;
      }
      if ( v11 )
        break;
    }
LABEL_16:
    PciFpbGetNextMemoryRange((__int64)a1, v7, &v13, 0);
  }
  PciFpbpCleanUpMemoryRange(a1);
  return (unsigned int)MemoryRange;
}
