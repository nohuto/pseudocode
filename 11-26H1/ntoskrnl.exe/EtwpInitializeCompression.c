/*
 * XREFs of EtwpInitializeCompression
 * Callers:
 *     EtwpInitLoggerContext
 * Callees:
 *     EtwpFreePlaceholderList
 *     EtwpInsertPlaceholderBuffer
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_4043210040__private_IsEnabledDeviceUsageNoInline
 *     InitializeSListHead
 *     RtlGetCompressionWorkSpaceSize
 */

NTSTATUS __fastcall EtwpInitializeCompression(__int64 a1)
{
  NTSTATUS result; // eax
  int v3; // edi
  PVOID v4; // rax
  int v5; // ebp
  POOL_FLAGS v6; // rcx
  _SLIST_ENTRY *Pool2; // rax
  ULONG CompressBufferWorkSpaceSize; // [rsp+40h] [rbp+8h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+48h] [rbp+10h] BYREF

  *(_DWORD *)(a1 + 1436) = 5;
  CompressBufferWorkSpaceSize = 0;
  CompressFragmentWorkSpaceSize = 0;
  *(_DWORD *)(a1 + 1440) = 3;
  *(_QWORD *)(a1 + 1384) = EtwpCompressionProc;
  *(_QWORD *)(a1 + 1392) = a1;
  *(_QWORD *)(a1 + 1368) = 0LL;
  result = RtlGetCompressionWorkSpaceSize(3u, &CompressBufferWorkSpaceSize, &CompressFragmentWorkSpaceSize);
  v3 = result;
  if ( result >= 0 )
  {
    if ( !CompressBufferWorkSpaceSize
      || (v4 = ExAllocatePool2(POOL_FLAG_NON_PAGED, CompressBufferWorkSpaceSize, 'ZwtE'),
          (*(_QWORD *)(a1 + 1424) = v4) != 0LL) )
    {
      if ( (*(_DWORD *)(a1 + 12) & 0x400) != 0 )
      {
        *(_QWORD *)(a1 + 1408) = 0LL;
        *(_QWORD *)(a1 + 1496) = EtwpCompressionDpc;
        *(_DWORD *)(a1 + 1472) = 275;
        *(_QWORD *)(a1 + 1504) = a1;
        *(_QWORD *)(a1 + 1528) = 0LL;
        *(_QWORD *)(a1 + 1488) = 0LL;
        if ( (unsigned int)Feature_4043210040__private_IsEnabledDeviceUsageNoInline() )
        {
          InitializeSListHead((PSLIST_HEADER)(a1 + 1456));
        }
        else
        {
          *(_QWORD *)(a1 + 1448) = 0LL;
        }
        v5 = 0;
        if ( *(_DWORD *)(a1 + 1436) )
        {
          while ( 1 )
          {
            v6 = POOL_FLAG_PAGED;
            if ( *(_DWORD *)(a1 + 300) != 1 )
            {
              v6 = POOL_FLAG_NON_PAGED;
            }
            Pool2 = (_SLIST_ENTRY *)ExAllocatePool2(v6, 0x48uLL, 'BwtE');
            if ( !Pool2 )
            {
              break;
            }
            *((_DWORD *)&Pool2[2].Next + 3) = 6;
            EtwpInsertPlaceholderBuffer((_SLIST_HEADER *)a1, Pool2);
            if ( (unsigned int)++v5 >= *(_DWORD *)(a1 + 1436) )
            {
              goto LABEL_14;
            }
          }
          v3 = -1073741801;
          ExFreePoolWithTag(*(PVOID *)(a1 + 1424), 0);
          EtwpFreePlaceholderList(a1);
        }
        else
        {
LABEL_14:
          _InterlockedExchange((volatile __int32 *)(a1 + 1432), 1);
        }
      }
      return v3;
    }
    else
    {
      return STATUS_NO_MEMORY;
    }
  }
  return result;
}
