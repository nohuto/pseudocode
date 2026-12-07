/*
 * XREFs of RawQueryFileSystemInformation
 * Callers:
 *     RawUserFsCtrl
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     Feature_RAW_Sector_Alignment_Fix__private_IsEnabledDeviceUsageNoInline
 *     IoBuildSynchronousFsdRequest
 *     IofCallDriver
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     memset_0
 *     RawPerformDevIoCtrl
 */

__int64 __fastcall RawQueryFileSystemInformation(__int64 a1, __int64 a2, __int64 a3)
{
  size_t v3; // rax
  NTSTATUS Status; // ebx
  _QWORD *v6; // r12
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  ULONG v10; // esi
  int v11; // ebx
  ULONG v12; // eax
  PVOID PoolWithTag; // r15
  __int64 v14; // rdi
  unsigned __int16 v15; // r14
  PIRP v16; // rax
  ULONG v17; // r8d
  __int16 v18; // dx
  _KEVENT Event; // [rsp+58h] [rbp-21h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-9h] BYREF
  __int128 v23; // [rsp+80h] [rbp+7h] BYREF
  SIZE_T NumberOfBytes; // [rsp+90h] [rbp+17h]

  NumberOfBytes = 0LL;
  v3 = *(unsigned int *)(a2 + 8);
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  v23 = 0LL;
  if ( (unsigned int)v3 >= 9 )
  {
    v6 = *(_QWORD **)(a1 + 24);
    memset_0(v6, 0, v3);
    Status = RawPerformDevIoCtrl(v7, *(struct _DEVICE_OBJECT **)(a3 + 192), v8, v9, &v23);
    if ( Status >= 0 )
    {
      v10 = HIDWORD(NumberOfBytes);
      if ( HIDWORD(NumberOfBytes) >= 0x18 )
      {
        v11 = *(_DWORD *)(*(_QWORD *)(a3 + 192) + 152LL);
        if ( (unsigned int)Feature_RAW_Sector_Alignment_Fix__private_IsEnabledDeviceUsageNoInline() )
        {
          v12 = v11 + v10;
          if ( v11 + v10 < v10 )
          {
            return (unsigned int)-1073741811;
          }
        }
        else
        {
          v12 = v10;
        }
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1025, v12, 'bWAR');
        if ( PoolWithTag )
        {
          if ( (unsigned int)Feature_RAW_Sector_Alignment_Fix__private_IsEnabledDeviceUsageNoInline() )
          {
            v14 = -(__int64)(unsigned int)(v11 + 1) & ((unsigned __int64)PoolWithTag + (unsigned int)(v11 + 1) - 1);
          }
          else
          {
            v14 = (__int64)PoolWithTag;
          }
          KeInitializeEvent(&Event, NotificationEvent, 0);
          v15 = 3;
          v16 = IoBuildSynchronousFsdRequest(
                  3u,
                  *(PDEVICE_OBJECT *)(a3 + 192),
                  (PVOID)v14,
                  v10,
                  0LL,
                  &Event,
                  &IoStatusBlock);
          if ( v16 )
          {
            v16->Tail.Overlay.CurrentStackLocation[-1].Flags |= 2u;
            Status = IofCallDriver(*(PDEVICE_OBJECT *)(a3 + 192), v16);
            if ( Status == STATUS_PENDING )
            {
              KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
              Status = IoStatusBlock.Status;
            }
            if ( Status >= 0 )
            {
              if ( *(_DWORD *)(v14 + 16) != 1397904198 )
              {
                goto LABEL_28;
              }
              v17 = *(unsigned __int16 *)(v14 + 20);
              if ( v17 > v10 || (unsigned __int16)v17 < 0x18u )
              {
                goto LABEL_28;
              }
              v18 = 0;
              do
              {
                if ( (unsigned __int16)(v15 - 22) > 1u )
                {
                  v18 = *(unsigned __int8 *)(v14 + v15) + __ROR2__(v18, 1);
                }
                ++v15;
              }
              while ( v15 < (unsigned __int16)v17 );
              if ( v18 == *(_WORD *)(v14 + 22) )
              {
                *v6 = *(_QWORD *)(v14 + 3);
                *(_QWORD *)(a1 + 56) = 9LL;
              }
              else
              {
LABEL_28:
                Status = STATUS_NOT_SUPPORTED;
              }
            }
          }
          else
          {
            Status = STATUS_INSUFFICIENT_RESOURCES;
          }
          ExFreePoolWithTag(PoolWithTag, 0);
        }
        else
        {
          return (unsigned int)-1073741670;
        }
      }
      else
      {
        return (unsigned int)-1073741637;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return (unsigned int)Status;
}
