/*
 * XREFs of SmmCreatePhysicalObjectInternal
 * Callers:
 *     ?SysMmCreateContiguousMemoryPhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KT_LARGE_INTEGER@@22W4_MEMORY_CACHING_TYPE@@QEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@PEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@PEAPEAX@Z
 *     SmmCreatePhysicalObject
 *     SmmCreatePhysicalObjectForMdl
 * Callees:
 *     McTemplateK0xxqqtpqp_EtwWriteTransfer
 *     SmmAllocatePhysicalObject
 */

__int64 *__fastcall SmmCreatePhysicalObjectInternal(
        int a1,
        __int64 a2,
        __int64 *a3,
        int a4,
        char a5,
        __int64 a6,
        int a7)
{
  __int64 *result; // rax
  __int64 *v12; // rbx
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // rax
  _QWORD *v16; // rax
  volatile signed __int64 *v17; // rcx

  result = SmmAllocatePhysicalObject();
  v12 = result;
  if ( result )
  {
    *((_DWORD *)result + 10) = 1;
    if ( ((a1 - 2) & 0xFFFFFFFC) != 0 || (v13 = 1, a1 == 4) )
    {
      v13 = 0;
    }
    v14 = v13 | (2 * (a1 & 0xF)) | ((a4 & 3) << 11) | ((a5 & 1) << 9) | ((a5 & 2) != 0 ? 0x400 : 0);
    v15 = *a3;
    *v12 = a2;
    v12[1] = v15;
    v12[2] = a6;
    v12[4] = 0LL;
    *((_DWORD *)v12 + 11) = v14 | (32 * (a7 & 0xF));
    v12[10] = 0LL;
    *((_DWORD *)v12 + 24) = 0;
    v12[11] = 0LL;
    if ( (v14 & 1) == 0 )
    {
      v12[7] = 0LL;
    }
    *((_DWORD *)v12 + 12) = 0;
    v16 = (_QWORD *)v12[3];
    if ( v16 )
    {
      v16[1] = v16;
      *v16 = v16;
      RtlCaptureStackBackTrace(4u, 0x10u, (PVOID *)(v12[3] + 16), 0LL);
    }
    _InterlockedAdd64(&qword_14016B7B8, *v12);
    v17 = (volatile signed __int64 *)&unk_14016B7C8;
    if ( (*((_DWORD *)v12 + 11) & 1) == 0 )
    {
      v17 = (volatile signed __int64 *)&unk_14016B7C0;
    }
    _InterlockedAdd64(v17, *v12);
    if ( (Microsoft_Windows_DxgKrnl_SysMmEnableBits & 1) != 0 )
    {
      McTemplateK0xxqqtpqp_EtwWriteTransfer(
        (__int64)v17,
        &CreatePhysicalObject,
        v14,
        a2,
        v12[1],
        a1,
        a4,
        a5 & 1,
        a6,
        a7,
        v12);
    }
    return v12;
  }
  return result;
}
