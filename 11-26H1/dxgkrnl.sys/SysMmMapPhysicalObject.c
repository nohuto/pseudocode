/*
 * XREFs of ?SysMmMapPhysicalObject@@YAJPEAUSYSMM_PHYSICAL_OBJECT@@D_K1IPEAPEAXPEA_K3@Z
 * Callers:
 *     ?SmmLockPagedObject@@YAJPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER_OBJECT@@@Z
 *     DxgkMapPhysicalMemoryCB
 *     SysMmTestMapPhysicalObject
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqxxpxx_EtwWriteTransfer
 *     SmmMapContiguousMemory
 *     SmmMapIoSpace
 *     SmmMapMdl
 *     SmmMapSection
 *     SmmMapVirtualMemory
 *     SmmValidateParameters_0
 */

__int64 __fastcall SysMmMapPhysicalObject(
        struct SYSMM_PHYSICAL_OBJECT *a1,
        char a2,
        unsigned __int64 a3,
        SIZE_T a4,
        char a5,
        void **a6,
        unsigned __int64 *a7,
        unsigned __int64 *a8)
{
  int v8; // r13d
  unsigned int v12; // edx
  unsigned __int64 *v13; // rsi
  void **v14; // r15
  unsigned __int64 *v15; // r14
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  unsigned int v20; // edi
  __int64 v22; // rdx
  __int64 v23; // [rsp+20h] [rbp-78h]
  int v24; // [rsp+20h] [rbp-78h]

  v8 = a2;
  if ( (a5 & 1) == 0 || SmmValidateParameters_0((__int64)a1, a2, a3, a4) )
  {
    v12 = *((_DWORD *)a1 + 11);
    if ( ((v12 >> 1) & 0xF) == 1 )
    {
      v13 = a8;
      v15 = a7;
      v14 = a6;
      v22 = (v12 >> 11) & 3;
      v24 = v22;
      LOBYTE(v22) = v8;
      v16 = SmmMapSection(*((void **)a1 + 1), v22, a3, a4, v24, a6, (__int64 *)a7, a8);
    }
    else
    {
      switch ( (*((_DWORD *)a1 + 11) >> 1) & 0xF )
      {
        case 2:
          v13 = a8;
          v15 = a7;
          v14 = a6;
          v16 = SmmMapMdl(
                  (__int64)a1,
                  *((_QWORD *)a1 + 1),
                  v8,
                  a3,
                  a4,
                  (MEMORY_CACHING_TYPE)((v12 >> 11) & 3),
                  a6,
                  (__int64 *)a7,
                  (__int64 *)a8);
          break;
        case 3:
          v13 = a8;
          v15 = a7;
          v14 = a6;
          v16 = SmmMapIoSpace(*((_QWORD *)a1 + 1), a3, a4, (v12 >> 11) & 3, a6, a7, a8);
          break;
        case 4:
          v13 = a8;
          v14 = a6;
          v15 = a7;
          v16 = SmmMapVirtualMemory(*((_QWORD *)a1 + 1), a3, a4, a6, a7, a8);
          break;
        case 5:
          v13 = a8;
          v14 = a6;
          v15 = a7;
          v16 = SmmMapContiguousMemory(*((_QWORD *)a1 + 1), a3, a4, a6, a7, a8);
          break;
        default:
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 749;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0", 749LL, 0LL, 0LL, 0LL, 0LL);
          return (unsigned int)-1073741822;
      }
    }
    v20 = v16;
    if ( v16 >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)a1 + 10);
      if ( (Microsoft_Windows_DxgKrnl_SysMmEnableBits & 1) != 0 )
      {
        LODWORD(v23) = v8;
        McTemplateK0pqxxpxx_EtwWriteTransfer(v18, v17, v19, a1, v23, a3, a4, *v14, *v15, *v13);
      }
    }
    return v20;
  }
  return 3221225485LL;
}
