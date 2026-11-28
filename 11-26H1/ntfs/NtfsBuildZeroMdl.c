/*
 * XREFs of NtfsBuildZeroMdl @ 0x140032594
 * Callers:
 *     NtfsAllocateCompressionBuffer @ 0x140013B50 (NtfsAllocateCompressionBuffer.c)
 *     NtfsSetEndOfFileInfo @ 0x14012A604 (NtfsSetEndOfFileInfo.c)
 *     NtfsWriteBytes @ 0x140159028 (NtfsWriteBytes.c)
 * Callees:
 *     <none>
 */

PMDL __fastcall NtfsBuildZeroMdl(__int64 a1, ULONG a2)
{
  ULONG v2; // ebx
  PMDL i; // rax
  PMDL v4; // rdi
  __int64 ByteCount; // rbx
  unsigned __int64 v7; // r8
  CSHORT v8; // ax
  unsigned int v9; // r9d
  __int64 v10; // rcx

  v2 = a2;
  for ( i = IoAllocateMdl(VirtualAddress, a2, 0, 0, 0LL); ; i = IoAllocateMdl(VirtualAddress, v2, 0, 0, 0LL) )
  {
    v4 = i;
    if ( i )
      break;
    if ( v2 <= 0x1000 )
      return 0LL;
    v2 = (v2 >> 1) & 0x7FFFF000;
    if ( v2 < 0x1000 )
      v2 = 4096;
  }
  if ( v2 == 4096 )
  {
    MmBuildMdlForNonPagedPool(i);
  }
  else
  {
    ByteCount = i->ByteCount;
    i->ByteCount = 4096;
    MmBuildMdlForNonPagedPool(i);
    v7 = (unsigned __int64)(ByteCount + 4095) >> 12;
    v8 = v4->MdlFlags & 0xFFF9 | 2;
    v4->MappedSystemVa = 0LL;
    v4->MdlFlags = v8;
    v4->StartVa = 0LL;
    v9 = 1;
    v4->ByteCount = ByteCount;
    if ( v7 > 1 )
    {
      v10 = 1LL;
      do
      {
        ++v9;
        *((_QWORD *)&v4[1].Next + v10) = v4[1].Next;
        v10 = v9;
      }
      while ( v9 < v7 );
    }
    MmMdlPageContentsState(v4, 1LL);
  }
  return v4;
}
