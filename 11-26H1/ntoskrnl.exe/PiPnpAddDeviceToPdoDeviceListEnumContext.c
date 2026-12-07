/*
 * XREFs of PiPnpAddDeviceToPdoDeviceListEnumContext
 * Callers:
 *     PiPnpPdoDeviceListEnumCallback
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall PiPnpAddDeviceToPdoDeviceListEnumContext(unsigned int *a1, __int64 a2)
{
  _DWORD *v2; // rbx
  __int64 v6; // rsi
  _DWORD *Pool2; // rax
  const void *v8; // rdx

  v2 = (_DWORD *)*((_QWORD *)a1 + 1);
  if ( v2 && *v2 != *a1 )
  {
LABEL_3:
    *(_QWORD *)&v2[2 * *v2 + 2] = a2;
    ++**((_DWORD **)a1 + 1);
    return 0LL;
  }
  v6 = *a1 + 256;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v6 + 8, '  pP');
  v2 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = 0;
    v8 = (const void *)*((_QWORD *)a1 + 1);
    if ( v8 )
    {
      memmove(Pool2, v8, 8LL * *a1 + 8);
      ExFreePoolWithTag(*((PVOID *)a1 + 1), 0);
    }
    *a1 = v6;
    *((_QWORD *)a1 + 1) = v2;
    goto LABEL_3;
  }
  return 3221225626LL;
}
