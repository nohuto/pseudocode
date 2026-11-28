/*
 * XREFs of VmProxyGetPrefix @ 0x14008CB70
 * Callers:
 *     VmProxyAddPath @ 0x14008C5D0 (VmProxyAddPath.c)
 *     VmProxyClearPath @ 0x14008C7DC (VmProxyClearPath.c)
 *     VmProxyRemovePath @ 0x14008CC90 (VmProxyRemovePath.c)
 *     VmProxyReadDevicePathsFromRegistry @ 0x1400A7EAC (VmProxyReadDevicePathsFromRegistry.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall VmProxyGetPrefix(__int64 a1, const wchar_t *a2, char a3)
{
  __int64 v5; // rdi
  __int64 i; // rbx
  wchar_t *Pool2; // rax
  __int64 *v9; // rax

  if ( a2 )
  {
    v5 = a1 + 32;
    for ( i = *(_QWORD *)(a1 + 32); i != v5; i = *(_QWORD *)i )
    {
      if ( !wcsncmp(a2, *(const wchar_t **)(i + 32), 5uLL) )
        return i;
    }
    if ( a3 )
    {
      i = ExAllocatePool2(256LL, 40LL, 1114202960LL);
      if ( i )
      {
        Pool2 = (wchar_t *)ExAllocatePool2(256LL, 12LL, 1114202960LL);
        *(_QWORD *)(i + 32) = Pool2;
        if ( !Pool2 )
        {
          ExFreePoolWithTag((PVOID)i, 0x42696350u);
          return 0LL;
        }
        wcsncpy_s(Pool2, 6uLL, a2, 6uLL);
        v9 = *(__int64 **)(v5 + 8);
        if ( *v9 != v5 )
          __fastfail(3u);
        *(_QWORD *)i = v5;
        *(_QWORD *)(i + 8) = v9;
        *v9 = i;
        *(_QWORD *)(v5 + 8) = i;
        *(_QWORD *)(i + 16) = 0LL;
        *(_DWORD *)(i + 24) = 0;
        return i;
      }
    }
  }
  return 0LL;
}
