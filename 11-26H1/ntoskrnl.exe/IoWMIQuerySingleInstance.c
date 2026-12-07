/*
 * XREFs of IoWMIQuerySingleInstance
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     WmipQuerySetExecuteSI
 */

NTSTATUS __stdcall IoWMIQuerySingleInstance(
        PVOID DataBlockObject,
        PUNICODE_STRING InstanceName,
        PULONG InOutBufferSize,
        PVOID OutBuffer)
{
  ULONG v6; // edi
  ULONG v9; // ebp
  _DWORD *Pool2; // rbx
  NTSTATUS SetExecuteSI; // edi
  int v12; // eax
  __int64 v14; // [rsp+78h] [rbp+10h] BYREF

  v6 = (InstanceName->Length + 73) & 0xFFFFFFF8;
  if ( OutBuffer && (v9 = *InOutBufferSize, *InOutBufferSize >= v6) )
  {
    Pool2 = OutBuffer;
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v6, 'pimW');
    v9 = v6;
    if ( !Pool2 )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  memset_0(Pool2, 0, 0x40uLL);
  Pool2[11] = 2;
  *Pool2 = v6;
  Pool2[12] = 64;
  Pool2[14] = v6;
  *((_WORD *)Pool2 + 32) = InstanceName->Length;
  memmove((char *)Pool2 + 66, InstanceName->Buffer, InstanceName->Length);
  LODWORD(v14) = *Pool2;
  SetExecuteSI = WmipQuerySetExecuteSI(DataBlockObject, 0LL, 0, 1u, (__int64)Pool2, v9, (unsigned int *)&v14);
  if ( SetExecuteSI < 0 )
  {
LABEL_10:
    if ( Pool2 == OutBuffer )
    {
      return SetExecuteSI;
    }
LABEL_11:
    ExFreePoolWithTag(Pool2, 0);
    return SetExecuteSI;
  }
  v12 = Pool2[11];
  if ( (v12 & 0x100) != 0 )
  {
    SetExecuteSI = STATUS_NOT_SUPPORTED;
    goto LABEL_10;
  }
  if ( (v12 & 0x20) != 0 )
  {
    SetExecuteSI = STATUS_BUFFER_TOO_SMALL;
    *InOutBufferSize = Pool2[12];
    goto LABEL_10;
  }
  *InOutBufferSize = v14;
  if ( Pool2 != OutBuffer )
  {
    SetExecuteSI = STATUS_BUFFER_TOO_SMALL;
    goto LABEL_11;
  }
  return SetExecuteSI;
}
