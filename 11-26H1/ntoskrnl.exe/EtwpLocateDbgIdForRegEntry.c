/*
 * XREFs of EtwpLocateDbgIdForRegEntry
 * Callers:
 *     EtwpProviderArrivalCallback
 * Callees:
 *     EtwpFindDebugId
 *     EtwpGetImageSize
 *     MmGetImageInformation
 *     ProbeForRead
 *     RtlImageNtHeaderEx
 *     RtlPcToFileHeader
 *     VslGetEtwDebugId
 */

int __fastcall EtwpLocateDbgIdForRegEntry(char a1, __int64 a2, volatile void **a3, unsigned int *a4)
{
  void *v7; // rcx
  struct _KTHREAD *CurrentThread; // rax
  int result; // eax
  ULONG64 v10; // rdx
  ULONG64 Size; // [rsp+38h] [rbp-20h] BYREF
  volatile void *Address; // [rsp+40h] [rbp-18h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+48h] [rbp-10h] BYREF
  int v14; // [rsp+68h] [rbp+10h] BYREF

  v14 = 0;
  OutHeaders = 0LL;
  Address = 0LL;
  Size = 0LL;
  v7 = *(void **)(a2 + 88);
  if ( !v7 )
  {
    return -1073741503;
  }
  if ( !a1 )
  {
    RtlPcToFileHeader(v7, (PVOID *)&Address);
    if ( !Address )
    {
      return -1073741275;
    }
LABEL_5:
    result = RtlImageNtHeaderEx(1u, (PVOID)((unsigned __int64)Address & 0xFFFFFFFFFFFFFFFCuLL), Size, &OutHeaders);
    if ( result >= 0 )
    {
      v10 = Size;
      if ( !Size )
      {
        result = EtwpGetImageSize((__int64)OutHeaders, &Size);
        v10 = Size;
      }
      if ( result >= 0 )
      {
        if ( a1 == 1 )
        {
          ProbeForRead(Address, v10, 1u);
          v10 = Size;
        }
        return EtwpFindDebugId((char *)Address, v10, a1, a3, a4);
      }
    }
    return result;
  }
  CurrentThread = KeGetCurrentThread();
  if ( (CurrentThread->ApcState.Process->SecureState.EntireField & 1) != 0 )
  {
    return VslGetEtwDebugId((__int64)CurrentThread->ApcState.Process, *(_QWORD *)(a2 + 88), (struct _MDL **)a3, a4);
  }
  result = MmGetImageInformation(v7, &Address, &Size, &v14);
  if ( result >= 0 )
  {
    goto LABEL_5;
  }
  return result;
}
