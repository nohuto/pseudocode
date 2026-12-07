/*
 * XREFs of BiEnumerateSubKeys
 * Callers:
 *     BcdEnumerateObjects
 *     BiBuildIdentifierList
 *     BiCleanupLoadedStores
 *     BiDeleteKey
 *     BiOpenSystemStore
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     ZwEnumerateKey
 *     ZwQueryKey
 */

__int64 __fastcall BiEnumerateSubKeys(unsigned __int64 a1, char **a2, ULONG *a3)
{
  unsigned int v4; // esi
  unsigned int *v5; // r13
  char *Pool2; // r14
  NTSTATUS v7; // ebx
  __int64 v8; // r12
  unsigned int v9; // eax
  unsigned int v10; // esi
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  unsigned int v13; // r8d
  unsigned int v14; // ecx
  unsigned int v15; // eax
  ULONG v16; // ebx
  char *v18; // rcx
  ULONG j; // r14d
  NTSTATUS v20; // eax
  char *v21; // rbx
  char *v22; // rcx
  unsigned int i; // [rsp+34h] [rbp-B4h]
  char *v24; // [rsp+38h] [rbp-B0h]
  ULONG ResultLength; // [rsp+40h] [rbp-A8h] BYREF
  int v26; // [rsp+44h] [rbp-A4h]
  HANDLE KeyHandle; // [rsp+48h] [rbp-A0h]
  char **v28; // [rsp+50h] [rbp-98h]
  ULONG *v29; // [rsp+58h] [rbp-90h]
  void *v30; // [rsp+60h] [rbp-88h]
  char **v31; // [rsp+68h] [rbp-80h]
  ULONG *v32; // [rsp+70h] [rbp-78h]
  __int128 KeyInformation; // [rsp+78h] [rbp-70h] BYREF
  __int128 v34; // [rsp+88h] [rbp-60h]
  __int128 v35; // [rsp+98h] [rbp-50h]

  v29 = a3;
  v28 = a2;
  v31 = a2;
  v32 = a3;
  KeyInformation = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  ResultLength = 0;
  v4 = 0;
  for ( i = 0; ; i = v4 )
  {
    *a2 = 0LL;
    *a3 = 0;
    v5 = 0LL;
    Pool2 = 0LL;
    KeyHandle = (HANDLE)(a1 & 0xFFFFFFFFFFFFFFFDuLL);
    v7 = ZwQueryKey((HANDLE)(a1 & 0xFFFFFFFFFFFFFFFDuLL), KeyFullInformation, &KeyInformation, 0x30u, &ResultLength);
    if ( ((v7 + 0x80000000) & 0x80000000) != 0 || v7 == STATUS_BUFFER_OVERFLOW )
    {
      v8 = DWORD1(v34);
      if ( !DWORD1(v34) )
      {
        v7 = 0;
        goto LABEL_21;
      }
      v9 = DWORD2(v34) + 2;
      v10 = -1;
      if ( (unsigned int)(DWORD2(v34) + 2) >= DWORD2(v34) )
      {
        v10 = DWORD2(v34) + 2;
      }
      v7 = v9 < DWORD2(v34) ? 0xC0000095 : 0;
      if ( v9 >= DWORD2(v34) )
      {
        v11 = v10 * (unsigned __int64)DWORD1(v34);
        v10 *= DWORD1(v34);
        if ( v11 > 0xFFFFFFFF )
        {
          v10 = -1;
        }
        v7 = v11 > 0xFFFFFFFF ? 0xC0000095 : 0;
      }
      if ( v7 >= 0 )
      {
        v12 = 8LL * DWORD1(v34);
        v13 = 8 * DWORD1(v34);
        if ( v12 > 0xFFFFFFFF )
        {
          v13 = -1;
        }
        v7 = v12 > 0xFFFFFFFF ? 0xC0000095 : 0;
        if ( v12 <= 0xFFFFFFFF )
        {
          v14 = v13 + v10;
          v15 = -1;
          if ( v13 + v10 >= v13 )
          {
            v15 = v13 + v10;
          }
          v7 = v14 < v13 ? 0xC0000095 : 0;
          if ( v14 >= v13 )
          {
            Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v15, 'KDCB');
            v24 = Pool2;
            if ( Pool2 )
            {
              v16 = DWORD2(v34) + 26;
              v26 = DWORD2(v34) + 26;
              if ( DWORD2(v34) >= 0xFFFFFFE6 )
              {
                v7 = STATUS_INTEGER_OVERFLOW;
                goto LABEL_20;
              }
              v5 = (unsigned int *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v16, 'KDCB');
              if ( v5 )
              {
                v18 = &Pool2[8 * v8];
                for ( j = 0; ; ++j )
                {
                  v30 = v18;
                  if ( j >= (unsigned int)v8 )
                  {
                    goto LABEL_37;
                  }
                  v20 = ZwEnumerateKey(KeyHandle, j, KeyBasicInformation, v5, v16, &ResultLength);
                  v7 = v20;
                  if ( v20 == STATUS_NO_MORE_ENTRIES )
                  {
                    break;
                  }
                  if ( v20 < 0 )
                  {
                    goto LABEL_38;
                  }
                  if ( (unsigned __int64)v5[3] + 2 > v10 )
                  {
                    v7 = STATUS_BUFFER_TOO_SMALL;
                    goto LABEL_38;
                  }
                  v21 = (char *)v30;
                  *(_QWORD *)&v24[8 * j] = v30;
                  memmove(v21, v5 + 4, v5[3]);
                  v22 = &v21[v5[3]];
                  *(_WORD *)v22 = 0;
                  v18 = v22 + 2;
                  v10 += -2 - v5[3];
                  v16 = v26;
                }
                if ( j )
                {
LABEL_37:
                  *v28 = v24;
                  *v29 = j;
                  v7 = 0;
                }
LABEL_38:
                Pool2 = v24;
                goto LABEL_20;
              }
            }
            v7 = STATUS_INSUFFICIENT_RESOURCES;
          }
        }
      }
LABEL_20:
      v4 = i;
    }
LABEL_21:
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 'KDCB');
    }
    if ( v7 < 0 && Pool2 )
    {
      ExFreePoolWithTag(Pool2, 'KDCB');
    }
    if ( v7 != STATUS_NO_LOG_SPACE )
    {
      break;
    }
    __debugbreak();
    a1 = (unsigned __int64)KeyHandle;
    a2 = v28;
    a3 = v29;
    if ( v4 >= 5 )
    {
      break;
    }
    ++v4;
  }
  return (unsigned int)v7;
}
