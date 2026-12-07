/*
 * XREFs of _RegRtlDeletePathInternal
 * Callers:
 *     _PnpCtxRegDeletePath
 * Callees:
 *     _RegRtlDeleteKeyTransacted
 *     _RegRtlDeleteTreeInternal
 *     _RegRtlOpenKeyTransacted
 *     _RegRtlQueryInfoKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlStringCchCopyExW
 *     wcsrchr
 *     ZwClose
 */

__int64 __fastcall RegRtlDeletePathInternal(void *a1, const wchar_t *a2, char a3, __int64 a4, int a5)
{
  const wchar_t *v9; // rax
  __int64 v10; // r10
  unsigned int v11; // ebx
  __int64 v12; // rbp
  wchar_t *Pool2; // rax
  WCHAR *v14; // rdi
  unsigned int i; // eax
  wchar_t *v17; // rax
  unsigned int v18; // eax
  HANDLE Handle; // [rsp+30h] [rbp-58h] BYREF
  int v20; // [rsp+98h] [rbp+10h] BYREF

  Handle = 0LL;
  a5 = 0;
  v20 = 0;
  if ( a2 )
  {
    v9 = a2;
    v10 = 0x7FFFLL;
    do
    {
      if ( !*v9 )
      {
        break;
      }
      ++v9;
      --v10;
    }
    while ( v10 );
    v11 = v10 == 0 ? 0xC000000D : 0;
    v12 = (0x7FFF - v10) & -(__int64)(v10 != 0);
    if ( v10 )
    {
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2 * v12 + 2, 'LGER');
      v14 = Pool2;
      if ( Pool2 )
      {
        v11 = RtlStringCchCopyExW(Pool2, v12 + 1, a2, 0LL, 0LL, 0x100u);
        if ( !v11 )
        {
          if ( !a3 )
          {
            goto LABEL_15;
          }
          for ( i = RegRtlDeleteTreeInternal(a1, v14, a4, 0); ; i = RegRtlDeleteKeyTransacted(a1, v14, 0LL) )
          {
            v11 = i;
            if ( i )
            {
              if ( i != -1073741772 )
              {
                break;
              }
            }
            v17 = wcsrchr(v14, 0x5Cu);
            if ( !v17 )
            {
              break;
            }
            do
            {
              *v17 = 0;
              if ( v17 == v14 )
              {
                break;
              }
              --v17;
            }
            while ( *v17 == 92 );
LABEL_15:
            v18 = RegRtlOpenKeyTransacted((__int64)a1, v14, 0, 1u, &Handle, a4);
            v11 = v18;
            if ( v18 )
            {
              if ( v18 != -1073741772 )
              {
                if ( v18 == -1073741444 )
                {
                  v11 = 0;
                }
                break;
              }
            }
            else
            {
              v11 = RegRtlQueryInfoKey(Handle, &a5, 0LL, &v20, 0LL, 0LL);
              ZwClose(Handle);
              if ( v11 != -1073741444 && v11 )
              {
                break;
              }
              if ( v20 || a5 )
              {
                v11 = -1073741535;
                break;
              }
            }
          }
        }
        ExFreePoolWithTag(v14, 0);
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v11;
}
