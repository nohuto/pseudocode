/*
 * XREFs of ?SysMmCreateMdlPhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KT_LARGE_INTEGER@@22W4_MEMORY_CACHING_TYPE@@IQEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@_NPEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@PEAPEAU_MDL@@@Z
 * Callers:
 *     DxgkAllocatePagesForMdlCB
 *     DxgkCreatePhysicalMemoryObjectCB
 *     SysMmTestCreateMdlPhysicalObject
 * Callees:
 *     ?SmmOpenPhysicalObject@@YAJPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER@@@Z
 *     McTemplateK0xxqqtpqp_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     SmmAllocatePhysicalObject
 *     SmmDestroyPhysicalObject
 */

__int64 __fastcall SysMmCreateMdlPhysicalObject(
        struct SYSMM_ADAPTER *a1,
        SIZE_T a2,
        PHYSICAL_ADDRESS a3,
        PHYSICAL_ADDRESS a4,
        PHYSICAL_ADDRESS SkipBytes,
        MEMORY_CACHING_TYPE CacheType,
        int a7,
        __int64 a8,
        int a9,
        unsigned __int8 a10,
        __int64 *a11,
        __int64 *a12,
        _MDL **a13)
{
  PMDL PagesForMdl; // rax
  _MDL *v16; // rsi
  __int64 ByteCount; // r12
  _QWORD *PhysicalObject; // rax
  __int64 v19; // rbx
  __int64 v20; // r8
  __int64 v21; // rdx
  _QWORD *v22; // rax
  volatile signed __int64 *v23; // rcx
  int v24; // eax
  unsigned int v25; // edi
  __int64 v26; // rcx
  __int64 result; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 Flags; // [rsp+28h] [rbp-80h]

  if ( (a2 & 0xFFF) != 0 )
  {
    WdLogSingleEntry1(3LL, a2);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 1226;
  }
  else
  {
    PagesForMdl = MmAllocatePagesForMdlEx(a3, a4, SkipBytes, a2, CacheType, a7 | 4u);
    v16 = PagesForMdl;
    if ( PagesForMdl )
    {
      ByteCount = PagesForMdl->ByteCount;
      PhysicalObject = SmmAllocatePhysicalObject();
      v19 = (__int64)PhysicalObject;
      if ( PhysicalObject )
      {
        v20 = 0LL;
        *((_DWORD *)PhysicalObject + 10) = 1;
        *PhysicalObject = ByteCount;
        PhysicalObject[1] = v16;
        PhysicalObject[4] = 0LL;
        v21 = a8;
        PhysicalObject[2] = a8;
        *((_DWORD *)PhysicalObject + 11) = ((CacheType & 3) << 11) | (a10 << 10) | (32 * (a9 & 0xF)) | 5;
        PhysicalObject[10] = 0LL;
        *((_DWORD *)PhysicalObject + 24) = 0;
        PhysicalObject[11] = 0LL;
        *((_DWORD *)PhysicalObject + 12) = 0;
        v22 = (_QWORD *)PhysicalObject[3];
        if ( v22 )
        {
          v22[1] = v22;
          *v22 = v22;
          RtlCaptureStackBackTrace(4u, 0x10u, (PVOID *)(*(_QWORD *)(v19 + 24) + 16LL), 0LL);
          v21 = a8;
        }
        _InterlockedAdd64(&qword_14016B7B8, *(_QWORD *)v19);
        v23 = (volatile signed __int64 *)&unk_14016B7C8;
        if ( (*(_DWORD *)(v19 + 44) & 1) == 0 )
        {
          v23 = (volatile signed __int64 *)&unk_14016B7C0;
        }
        _InterlockedAdd64(v23, *(_QWORD *)v19);
        if ( (Microsoft_Windows_DxgKrnl_SysMmEnableBits & 1) != 0 )
        {
          LODWORD(Flags) = 2;
          McTemplateK0xxqqtpqp_EtwWriteTransfer(
            (__int64)v23,
            &CreatePhysicalObject,
            v20,
            ByteCount,
            *(_QWORD *)(v19 + 8),
            Flags,
            CacheType,
            0,
            v21,
            a9,
            v19);
        }
        if ( !a1 )
        {
          v26 = 0LL;
          goto LABEL_13;
        }
        v24 = SmmOpenPhysicalObject((struct SYSMM_PHYSICAL_OBJECT *)v19, a1);
        v25 = v24;
        if ( v24 >= 0 )
        {
          v26 = v19 + 64;
LABEL_13:
          *a12 = v26;
          *a11 = v19;
          *a13 = v16;
          return 0LL;
        }
        WdLogSingleEntry3(3LL, v19, (__int64)a1, v24);
        WdLogGlobalForLineNumber = 667;
        SmmDestroyPhysicalObject((unsigned int *)v19, 0);
      }
      else
      {
        *a11 = 0LL;
        v25 = -1073741801;
        *a12 = 0LL;
      }
      MmFreePagesFromMdl(v16);
      ExFreePoolWithTag(v16, 0);
    }
    else
    {
      _InterlockedIncrement(&dword_14016B7F4);
      WdLogSingleEntry2(6LL, a2, CacheType);
      WdLogGlobalForLineNumber = 1251;
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v29,
          v28,
          v30,
          0LL,
          1,
          -1,
          L"Failed to allocate MDL from MmAllocatePagesForMdlEx, Size=%I64u, CacheType=%u",
          a2,
          CacheType,
          0,
          0,
          0);
      }
      v25 = -1073741801;
    }
    result = v25;
    *a11 = 0LL;
    *a12 = 0LL;
    *a13 = 0LL;
  }
  return result;
}
