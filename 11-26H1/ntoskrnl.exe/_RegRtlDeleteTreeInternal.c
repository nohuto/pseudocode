/*
 * XREFs of _RegRtlDeleteTreeInternal
 * Callers:
 *     _PnpCtxRegDeleteTree
 *     _RegRtlDeletePathInternal
 *     _RegRtlDeleteTreeInternal
 * Callees:
 *     _RegRtlDeleteKeyTransacted
 *     _RegRtlDeleteTreeInternal
 *     _RegRtlEnumKey
 *     _RegRtlOpenKeyTransacted
 *     _RegRtlQueryInfoKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlpGetStackLimits
 *     ZwClose
 */

__int64 __fastcall RegRtlDeleteTreeInternal(void *a1, const WCHAR *a2, __int64 a3, char a4)
{
  char *Pool2; // rdi
  char StackLimits; // al
  int v9; // ebx
  unsigned __int64 v10; // rsi
  unsigned int v11; // r12d
  ULONG v12; // r15d
  int v13; // eax
  __int64 v14; // r9
  int v15; // eax
  unsigned int v17; // ecx
  unsigned int v18; // [rsp+30h] [rbp-20h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 v20; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int64 v21; // [rsp+48h] [rbp-8h] BYREF

  Handle = 0LL;
  v18 = 0;
  Pool2 = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  StackLimits = RtlpGetStackLimits((char **)&v20, &v21);
  if ( (unsigned __int64)&v21 - (v20 & -(__int64)(StackLimits != 0)) < 0x400 )
  {
    v9 = -1073741670;
  }
  else
  {
    v9 = RegRtlOpenKeyTransacted((__int64)a1, a2, 0, 0x3001Fu, &Handle, a3);
    if ( v9 < 0 )
    {
      goto LABEL_12;
    }
    if ( (unsigned int)RegRtlQueryInfoKey(Handle, 0LL, &v18, 0LL, 0LL, 0LL) )
    {
      LODWORD(v10) = 0;
    }
    else
    {
      v17 = v18;
      if ( v18 && (v17 = v18 + 1, v18 + 1 < v18) || (v10 = 2LL * v17, v10 > 0xFFFFFFFF) )
      {
LABEL_24:
        v9 = -1073741675;
        goto LABEL_12;
      }
      if ( (_DWORD)v10 )
      {
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v10, 'LGER');
        if ( !Pool2 )
        {
LABEL_36:
          v9 = -1073741801;
          goto LABEL_12;
        }
      }
      v9 = 0;
    }
    v11 = 0;
LABEL_8:
    while ( 1 )
    {
      v12 = 0;
      while ( 1 )
      {
        v18 = (unsigned int)v10 >> 1;
        v13 = RegRtlEnumKey(Handle, v12, Pool2, &v18);
        if ( v13 == -2147483622 || v13 == -1073741444 )
        {
          break;
        }
        if ( v13 == -1073741789 )
        {
          v10 = 2LL * v18;
          if ( v10 > 0xFFFFFFFF )
          {
            goto LABEL_24;
          }
          if ( Pool2 )
          {
            ExFreePoolWithTag(Pool2, 0);
          }
          Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v10, 'LGER');
          if ( !Pool2 )
          {
            goto LABEL_36;
          }
          v9 = 0;
        }
        else
        {
          if ( v13 )
          {
            break;
          }
          LOBYTE(v14) = a4;
          *(_WORD *)&Pool2[2 * ((unsigned __int64)(unsigned int)v10 >> 1) - 2] = 0;
          if ( !(unsigned int)RegRtlDeleteTreeInternal(Handle, Pool2, a3, v14) )
          {
            goto LABEL_8;
          }
          ++v12;
        }
      }
      v15 = RegRtlDeleteKeyTransacted(a1, a2, a3);
      if ( v15 != -1073741535 )
      {
        break;
      }
      if ( v12 || v11 >= 0xA )
      {
        goto LABEL_38;
      }
      ++v11;
    }
    if ( v15 >= 0 )
    {
      goto LABEL_12;
    }
LABEL_38:
    v9 = v15;
  }
LABEL_12:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)v9;
}
