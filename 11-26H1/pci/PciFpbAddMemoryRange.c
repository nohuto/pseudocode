/*
 * XREFs of PciFpbAddMemoryRange @ 0x140082114
 * Callers:
 *     PciFpbResourceDescriptorSetRange @ 0x14008195C (PciFpbResourceDescriptorSetRange.c)
 *     PciFpbCopyMemoryRange @ 0x14008226C (PciFpbCopyMemoryRange.c)
 * Callees:
 *     PciFpbGetFirstMemoryRange @ 0x140015DD8 (PciFpbGetFirstMemoryRange.c)
 *     PciFpbGetNextMemoryRange @ 0x140016E58 (PciFpbGetNextMemoryRange.c)
 *     PciFpbpAllocateMemoryRange @ 0x140082680 (PciFpbpAllocateMemoryRange.c)
 *     PciFpbpCleanUpMemoryRange @ 0x140082730 (PciFpbpCleanUpMemoryRange.c)
 */

__int64 __fastcall PciFpbAddMemoryRange(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned int MemoryRange; // ebx
  char v4; // r12
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rbp
  __int64 v7; // r15
  unsigned __int64 v10; // r11
  __int64 v11; // rdx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rcx
  bool v14; // cf
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  bool v17; // cf
  __int64 v19; // [rsp+68h] [rbp+20h] BYREF

  MemoryRange = 0;
  v19 = 0LL;
  v4 = 0;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  PciFpbGetFirstMemoryRange(a1, &v19);
  while ( 1 )
  {
    v11 = v19;
    if ( !v19 )
      break;
    v12 = *(_QWORD *)(v19 + 24);
    v13 = *(_QWORD *)(v19 + 32);
    if ( v4 )
    {
      if ( v6 + 1 == v12 )
        goto LABEL_31;
      v17 = v5 < v12;
      if ( v5 > v12 )
      {
        if ( v13 < v5 )
          goto LABEL_35;
        v17 = v5 < v12;
      }
      if ( v17 && v6 < v12 )
        goto LABEL_35;
      if ( v13 > v6 )
      {
LABEL_31:
        *(_QWORD *)(v7 + 32) = v13;
        *(_BYTE *)(v11 + 16) = 0;
        goto LABEL_35;
      }
      *(_BYTE *)(v19 + 16) = 0;
      if ( v13 == v6 )
        goto LABEL_35;
      v5 = v13 + 1;
      goto LABEL_29;
    }
    if ( a3 == v12 - 1 )
    {
      *(_QWORD *)(v19 + 24) = v10;
      goto LABEL_35;
    }
    if ( v13 + 1 == v10 )
    {
      *(_QWORD *)(v19 + 32) = a3;
      v4 = 1;
      v5 = v10;
      v6 = a3;
      v7 = v11;
      goto LABEL_29;
    }
    v14 = v10 < v12;
    if ( v10 <= v12 )
      goto LABEL_10;
    if ( v13 >= v10 )
    {
      v14 = v10 < v12;
LABEL_10:
      if ( !v14 || a3 >= v12 )
      {
        v15 = v10;
        v4 = 1;
        v7 = v19;
        if ( v12 < v10 )
          v15 = *(_QWORD *)(v19 + 24);
        *(_QWORD *)(v19 + 24) = v15;
        v16 = a3;
        if ( v13 > a3 )
          v16 = v13;
        *(_QWORD *)(v11 + 32) = v16;
        if ( v13 >= a3 )
          goto LABEL_35;
        v5 = v13 + 1;
        v6 = a3;
        goto LABEL_29;
      }
    }
    if ( v12 > a3 )
      goto LABEL_34;
LABEL_29:
    PciFpbGetNextMemoryRange((__int64)a1, (__int64 *)v11, &v19, 0);
  }
  if ( v4 )
    goto LABEL_35;
  v11 = 0LL;
LABEL_34:
  MemoryRange = PciFpbpAllocateMemoryRange(a1, v11, v10, a3);
LABEL_35:
  PciFpbpCleanUpMemoryRange(a1);
  return MemoryRange;
}
