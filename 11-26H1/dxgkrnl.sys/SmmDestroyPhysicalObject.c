/*
 * XREFs of SmmDestroyPhysicalObject
 * Callers:
 *     ?SysMmCreateContiguousMemoryPhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KT_LARGE_INTEGER@@22W4_MEMORY_CACHING_TYPE@@QEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@PEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@PEAPEAX@Z
 *     ?SysMmCreateMdlPhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KT_LARGE_INTEGER@@22W4_MEMORY_CACHING_TYPE@@IQEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@_NPEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@PEAPEAU_MDL@@@Z
 *     ?SysMmUnreferencePhysicalObject@@YAXPEAUSYSMM_PHYSICAL_OBJECT@@@Z
 *     SmmCreatePhysicalObject
 *     SmmCreatePhysicalObjectForMdl
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     McTemplateK0xxqqtpqp_EtwWriteTransfer
 */

void __fastcall SmmDestroyPhysicalObject(unsigned int *a1, char a2)
{
  unsigned __int64 v4; // rcx
  PVOID *v5; // rdi
  volatile signed __int64 *v6; // rcx
  void *v7; // rcx
  unsigned int v8; // r9d
  unsigned int v9; // [rsp+30h] [rbp-38h]
  unsigned int v10; // [rsp+38h] [rbp-30h]

  if ( (Microsoft_Windows_DxgKrnl_SysMmEnableBits & 1) != 0 )
  {
    v8 = a1[11];
    v10 = (v8 >> 9) & 1;
    v9 = (v8 >> 11) & 3;
    McTemplateK0xxqqtpqp_EtwWriteTransfer(
      v9,
      &DestroyPhysicalObject,
      v10,
      *(_QWORD *)a1,
      *((_QWORD *)a1 + 1),
      (v8 >> 1) & 0xF,
      v9,
      v10,
      *((_QWORD *)a1 + 2),
      (v8 >> 5) & 0xF,
      a1);
  }
  if ( a2 )
  {
    v4 = a1[11];
    if ( (v4 & 0x200) == 0 )
    {
      v5 = (PVOID *)(a1 + 2);
      if ( (((unsigned int)v4 >> 1) & 0xF) == 1 )
      {
        ObfDereferenceObject(*v5);
      }
      else if ( (((unsigned int)v4 >> 1) & 0xF) == 2 )
      {
        MmFreePagesFromMdl((PMDL)*v5);
        if ( (a1[11] & 0x400) == 0 )
        {
          ExFreePoolWithTag(*v5, 0);
        }
        *v5 = 0LL;
      }
      else if ( (((unsigned int)v4 >> 1) & 0xF) != 3 )
      {
        if ( (((unsigned int)v4 >> 1) & 0xF) == 4 )
        {
          ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)a1 + 1, (PSIZE_T)a1, 0x8000u);
        }
        else if ( (((unsigned int)v4 >> 1) & 0xF) == 5 )
        {
          MmFreeContiguousMemory(*v5);
        }
        else
        {
          WdLogSingleEntry5(0LL, 484LL, 1LL, (__int64)a1, (v4 >> 1) & 0xF, 0LL);
          WdLogGlobalForLineNumber = 495;
        }
      }
    }
  }
  _InterlockedAdd64(&qword_14016B7B8, -*(_QWORD *)a1);
  v6 = (volatile signed __int64 *)&unk_14016B7C8;
  if ( (a1[11] & 1) == 0 )
  {
    v6 = (volatile signed __int64 *)&unk_14016B7C0;
  }
  _InterlockedAdd64(v6, -*(_QWORD *)a1);
  v7 = (void *)*((_QWORD *)a1 + 3);
  if ( v7 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v7);
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(a1);
}
