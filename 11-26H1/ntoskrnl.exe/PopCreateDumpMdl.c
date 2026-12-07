/*
 * XREFs of PopCreateDumpMdl
 * Callers:
 *     PopSaveHiberContext
 * Callees:
 *     _PopInternalError
 *     MmMapMemoryDumpMdlEx
 *     PopInternalAddToDumpFile
 */

NTSTATUS __fastcall PopCreateDumpMdl(__int64 a1, struct _MDL *a2, struct _MDL *a3, unsigned __int64 a4)
{
  struct _KPRCB *CurrentPrcb; // rax
  __int64 Number; // r10
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // rax
  struct _MDL *i; // rax
  NTSTATUS result; // eax
  SIZE_T v11; // r9

  CurrentPrcb = KeGetCurrentPrcb();
  if ( (unsigned __int64)a3 >= a4 )
  {
    PopInternalError(0xA1948uLL);
  }
  Number = CurrentPrcb->Number;
  v7 = a4 - (_QWORD)a3;
  v8 = *(unsigned int *)(a1 + 316);
  a2->Next = 0LL;
  if ( v7 >= v8 )
  {
    v7 = v8;
  }
  a2->Size = 8 * (v7 + 6);
  a2->MdlFlags = 0;
  a2->StartVa = 0LL;
  a2->ByteOffset = 0;
  a2->ByteCount = (_DWORD)v7 << 12;
  for ( i = a2 + 1; v7; --v7 )
  {
    i->Next = a3;
    a3 = (struct _MDL *)((char *)a3 + 1);
    i = (struct _MDL *)((char *)i + 8);
  }
  result = MmMapMemoryDumpMdlEx(
             *(PVOID *)(168 * Number + *(_QWORD *)(a1 + 296) + 8),
             *(unsigned int *)(a1 + 316),
             a2,
             0);
  if ( (a2->ByteCount & 0xFFF) != 0 )
  {
    PopInternalAddToDumpFile((__int64)a2, 0x30u, 0LL, v11);
    KeBugCheckEx(0xA0u, 0x106uLL, 0xAuLL, (ULONG_PTR)a2, 0LL);
  }
  return result;
}
