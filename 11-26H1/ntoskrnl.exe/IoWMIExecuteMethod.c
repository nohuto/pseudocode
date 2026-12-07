/*
 * XREFs of IoWMIExecuteMethod
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     WmipQuerySetExecuteSI
 */

NTSTATUS __stdcall IoWMIExecuteMethod(
        PVOID DataBlockObject,
        PUNICODE_STRING InstanceName,
        ULONG MethodId,
        ULONG InBufferSize,
        PULONG OutBufferSize,
        PUCHAR InOutBuffer)
{
  int Length; // eax
  PULONG v8; // r14
  size_t v10; // rdi
  unsigned int v12; // esi
  ULONG v13; // r10d
  unsigned int v14; // esi
  unsigned int v15; // ebp
  _DWORD *Pool2; // rax
  _DWORD *v17; // rbx
  NTSTATUS SetExecuteSI; // edi
  ULONG v20; // eax
  PUCHAR v21; // rcx
  __int64 v22; // [rsp+A8h] [rbp+20h] BYREF

  Length = InstanceName->Length;
  v8 = OutBufferSize;
  v10 = InBufferSize;
  v12 = Length + 77;
  v13 = *OutBufferSize;
  if ( InBufferSize > *OutBufferSize )
  {
    v13 = InBufferSize;
  }
  if ( v12 >= Length + 70 )
  {
    v14 = v12 & 0xFFFFFFF8;
    if ( v13 <= ~v14 )
    {
      v15 = v13 + v14;
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v13 + v14, 'pimW');
      v17 = Pool2;
      if ( Pool2 )
      {
        Pool2[11] = 0x8000;
        *((_QWORD *)Pool2 + 2) = 0LL;
        *Pool2 = v15;
        Pool2[3] = 0;
        Pool2[14] = MethodId;
        Pool2[12] = 68;
        Pool2[15] = v14;
        Pool2[16] = v10;
        *((_WORD *)Pool2 + 34) = InstanceName->Length;
        memmove((char *)Pool2 + 70, InstanceName->Buffer, InstanceName->Length);
        memmove((char *)v17 + (unsigned int)v17[15], InOutBuffer, v10);
        LODWORD(v22) = *v17;
        SetExecuteSI = WmipQuerySetExecuteSI(DataBlockObject, 0LL, 0, 9u, (__int64)v17, v15, (unsigned int *)&v22);
        if ( SetExecuteSI >= 0 )
        {
          if ( (v17[11] & 0x20) != 0 )
          {
            v20 = v17[12] - v14;
          }
          else
          {
            v20 = v17[16];
            if ( *v8 >= v20 )
            {
              v21 = InOutBuffer;
              *v8 = v20;
              memmove(v21, (char *)v17 + (unsigned int)v17[15], (unsigned int)v17[16]);
              goto LABEL_8;
            }
          }
          SetExecuteSI = STATUS_BUFFER_TOO_SMALL;
          *v8 = (v20 + 7) & 0xFFFFFFF8;
        }
LABEL_8:
        ExFreePoolWithTag(v17, 0);
        return SetExecuteSI;
      }
    }
  }
  return STATUS_INSUFFICIENT_RESOURCES;
}
