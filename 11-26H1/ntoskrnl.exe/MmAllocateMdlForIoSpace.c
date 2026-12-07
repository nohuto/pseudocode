/*
 * XREFs of MmAllocateMdlForIoSpace
 * Callers:
 *     <none>
 * Callees:
 *     IopAllocateMdl
 */

NTSTATUS MmAllocateMdlForIoSpace(PMM_PHYSICAL_ADDRESS_LIST PhysicalAddressList, SIZE_T NumberOfEntries, PMDL *NewMdl)
{
  unsigned __int64 v5; // rdx
  PMM_PHYSICAL_ADDRESS_LIST v6; // rbx
  unsigned int v7; // r10d
  PMM_PHYSICAL_ADDRESS_LIST v8; // r9
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  NTSTATUS result; // eax
  struct _MDL *Mdl; // rax
  struct _MDL *v13; // rcx
  unsigned int v14; // r8d
  struct _MDL *i; // r11
  unsigned int v16; // r10d
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // rdx

  v5 = 0LL;
  v6 = PhysicalAddressList;
  v7 = 0;
  v8 = PhysicalAddressList;
  while ( v7 < NumberOfEntries )
  {
    if ( (v8->NumberOfBytes & 0xFFF) != 0 )
    {
      return STATUS_INVALID_PARAMETER_1;
    }
    if ( (v8->PhysicalAddress.LowPart & 0xFFF) != 0 )
    {
      return STATUS_INVALID_PARAMETER_1;
    }
    v9 = (unsigned __int64)v8->PhysicalAddress.QuadPart >> 12;
    if ( v9 <= qword_140E2DB60 && ((*(_QWORD *)(48 * v9 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
    {
      return STATUS_INVALID_PARAMETER_1;
    }
    v10 = v5 + v8->NumberOfBytes;
    if ( v10 < v5 )
    {
      return STATUS_INVALID_PARAMETER_1;
    }
    v5 += v8->NumberOfBytes;
    if ( v10 > 0xFFFFFFFF )
    {
      return STATUS_INVALID_PARAMETER_1;
    }
    ++v7;
    ++v8;
  }
  Mdl = (struct _MDL *)IopAllocateMdl(0LL, v5, 0, (__int64)v8, 0LL, 0);
  v13 = Mdl;
  if ( !Mdl )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  v14 = 0;
  for ( i = Mdl + 1; v14 < NumberOfEntries; ++v6 )
  {
    v16 = 0;
    v17 = v6->NumberOfBytes >> 12;
    v18 = (unsigned __int64)v6->PhysicalAddress.QuadPart >> 12;
    if ( v17 )
    {
      do
      {
        ++v16;
        i->Next = (struct _MDL *)v18;
        i = (struct _MDL *)((char *)i + 8);
        ++v18;
      }
      while ( v16 < v17 );
    }
    ++v14;
  }
  Mdl->MdlFlags |= 2u;
  Mdl->Process = 0LL;
  result = 0;
  *NewMdl = v13;
  return result;
}
