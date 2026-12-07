/*
 * XREFs of MmChangeImageProtection
 * Callers:
 *     <none>
 * Callees:
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiClearPfnImageVerified
 *     MiGetBaseLoaderPortion
 *     MiGetPagePrivilege
 *     MiLockLoadedDataTableEntryIfNecessary
 *     MiSetImageProtection
 *     MmUnlockLoadedDataTableEntry
 *     VslValidateDynamicCodePages
 */

__int64 __fastcall MmChangeImageProtection(__int64 a1, struct _MDL *a2, __int64 a3, int a4)
{
  unsigned int v8; // ebp
  unsigned int v9; // r14d
  __int64 *v10; // rax
  __int64 v11; // rsi
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r8
  int v14; // eax
  unsigned int v15; // r14d
  __int64 BaseLoaderPortion; // rax
  __int64 i; // rbx
  ULONG_PTR v18; // rcx
  NTSTATUS v19; // ebx
  unsigned int v21; // r9d
  __int64 j; // rbp
  int v23; // [rsp+68h] [rbp+20h] BYREF

  v23 = 0;
  if ( (unsigned int)(a4 - 1) > 1 )
  {
    return 3221225485LL;
  }
  v8 = a3;
  if ( a3 != (unsigned int)a3 )
  {
    return 3221225485LL;
  }
  if ( (*(_BYTE *)(a1 + 10) & 7) != 2 )
  {
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a1 + 44) )
  {
    return 3221225485LL;
  }
  v9 = *(_DWORD *)(a1 + 40);
  if ( (v9 & 0xFFF) != 0 )
  {
    return 3221225485LL;
  }
  v10 = MiLockLoadedDataTableEntryIfNecessary(*(_QWORD *)(a1 + 32), &v23);
  v11 = (__int64)v10;
  if ( v10 )
  {
    v12 = v10[6];
    v13 = v12 + *((unsigned int *)v10 + 16);
    if ( *(_QWORD *)(a1 + 32) + (unsigned __int64)*(unsigned int *)(a1 + 40) > v13
      || (unsigned __int64)a2 < v12
      || (unsigned __int64)a2 + a3 > v13
      || (struct _MDL *)((char *)a2 + a3 - 1) < a2 )
    {
      v19 = STATUS_CONFLICTING_ADDRESSES;
    }
    else
    {
      v14 = *((_DWORD *)v10 + 26);
      if ( (v14 & 0x80000) != 0 )
      {
        v19 = STATUS_SHARING_VIOLATION;
      }
      else
      {
        *(_DWORD *)(v11 + 104) = v14 | 0x80000;
        if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(v12) )
        {
LABEL_27:
          v19 = STATUS_CONFLICTING_ADDRESSES;
        }
        else
        {
          v15 = v9 >> 12;
          BaseLoaderPortion = MiGetBaseLoaderPortion(v11);
          *(_DWORD *)(BaseLoaderPortion + 184) |= 0x100000u;
          for ( i = 0LL; (unsigned int)i < v15; i = (unsigned int)(i + 1) )
          {
            v18 = 48LL * *(_QWORD *)(a1 + 8 * i + 48) - 0x220000000000LL;
            if ( *(__int64 *)(v18 + 40) < 0 )
            {
              goto LABEL_27;
            }
            if ( (MiGetPagePrivilege(v18, 0, 0LL) & 0x40) != 0 )
            {
              v19 = STATUS_INVALID_PAGE_PROTECTION;
              goto LABEL_20;
            }
          }
          v19 = 0;
          MiSetImageProtection(v11, *(_QWORD *)(a1 + 32), *(_DWORD *)(a1 + 40), 1u);
          if ( a4 == 1 )
          {
            if ( (MiFlags & 0x10000) == 0 || (v19 = VslValidateDynamicCodePages(a1, a2, v8), v19 >= 0) )
            {
              v21 = 3;
              if ( (MiFlags & 0x20000) != 0 && v19 == STATUS_VALID_IMAGE_HASH )
              {
                v21 = 19;
              }
              MiSetImageProtection(v11, *(_QWORD *)(a1 + 32), *(_DWORD *)(a1 + 40), v21);
              v19 = 0;
            }
          }
          else if ( (MiFlags & 0x20000) != 0 )
          {
            for ( j = 0LL; (unsigned int)j < v15; j = (unsigned int)(j + 1) )
            {
              MiClearPfnImageVerified(48LL * *(_QWORD *)(a1 + 8 * j + 48) - 0x220000000000LL, 9);
            }
          }
        }
LABEL_20:
        *(_DWORD *)(v11 + 104) &= ~0x80000u;
      }
    }
    if ( v23 )
    {
      MmUnlockLoadedDataTableEntry(v11);
    }
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return (unsigned int)v19;
}
