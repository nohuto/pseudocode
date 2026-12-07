/*
 * XREFs of PiSwUpdateArrayProperties
 * Callers:
 *     PiSwIrpInterfacePropertySet
 *     PiSwIrpInterfaceRegister
 *     PiSwIrpPropertySet
 * Callees:
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall PiSwUpdateArrayProperties(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  unsigned int v4; // r12d
  __int64 v6; // r15
  unsigned int v8; // eax
  __int64 i; // r14
  __int64 v11; // rbx
  __int64 v12; // rcx
  const wchar_t *v13; // rcx
  const wchar_t *v14; // rdx
  unsigned int v15; // ecx
  void *v16; // r14
  PVOID Pool2; // rax

  v4 = 0;
  v6 = 0LL;
  v8 = a2;
  while ( 2 )
  {
    if ( (unsigned int)v6 < a4 )
    {
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        if ( (unsigned int)i >= v8 )
        {
          goto LABEL_16;
        }
        v11 = 48 * i;
        if ( *(_DWORD *)(a3 + 48 * v6 + 16) == *(_DWORD *)(48 * i + a1 + 16) )
        {
          v12 = *(_QWORD *)(a3 + 48 * v6) - *(_QWORD *)(v11 + a1);
          if ( !v12 )
          {
            v12 = *(_QWORD *)(a3 + 48 * v6 + 8) - *(_QWORD *)(v11 + a1 + 8);
          }
          if ( !v12 && *(_DWORD *)(a3 + 48 * v6 + 20) == *(_DWORD *)(v11 + a1 + 20) )
          {
            v13 = *(const wchar_t **)(a3 + 48 * v6 + 24);
            v14 = *(const wchar_t **)(v11 + a1 + 24);
            if ( v13 == v14 || v13 && v14 && !wcsicmp(v13, v14) )
            {
              break;
            }
          }
        }
        v8 = a2;
      }
      v15 = *(_DWORD *)(v11 + a1 + 36);
      if ( *(_DWORD *)(a3 + 48 * v6 + 36) == v15 )
      {
LABEL_13:
        *(_DWORD *)(v11 + a1 + 32) = *(_DWORD *)(a3 + 48 * v6 + 32);
        if ( v15 )
        {
          memmove(*(void **)(v11 + a1 + 40), *(const void **)(a3 + 48 * v6 + 40), v15);
        }
        v8 = a2;
LABEL_16:
        v6 = (unsigned int)(v6 + 1);
        continue;
      }
      v16 = *(void **)(v11 + a1 + 40);
      *(_QWORD *)(v11 + a1 + 40) = 0LL;
      if ( !*(_DWORD *)(a3 + 48 * v6 + 36)
        || (Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, *(unsigned int *)(a3 + 48 * v6 + 36), 'WpnP'),
            (*(_QWORD *)(v11 + a1 + 40) = Pool2) != 0LL) )
      {
        if ( v16 )
        {
          ExFreePoolWithTag(v16, 'WpnP');
        }
        v15 = *(_DWORD *)(a3 + 48 * v6 + 36);
        *(_DWORD *)(v11 + a1 + 36) = v15;
        goto LABEL_13;
      }
      *(_QWORD *)(v11 + a1 + 40) = v16;
      return (unsigned int)-1073741670;
    }
    return v4;
  }
}
