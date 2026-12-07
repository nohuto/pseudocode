/*
 * XREFs of FastGetProfileKeysW
 * Callers:
 *     <none>
 * Callees:
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     GreDeleteFastMutex
 *     memmove
 *     OpenCacheKeyEx
 *     UserReAllocPoolWithQuota
 */

__int64 __fastcall FastGetProfileKeysW(const UNICODE_STRING *a1, __int64 a2, void *a3, _QWORD *a4)
{
  _QWORD *v4; // r15
  _WORD *v5; // r14
  char *v6; // rsi
  char *v7; // rbx
  unsigned int v8; // edi
  ULONG v9; // ebp
  ULONG Length; // r12d
  __int64 v11; // rcx
  HANDLE v12; // r13
  char *v13; // r14
  NTSTATUS v14; // eax
  ULONG v15; // eax
  char *v16; // rax
  unsigned int v17; // r15d
  char *v18; // rax
  size_t v19; // r8
  __int64 v20; // rax
  SIZE_T v21; // rbp
  char *v22; // rax
  __int64 result; // rax
  ULONG ResultLength; // [rsp+30h] [rbp-278h] BYREF
  unsigned int v25; // [rsp+34h] [rbp-274h]
  void *Src; // [rsp+38h] [rbp-270h]
  _QWORD *v27; // [rsp+40h] [rbp-268h]
  _BYTE KeyValueInformation[512]; // [rsp+50h] [rbp-258h] BYREF

  v27 = a4;
  v4 = a4;
  Src = a3;
  v5 = a3;
  v25 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0;
  v9 = 0;
  Length = 512;
  v12 = OpenCacheKeyEx(a1, a2, 0x20019u, 0LL);
  if ( v12 )
  {
    *v4 = 0LL;
    v13 = KeyValueInformation;
    while ( 1 )
    {
      while ( 1 )
      {
        ResultLength = 0;
        v14 = ZwEnumerateValueKey(v12, v9, KeyValueBasicInformation, v13, Length, &ResultLength);
        if ( v14 != STATUS_BUFFER_OVERFLOW )
        {
          break;
        }
        v15 = ResultLength;
        if ( ResultLength <= Length )
        {
          goto LABEL_14;
        }
        if ( v6 )
        {
          GreDeleteFastMutex(v6);
          v15 = ResultLength;
          v13 = KeyValueInformation;
          Length = 512;
        }
        v16 = (char *)Win32AllocPoolWithQuotaZInitImpl(v11, v15, 1919972181LL);
        v6 = v16;
        if ( v16 )
        {
          Length = ResultLength;
          v13 = v16;
        }
        else
        {
          ++v9;
        }
      }
      if ( v14 < 0 )
      {
        break;
      }
      v17 = (v8 + *((_DWORD *)v13 + 2) + 4099) & 0xFFFFF000;
      if ( v25 < v17 )
      {
        if ( v7 )
        {
          v18 = (char *)UserReAllocPoolWithQuota(v7, v8, v17, 0x72707355u);
          if ( !v18 )
          {
            break;
          }
          v7 = v18;
        }
        else
        {
          v7 = (char *)Win32AllocPoolWithQuotaZInitImpl(v11, v17, 1919972181LL);
          if ( !v7 )
          {
            break;
          }
        }
      }
      v19 = *((unsigned int *)v13 + 2);
      v25 = v17;
      memmove(&v7[2 * ((unsigned __int64)v8 >> 1)], v13 + 12, v19);
      *(_WORD *)&v7[2 * ((unsigned __int64)(v8 + *((_DWORD *)v13 + 2)) >> 1)] = 0;
      v8 += *((_DWORD *)v13 + 2) + 2;
      ++v9;
    }
LABEL_14:
    v4 = v27;
    if ( v9 )
    {
      goto LABEL_24;
    }
    v5 = Src;
  }
  v20 = -1LL;
  do
  {
    ++v20;
  }
  while ( v5[v20] );
  v21 = (unsigned int)(2 * v20 + 4);
  v22 = (char *)Win32AllocPoolWithQuotaZInitImpl(v11, v21, 1919972181LL);
  v7 = v22;
  if ( v22 )
  {
    memmove(v22, Src, v21 - 2);
    v8 = v21 - 2;
  }
  if ( v12 )
  {
LABEL_24:
    ZwClose(v12);
  }
  if ( v6 )
  {
    GreDeleteFastMutex(v6);
  }
  if ( v7 )
  {
    *(_WORD *)&v7[2 * ((unsigned __int64)v8 >> 1)] = 0;
  }
  result = v8 >> 1;
  *v4 = v7;
  return result;
}
