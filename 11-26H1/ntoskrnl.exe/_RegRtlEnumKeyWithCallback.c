/*
 * XREFs of _RegRtlEnumKeyWithCallback
 * Callers:
 *     _PnpCtxRegEnumKeyWithCallback
 *     DrvDbGetObjectSubKeyList
 * Callees:
 *     __security_check_cookie
 *     _RegRtlEnumKey
 *     _RegRtlQueryInfoKey
 *     _SysCtxInternalEnumSubkeyCallback
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlpGetStackLimits
 */

__int64 __fastcall RegRtlEnumKeyWithCallback(HANDLE KeyHandle, __int64 a2, __int64 *a3)
{
  char StackLimits; // al
  void *v6; // rdi
  char *v7; // r14
  unsigned __int64 v8; // rsi
  ULONG v9; // r15d
  unsigned int v10; // eax
  unsigned int v11; // ebx
  PVOID v13; // rax
  unsigned int v14; // ecx
  PVOID Pool2; // rax
  int v16; // eax
  unsigned int v17; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int64 v18; // [rsp+38h] [rbp-51h] BYREF
  unsigned __int64 v19[2]; // [rsp+40h] [rbp-49h] BYREF
  char v20; // [rsp+50h] [rbp-39h] BYREF

  v17 = 0;
  v19[0] = 0LL;
  v18 = 0LL;
  StackLimits = RtlpGetStackLimits((char **)&v18, v19);
  if ( (unsigned __int64)v19 - (v18 & -(__int64)(StackLimits != 0)) < 0x400 )
  {
    return (unsigned int)-1073741670;
  }
  if ( (unsigned int)RegRtlQueryInfoKey(KeyHandle, 0LL, &v17, 0LL, 0LL, 0LL) )
  {
    goto LABEL_3;
  }
  v14 = v17;
  if ( v17 )
  {
    v14 = v17 + 1;
    if ( v17 + 1 < v17 )
    {
      return (unsigned int)-1073741675;
    }
  }
  v8 = 2LL * v14;
  if ( v8 > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741675;
  }
  if ( (unsigned int)v8 <= 0x50 )
  {
LABEL_3:
    v6 = 0LL;
    v7 = &v20;
    LODWORD(v8) = 80;
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v8, 'LGER');
    v6 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
    v7 = (char *)Pool2;
  }
  v9 = 0;
  while ( 1 )
  {
    v17 = (unsigned int)v8 >> 1;
    v10 = RegRtlEnumKey(KeyHandle, v9, v7, &v17);
    v11 = 0;
    if ( v10 == -2147483622 || v10 == -1073741444 )
    {
      break;
    }
    if ( v10 == -1073741789 )
    {
      v8 = 2LL * v17;
      if ( v8 > 0xFFFFFFFF )
      {
        v11 = -1073741675;
        break;
      }
      if ( v6 )
      {
        ExFreePoolWithTag(v6, 0);
      }
      v13 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v8, 'LGER');
      v6 = v13;
      if ( !v13 )
      {
        return (unsigned int)-1073741801;
      }
      v7 = (char *)v13;
    }
    else
    {
      if ( v10 )
      {
        v11 = v10;
        break;
      }
      *(_WORD *)&v7[2 * ((unsigned __int64)(unsigned int)v8 >> 1) - 2] = 0;
      v16 = SysCtxInternalEnumSubkeyCallback((__int64)KeyHandle, (__int64)v7, a3);
      if ( v16 )
      {
        if ( v16 == 1 )
        {
          v9 = 0;
        }
        else if ( v16 != 2 )
        {
          if ( v16 == 3 )
          {
            v11 = -1073741248;
          }
          else
          {
            v11 = -1073741595;
          }
          break;
        }
      }
      else
      {
        ++v9;
      }
      if ( v16 == 2 )
      {
        break;
      }
    }
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  return v11;
}
