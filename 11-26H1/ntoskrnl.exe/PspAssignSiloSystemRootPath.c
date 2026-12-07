/*
 * XREFs of PspAssignSiloSystemRootPath
 * Callers:
 *     NtSetInformationJobObject
 * Callees:
 *     HalPutDmaAdapter
 *     memmove
 *     PsCreateSiloContext
 *     PsInsertSiloContext
 */

NTSTATUS __fastcall PspAssignSiloSystemRootPath(PESILO Silo, unsigned __int16 *a2)
{
  __int64 v2; // r9
  _WORD *v5; // rdx
  NTSTATUS result; // eax
  _DMA_ADAPTER *v7; // rdi
  char *v8; // rcx
  NTSTATUS inserted; // ebx
  PVOID SiloContext; // [rsp+48h] [rbp+10h] BYREF

  v2 = *a2;
  SiloContext = 0LL;
  if ( (unsigned int)v2 < 8 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (unsigned __int64)(v2 - 2) > 0x208 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = (_WORD *)*((_QWORD *)a2 + 1);
  if ( (unsigned __int16)(*v5 - 65) > 0x19u
    || v5[1] != 58
    || v5[2] != 92
    || v5[((unsigned __int64)(unsigned int)v2 >> 1) - 1] == 92 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = PsCreateSiloContext(Silo, v2 + 16, PagedPool, 0LL, &SiloContext);
  if ( result >= 0 )
  {
    v7 = (_DMA_ADAPTER *)SiloContext;
    v8 = (char *)SiloContext + 16;
    *((_QWORD *)SiloContext + 1) = (char *)SiloContext + 16;
    v7->Version = *a2;
    v7->Size = *a2;
    memmove(v8, *((const void **)a2 + 1), *a2);
    inserted = PsInsertSiloContext(Silo, PsSystemRootSiloContextSlot, v7);
    HalPutDmaAdapter(v7);
    return inserted;
  }
  return result;
}
