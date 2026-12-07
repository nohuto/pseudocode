/*
 * XREFs of MiZeroPageFile
 * Callers:
 *     MiZeroAllPageFiles
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 *     memset_0
 *     MiTransferMemoryPagefileData
 *     MmUnmapLockedPages
 *     MmZeroPageWrite
 */

LONG __fastcall MiZeroPageFile(_QWORD *P)
{
  _KEVENT *v2; // r14
  __int64 v3; // rsi
  bool v4; // zf
  KIRQL v5; // al
  int v6; // r9d
  KIRQL v7; // r8
  unsigned int v8; // r14d
  int v9; // r12d
  unsigned int v10; // r13d
  unsigned int v11; // r15d
  unsigned int v12; // ecx
  unsigned int v13; // eax
  LONG *v14; // rcx
  struct _FILE_OBJECT *v15; // rcx
  LONG *v16; // rcx
  unsigned __int64 v18; // [rsp+20h] [rbp-E0h] BYREF
  LARGE_INTEGER v19; // [rsp+28h] [rbp-D8h] BYREF
  _KEVENT *v20; // [rsp+30h] [rbp-D0h]
  struct _MDL MemoryDescriptorList; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v22[16]; // [rsp+70h] [rbp-90h] BYREF

  memset_0(&MemoryDescriptorList, 0, 0xB0uLL);
  v2 = (_KEVENT *)P[5];
  v3 = P[4];
  v20 = v2;
  ExFreePoolWithTag(P, 0);
  v4 = (*(_WORD *)(v3 + 172) & 0x800) == 0;
  MemoryDescriptorList.Next = 0LL;
  MemoryDescriptorList.StartVa = 0LL;
  *(_QWORD *)&MemoryDescriptorList.ByteCount = 0LL;
  if ( v4 )
  {
    *(_DWORD *)&MemoryDescriptorList.Size = 48;
  }
  else
  {
    *(_DWORD *)&MemoryDescriptorList.Size = 131120;
    memset64(v22, (unsigned __int64)qword_140E363C0[0], 0x10uLL);
  }
  v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v3 + 200));
  v6 = *(_DWORD *)v3;
  v7 = v5;
  if ( *(_DWORD *)v3 <= 1u )
  {
    goto LABEL_23;
  }
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 1;
  do
  {
    if ( !_bittest64(*(const signed __int64 **)(*(_QWORD *)(v3 + 80) + 16LL), v11) )
    {
      v12 = v8;
      v13 = v11;
      if ( v8 )
      {
        v13 = v10;
      }
      ++v8;
      v10 = v13;
      if ( v12 == 15 || v11 == v6 - 1 )
      {
        v9 = 1;
      }
LABEL_13:
      if ( !v9 )
      {
        goto LABEL_21;
      }
      goto LABEL_14;
    }
    if ( !v8 )
    {
      goto LABEL_13;
    }
LABEL_14:
    v14 = (LONG *)(v3 + 200);
    if ( v7 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v14);
    }
    else
    {
      ExReleaseSpinLockExclusive(v14, v7);
    }
    if ( _bittest16((const signed __int16 *)(v3 + 172), 0xBu) )
    {
      MemoryDescriptorList.ByteCount = v8 << 12;
      MiTransferMemoryPagefileData(v3, (__int64)&MemoryDescriptorList, v10, 0);
    }
    else
    {
      v15 = *(struct _FILE_OBJECT **)(v3 + 24);
      v19.QuadPart = (unsigned __int64)v10 << 12;
      v18 = (unsigned __int64)v8 << 12;
      MmZeroPageWrite(v15, &v19, (__int64 *)&v18, 0);
    }
    v9 = 0;
    v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v3 + 200));
    v8 = 0;
LABEL_21:
    v6 = *(_DWORD *)v3;
    ++v11;
  }
  while ( v11 < *(_DWORD *)v3 );
  v2 = v20;
LABEL_23:
  v16 = (LONG *)(v3 + 200);
  if ( v7 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v16);
  }
  else
  {
    ExReleaseSpinLockExclusive(v16, v7);
  }
  if ( (*(_WORD *)(v3 + 172) & 0x800) != 0 && (MemoryDescriptorList.MdlFlags & 1) != 0 )
  {
    MmUnmapLockedPages(MemoryDescriptorList.MappedSystemVa, &MemoryDescriptorList);
  }
  return KeSetEvent(v2, 0, 0);
}
