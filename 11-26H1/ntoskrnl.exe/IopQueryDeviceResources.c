/*
 * XREFs of IopQueryDeviceResources
 * Callers:
 *     IopReleaseDeviceResources
 *     PiQueryAndAllocateBootResources
 *     PnpGetResourceRequirementsForAssignTable
 * Callees:
 *     _CmOpenDeviceRegKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopFilterResourceRequirementsCall
 *     IopSynchronousCall
 *     memmove
 *     memset_0
 *     PnpCmResourcesToIoResources
 *     PnpDetermineResourceListSize
 *     PnpFilterResourceRequirementsList
 *     PnpGetDeviceResourcesFromRegistry
 *     PnpMergeFilteredResourceRequirementsList
 *     PpIrpQueryResourceRequirements
 *     ZwClose
 *     ZwSetValueKey
 */

__int64 __fastcall IopQueryDeviceResources(struct _DEVICE_OBJECT *a1, int a2, unsigned int **a3, unsigned int *a4)
{
  unsigned int *v4; // rdi
  unsigned int **DeviceNode; // r12
  __int64 v10; // rcx
  unsigned int *v11; // rax
  __int64 result; // rax
  int v13; // eax
  unsigned int v14; // ebx
  int DeviceResourcesFromRegistry; // eax
  PVOID v16; // rbx
  PVOID v17; // rbx
  SIZE_T v18; // rdx
  unsigned int *Pool2; // rax
  unsigned int v20; // ecx
  int v21; // r12d
  unsigned int *v22; // rax
  unsigned int *Data; // [rsp+20h] [rbp-69h]
  ULONG DataSize; // [rsp+28h] [rbp-61h]
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-49h] BYREF
  PVOID v26; // [rsp+50h] [rbp-39h] BYREF
  unsigned int *v27; // [rsp+58h] [rbp-31h] BYREF
  PVOID P; // [rsp+60h] [rbp-29h] BYREF
  _WORD v29[60]; // [rsp+68h] [rbp-21h] BYREF
  int v30; // [rsp+F0h] [rbp+67h] BYREF
  int v31; // [rsp+F8h] [rbp+6Fh] BYREF
  PVOID Src; // [rsp+100h] [rbp+77h] BYREF
  HANDLE KeyHandle; // [rsp+108h] [rbp+7Fh] BYREF

  v4 = 0LL;
  *a3 = 0LL;
  KeyHandle = 0LL;
  P = 0LL;
  v26 = 0LL;
  Src = 0LL;
  v27 = 0LL;
  v30 = 0;
  *a4 = 0;
  memset_0(v29, 0, 0x48uLL);
  DeviceNode = (unsigned int **)a1->DeviceObjectExtension->DeviceNode;
  *(_QWORD *)&ValueName.Length = DeviceNode;
  if ( a2 )
  {
    if ( (unsigned int)PnpGetDeviceResourcesFromRegistry((__int64)a1, 0, 2, (void **)a3, &v31) != -1073741772 )
    {
      if ( *a3 )
      {
        v4 = PnpCmResourcesToIoResources(v10, *a3, 0);
        ExFreePoolWithTag(*a3, 0);
        if ( !v4 )
        {
          *a3 = 0LL;
          *a4 = 0;
          return 3221225626LL;
        }
        *a3 = v4;
        *a4 = *v4;
      }
      goto LABEL_18;
    }
    if ( (unsigned int)PnpGetDeviceResourcesFromRegistry((__int64)a1, 1, 1, &KeyHandle, &v31) == -1073741772 )
    {
      if ( (*((_DWORD *)DeviceNode + 99) & 1) != 0 )
      {
        result = PnpGetDeviceResourcesFromRegistry((__int64)a1, 1, 2, &KeyHandle, &v31);
        if ( (_DWORD)result == -1073741772 )
        {
LABEL_15:
          DeviceResourcesFromRegistry = PnpGetDeviceResourcesFromRegistry((__int64)a1, 0, 4, &v26, &v31);
          v16 = v26;
          if ( DeviceResourcesFromRegistry >= 0 && (!v26 || !*(_DWORD *)v26 || *((_DWORD *)v26 + 1) != 5) )
          {
            v21 = PnpFilterResourceRequirementsList(v4, (unsigned int *)v26, &Src, &v30);
            if ( v16 )
            {
              ExFreePoolWithTag(v16, 0);
            }
            if ( v21 < 0 )
            {
              if ( v4 )
              {
                ExFreePoolWithTag(v4, 0);
              }
              return (unsigned int)v21;
            }
            DeviceNode = *(unsigned int ***)&ValueName.Length;
            if ( (*(_DWORD *)(*(_QWORD *)&ValueName.Length + 396LL) & 1) != 0 || v30 && v4[7] <= 1 )
            {
              if ( v4 )
              {
                ExFreePoolWithTag(v4, 0);
              }
              v4 = (unsigned int *)Src;
              goto LABEL_18;
            }
            v14 = PnpMergeFilteredResourceRequirementsList(Src, v4, &v27);
            if ( v4 )
            {
              ExFreePoolWithTag(v4, 0);
            }
            if ( Src )
            {
              ExFreePoolWithTag(Src, 0);
              Src = 0LL;
            }
            if ( (v14 & 0x80000000) == 0 )
            {
              v4 = v27;
              goto LABEL_18;
            }
            return v14;
          }
          if ( v26 )
          {
            ExFreePoolWithTag(v26, 0);
          }
LABEL_18:
          if ( (int)IopFilterResourceRequirementsCall(a1, (ULONG_PTR)v4, &P) < 0 )
          {
            *a3 = v4;
            if ( v4 )
            {
              *a4 = *v4;
            }
            else
            {
              *a4 = 0;
            }
            return 0LL;
          }
          v17 = P;
          KeyHandle = 0LL;
          ValueName = 0LL;
          if ( P )
          {
            v18 = *(unsigned int *)P;
            *a4 = *(_DWORD *)P;
            Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, v18, '  pP');
            *a3 = Pool2;
            if ( !Pool2 )
            {
              ExFreePoolWithTag(v17, 0);
              return 3221225626LL;
            }
            memmove(Pool2, v17, *a4);
            ExFreePoolWithTag(v17, 0);
          }
          else
          {
            *a4 = 0;
            *a3 = 0LL;
          }
          if ( (int)CmOpenDeviceRegKey(
                      *(_QWORD **)&PiPnpRtlCtx,
                      (const wchar_t *)DeviceNode[6],
                      19,
                      0,
                      131097,
                      1,
                      (__int64)&KeyHandle,
                      0LL) >= 0 )
          {
            ValueName.Buffer = L"FilteredConfigVector";
            DataSize = *a4;
            Data = *a3;
            *(_DWORD *)&ValueName.Length = 2752552;
            ZwSetValueKey(KeyHandle, &ValueName, 0, 0xAu, Data, DataSize);
            ZwClose(KeyHandle);
          }
          return 0LL;
        }
      }
      else
      {
        v11 = DeviceNode[55];
        if ( v11 )
        {
          v22 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, *v11, '  pP');
          v4 = v22;
          if ( !v22 )
          {
            return 3221225495LL;
          }
          memmove(v22, DeviceNode[55], *DeviceNode[55]);
          goto LABEL_15;
        }
        result = PpIrpQueryResourceRequirements(a1, &KeyHandle);
        if ( (_DWORD)result == -1073741637 )
        {
          v4 = 0LL;
          goto LABEL_15;
        }
      }
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    v4 = (unsigned int *)KeyHandle;
    goto LABEL_15;
  }
  if ( (*((_DWORD *)DeviceNode + 99) & 1) == 0 )
  {
    v29[0] = 2587;
    v13 = IopSynchronousCall(a1, (__int64)v29, STATUS_NOT_SUPPORTED, 0LL, a3);
    v14 = v13;
    if ( v13 == -1073741637 )
    {
      *a3 = 0LL;
      v14 = 0;
    }
    else if ( v13 < 0 )
    {
      return v14;
    }
    *a4 = PnpDetermineResourceListSize((int *)*a3);
    return v14;
  }
  v20 = PnpGetDeviceResourcesFromRegistry((__int64)a1, 0, 7, (void **)a3, a4);
  result = 0LL;
  if ( v20 != -1073741772 )
  {
    return v20;
  }
  return result;
}
