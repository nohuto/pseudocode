/*
 * XREFs of IopGetEnvironmentVariableTrEE
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopEfiStatusToNTSTATUS
 *     IopIssueTrEERequest
 *     memmove
 */

__int64 __fastcall IopGetEnvironmentVariableTrEE(
        struct _FILE_OBJECT *a1,
        struct _DEVICE_OBJECT *a2,
        _WORD *Src,
        _OWORD *a4,
        void *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  __int64 v8; // rax
  int v12; // esi
  unsigned int v13; // edi
  _OWORD *Pool2; // rax
  _OWORD *v15; // rbp
  int v16; // edi
  unsigned int v17; // r14d
  char *v18; // rbx
  size_t v19; // r8
  ULONG pulResult[22]; // [rsp+50h] [rbp-58h] BYREF

  pulResult[0] = 0;
  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( Src[v8] );
  v12 = 2 * v8;
  v13 = 2 * v8 + 18;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v13, 'ySoI');
  v15 = Pool2;
  if ( Pool2 )
  {
    memmove(Pool2 + 1, Src, (unsigned int)(v12 + 2));
    *v15 = *a4;
    v17 = *a6 + 24;
    v18 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v17, 'ySoI');
    if ( v18 )
    {
      v16 = IopIssueTrEERequest(0, a1, a2, (__int64)v15, v13, (__int64)v18, v17, 0x18u, pulResult);
      if ( v16 >= 0 )
      {
        if ( *(_QWORD *)v18 )
        {
          if ( *(_QWORD *)v18 == 0x8000000000000005uLL )
          {
            v16 = -1073741789;
            *a6 = *((_DWORD *)v18 + 4);
          }
          else
          {
            *a6 = 0;
            v16 = IopEfiStatusToNTSTATUS(*(_QWORD *)v18);
          }
        }
        else
        {
          if ( a7 )
          {
            *a7 = *((_DWORD *)v18 + 2);
          }
          v19 = (unsigned int)*a6;
          if ( v19 >= *((_QWORD *)v18 + 2) )
          {
            v19 = *((_QWORD *)v18 + 2);
          }
          memmove(a5, v18 + 24, v19);
          *a6 = *((_DWORD *)v18 + 4);
        }
      }
      else
      {
        *a6 = 0;
      }
    }
    else
    {
      v16 = -1073741670;
    }
    ExFreePoolWithTag(v15, 0);
    if ( v18 )
    {
      ExFreePoolWithTag(v18, 0);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v16;
}
