/*
 * XREFs of WheaPersistBadPageToBcd
 * Callers:
 *     EmpRemoveBadS3PageWorker
 *     WheaAttemptRowOffline
 *     WheapAttemptPhysicalPageOffline
 *     WheapProcessEfiBadMemoryPage
 * Callees:
 *     BcdCloseObject
 *     BcdCloseStore
 *     BcdCreateObject
 *     BcdGetElementData
 *     BcdOpenObject
 *     BcdOpenStore
 *     BcdSetElementData
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     qsort_s
 *     WheapCountBadPageExtents
 *     WheapIsPageInList
 */

__int64 __fastcall WheaPersistBadPageToBcd(const UNICODE_STRING *a1)
{
  _QWORD *v1; // rdi
  NTSTATUS v3; // ebx
  HANDLE v4; // rsi
  NTSTATUS ElementData; // eax
  ULONG v6; // r15d
  NTSTATUS v7; // ebx
  _QWORD *Pool2; // rax
  __int64 v9; // rdx
  void *v10; // rcx
  unsigned int v11; // ebx
  _BCD_OBJECT_DESCRIPTION Description; // [rsp+30h] [rbp-10h] BYREF
  ULONG BufferSize; // [rsp+78h] [rbp+38h] BYREF
  HANDLE BcdStoreHandle; // [rsp+80h] [rbp+40h] BYREF
  HANDLE BcdObjectHandle; // [rsp+88h] [rbp+48h] BYREF

  v1 = 0LL;
  Description = 0LL;
  BcdObjectHandle = 0LL;
  BcdStoreHandle = 0LL;
  v3 = BcdOpenStore(a1, BCD_OPEN_NONE, &BcdStoreHandle);
  if ( v3 < 0 )
  {
    goto LABEL_20;
  }
  if ( BcdOpenObject(BcdStoreHandle, &GUID_BAD_MEMORY_GROUP, &BcdObjectHandle) < 0 )
  {
    Description.Version = 1;
    Description.Type = 537919488;
    v3 = BcdCreateObject(BcdStoreHandle, &GUID_BAD_MEMORY_GROUP, &Description, &BcdObjectHandle);
    if ( v3 < 0 )
    {
      v4 = BcdObjectHandle;
      goto LABEL_18;
    }
  }
  v4 = BcdObjectHandle;
  BufferSize = 0;
  ElementData = BcdGetElementData(BcdObjectHandle, 0x1700000Au, 0LL, &BufferSize);
  v6 = BufferSize;
  v7 = ElementData;
  if ( ElementData != STATUS_BUFFER_TOO_SMALL )
  {
    v6 = 0;
  }
  BufferSize = v6;
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v6 + 8LL, 'aehW');
  v1 = Pool2;
  if ( !Pool2 )
  {
    v3 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_18;
  }
  if ( v7 != STATUS_BUFFER_TOO_SMALL )
  {
LABEL_12:
    if ( WheapIsPageInList((__int64)v1, v6 >> 3, (__int64)a1) )
    {
      v3 = 0;
    }
    else
    {
      v11 = v9 + 1;
      v1[v9] = a1;
      qsort_s(
        v10,
        (unsigned int)(v9 + 1),
        8uLL,
        (int (__cdecl *)(void *, const void *, const void *))WheapPfnComparisonHelper,
        0LL);
      if ( (unsigned int)WheapCountBadPageExtents(v1, v11) <= 0x40 )
      {
        v3 = BcdSetElementData(v4, 0x1700000Au, v1, v6 + 8);
        if ( v3 >= 0 )
        {
          v3 = 0;
        }
      }
      else
      {
        v3 = STATUS_UNSUCCESSFUL;
      }
    }
    goto LABEL_18;
  }
  v3 = BcdGetElementData(v4, 0x1700000Au, Pool2, &BufferSize);
  if ( v3 >= 0 )
  {
    v6 = BufferSize;
    goto LABEL_12;
  }
LABEL_18:
  if ( v4 )
  {
    BcdCloseObject(v4);
  }
LABEL_20:
  if ( BcdStoreHandle )
  {
    BcdCloseStore(BcdStoreHandle);
  }
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 'aehW');
  }
  return (unsigned int)v3;
}
