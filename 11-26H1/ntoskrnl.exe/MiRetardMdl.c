/*
 * XREFs of MiRetardMdl
 * Callers:
 *     MiFlushComplete
 *     MiFreePagesFromMdl
 *     MiPfCompleteCoalescedIo
 *     MiUnlockFlushMdl
 *     MiWaitForInPageComplete
 *     MiWriteComplete
 *     MiZeroPageWrite
 *     MmUnlockPages
 *     MmUnmapLockedPages
 *     MmUnmapReservedMapping
 * Callees:
 *     <none>
 */

__int64 __fastcall MiRetardMdl(struct _MDL *a1)
{
  struct _MDL *v1; // r10
  int v3; // r9d
  struct _MDL *v4; // rdx
  __int64 Next; // r11
  CSHORT *i; // rbx
  CSHORT MdlFlags; // cx
  unsigned int v8; // r9d
  __int64 result; // rax

  v1 = a1 + 1;
  v3 = 0;
  v4 = (struct _MDL *)((char *)a1
                     + 8
                     * ((((LODWORD(a1->StartVa) + a1->ByteOffset) & 0xFFF) + (unsigned __int64)a1->ByteCount + 4095) >> 12)
                     + 48);
  do
  {
    Next = (__int64)v4->Next;
    for ( i = &v4->Size; v4 != v1; v4 = (struct _MDL *)((char *)v4 - 8) )
    {
      v4->Next = *(struct _MDL **)&v4[-1].ByteCount;
    }
    v1 = (struct _MDL *)((char *)v1 + 8);
    ++v3;
    v4->Next = (struct _MDL *)(Next & 0x7FFFFFFFFFFFFFFFLL);
    v4 = (struct _MDL *)i;
  }
  while ( Next >= 0 );
  MdlFlags = a1->MdlFlags;
  v8 = v3 << 12;
  result = v8;
  a1->ByteCount += v8;
  a1->StartVa = (char *)a1->StartVa - v8;
  if ( (MdlFlags & 1) != 0 )
  {
    a1->MappedSystemVa = (char *)a1->MappedSystemVa - v8;
  }
  a1->MdlFlags = MdlFlags & 0xFDFF;
  return result;
}
