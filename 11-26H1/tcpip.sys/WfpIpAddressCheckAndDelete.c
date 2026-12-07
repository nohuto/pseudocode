/*
 * XREFs of WfpIpAddressCheckAndDelete
 * Callers:
 *     WfpIpAddressChangeCallback
 * Callees:
 *     IN6_IS_ADDR_ISATAP
 *     IppDereferenceInterface
 *     WfpAcquireSmallWriteLock
 *     WfpReleaseSmallWriteLock
 */

void __fastcall WfpIpAddressCheckAndDelete(__int64 a1)
{
  bool v1; // zf
  __int64 v3; // rcx
  PVOID *v4; // rbx
  PVOID *v5; // rsi
  void **v6; // rdx
  _KLOCK_QUEUE_HANDLE v7[3]; // [rsp+20h] [rbp-48h] BYREF

  v1 = *(_WORD *)a1 == 23;
  memset(v7, 0, 32);
  if ( !v1 || IN6_IS_ADDR_ISATAP((const IN6_ADDR *)(a1 + 8)) )
  {
    WfpAcquireSmallWriteLock(a1, v7);
    v4 = (PVOID *)gWfpNexthopIfMap;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v4 == &gWfpNexthopIfMap )
        {
          WfpReleaseSmallWriteLock(v3, v7);
          return;
        }
        v5 = v4;
        v3 = (__int64)v4;
        if ( *(_WORD *)a1 == 2 )
        {
          break;
        }
        if ( *(_WORD *)a1 == 23
          && *((_DWORD *)v4 + 4) == 13
          && *(PVOID *)((char *)v4 + 28) == *(PVOID *)(a1 + 16)
          && *(PVOID *)((char *)v4 + 20) == *(PVOID *)(a1 + 8)
          && *((_DWORD *)v4 + 9) == *(_DWORD *)(a1 + 40) )
        {
          v4 = (PVOID *)*v4;
          goto LABEL_8;
        }
LABEL_13:
        v4 = (PVOID *)*v4;
      }
      if ( *((_DWORD *)v4 + 4) != 11 )
      {
        goto LABEL_13;
      }
      v1 = *((_DWORD *)v4 + 5) == *(_DWORD *)(a1 + 4);
      v4 = (PVOID *)*v4;
      if ( v1 )
      {
LABEL_8:
        if ( v4[1] != v5 || (v6 = *(void ***)(v3 + 8), *v6 != v5) )
        {
          __fastfail(3u);
        }
        *v6 = v4;
        v4[1] = v6;
        IppDereferenceInterface(*(PVOID *)(v3 + 40));
        ExFreePoolWithTag(v5, 0);
      }
    }
  }
}
