/*
 * XREFs of IoWMISetSingleItem
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     memmove
 *     WmipAllocateSingleInstanceWnode
 *     WmipQuerySetExecuteSI
 */

NTSTATUS __stdcall IoWMISetSingleItem(
        PVOID DataBlockObject,
        PUNICODE_STRING InstanceName,
        ULONG DataItemId,
        ULONG Version,
        ULONG ValueBufferSize,
        PVOID ValueBuffer)
{
  NTSTATUS SetExecuteSI; // ebx
  _QWORD *v11; // rdi
  unsigned int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rax
  int v16; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v17; // [rsp+44h] [rbp-24h] BYREF
  __int64 v18; // [rsp+48h] [rbp-20h] BYREF
  PVOID P[3]; // [rsp+50h] [rbp-18h] BYREF

  P[0] = 0LL;
  v16 = 0;
  v17 = 0;
  LODWORD(v18) = 0;
  SetExecuteSI = WmipAllocateSingleInstanceWnode(
                   0x44u,
                   &InstanceName->Length,
                   ValueBufferSize,
                   &v17,
                   (unsigned int *)&v18,
                   (unsigned int *)&v16,
                   P);
  if ( SetExecuteSI >= 0 )
  {
    v11 = P[0];
    v12 = v16;
    v13 = v17;
    *((_DWORD *)P[0] + 11) = 4;
    v11[2] = 0LL;
    *(_DWORD *)v11 = v12;
    *((_DWORD *)v11 + 3) = 0;
    *((_DWORD *)v11 + 2) = Version;
    *((_DWORD *)v11 + 14) = DataItemId;
    *((_DWORD *)v11 + 12) = v13;
    *(_WORD *)((char *)v11 + v13) = InstanceName->Length;
    memmove((char *)v11 + v13 + 2, InstanceName->Buffer, InstanceName->Length);
    v14 = (unsigned int)v18;
    *((_DWORD *)v11 + 16) = ValueBufferSize;
    *((_DWORD *)v11 + 15) = v14;
    memmove((char *)v11 + v14, ValueBuffer, ValueBufferSize);
    LODWORD(v18) = *(_DWORD *)v11;
    SetExecuteSI = WmipQuerySetExecuteSI(DataBlockObject, 0LL, 0, 3u, (__int64)v11, v12, (unsigned int *)&v18);
    ExFreePoolWithTag(v11, 0);
  }
  return SetExecuteSI;
}
