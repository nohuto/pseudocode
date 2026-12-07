/*
 * XREFs of IoPageRead
 * Callers:
 *     PopReadPagesFromHiberFile
 * Callees:
 *     IoPageReadEx
 */

NTSTATUS __stdcall IoPageRead(
        PFILE_OBJECT FileObject,
        PMDL MemoryDescriptorList,
        PLARGE_INTEGER StartingOffset,
        PKEVENT Event,
        PIO_STATUS_BLOCK IoStatusBlock)
{
  char v7; // cl
  unsigned __int64 v9; // r9
  char v10; // r8
  struct _MDL *v11; // rdx
  char v12; // al

  v7 = 0;
  if ( ((unsigned __int8)FileObject & 3) != 0 )
  {
    v7 = 2 - (((unsigned __int8)FileObject & 1) != 0);
    FileObject = (PFILE_OBJECT)((unsigned __int64)FileObject & 0xFFFFFFFFFFFFFFFCuLL);
  }
  v9 = (unsigned __int64)MemoryDescriptorList & 0xFFFFFFFFFFFFFFFEuLL;
  if ( ((unsigned __int8)MemoryDescriptorList & 1) == 0 )
  {
    v9 = (unsigned __int64)MemoryDescriptorList;
  }
  v10 = v7 | 4;
  if ( ((unsigned __int8)MemoryDescriptorList & 1) == 0 )
  {
    v10 = v7;
  }
  v11 = (struct _MDL *)(v9 & 0xFFFFFFFFFFFFFFFDuLL);
  if ( (v9 & 2) == 0 )
  {
    v11 = (struct _MDL *)v9;
  }
  v12 = v10 | 8;
  if ( (v9 & 2) == 0 )
  {
    v12 = v10;
  }
  return IoPageReadEx(FileObject, v11, StartingOffset, Event, IoStatusBlock, v12, 0LL);
}
