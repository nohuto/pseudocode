/*
 * XREFs of WfpIpAddressCheckAndDelete @ 0x14009354C
 * Callers:
 *     WfpIpAddressChangeCallback @ 0x1400928F0 (WfpIpAddressChangeCallback.c)
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IN6_IS_ADDR_ISATAP @ 0x140093650 (IN6_IS_ADDR_ISATAP.c)
 *     WfpReleaseSmallWriteLock @ 0x140093674 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSmallWriteLock @ 0x1400936D0 (WfpAcquireSmallWriteLock.c)
 */

__int64 __fastcall WfpIpAddressCheckAndDelete(__int64 a1)
{
  bool v1; // zf
  __int64 result; // rax
  PVOID *v4; // rcx
  PVOID *v5; // rbx
  PVOID *v6; // rsi
  void **v7; // rdx
  _OWORD v8[4]; // [rsp+20h] [rbp-48h] BYREF

  v1 = *(_WORD *)a1 == 23;
  memset(v8, 0, 32);
  if ( !v1 || (result = IN6_IS_ADDR_ISATAP(a1 + 8), (_BYTE)result) )
  {
    WfpAcquireSmallWriteLock(a1, v8);
    v5 = (PVOID *)gWfpNexthopIfMap;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v5 == &gWfpNexthopIfMap )
          return WfpReleaseSmallWriteLock(v4, v8);
        v6 = v5;
        v4 = v5;
        if ( *(_WORD *)a1 == 2 )
          break;
        if ( *(_WORD *)a1 == 23
          && *((_DWORD *)v5 + 4) == 13
          && *(PVOID *)((char *)v5 + 28) == *(PVOID *)(a1 + 16)
          && *(PVOID *)((char *)v5 + 20) == *(PVOID *)(a1 + 8)
          && *((_DWORD *)v5 + 9) == *(_DWORD *)(a1 + 40) )
        {
          v5 = (PVOID *)*v5;
          goto LABEL_8;
        }
LABEL_13:
        v5 = (PVOID *)*v5;
      }
      if ( *((_DWORD *)v5 + 4) != 11 )
        goto LABEL_13;
      v1 = *((_DWORD *)v5 + 5) == *(_DWORD *)(a1 + 4);
      v5 = (PVOID *)*v5;
      if ( v1 )
      {
LABEL_8:
        if ( v5[1] != v6 || (v7 = (void **)v4[1], *v7 != v6) )
          __fastfail(3u);
        *v7 = v5;
        v5[1] = v7;
        IppDereferenceInterface(v4[5]);
        ExFreePoolWithTag(v6, 0);
      }
    }
  }
  return result;
}
