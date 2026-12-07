/*
 * XREFs of IopExecuteHardwareProfileChange
 * Callers:
 *     PnpProfileUpdateHardwareProfile
 * Callees:
 *     CmSetAcpiHwProfile
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlCompareUnicodeStrings
 *     RtlInitUnicodeString
 */

__int64 __fastcall IopExecuteHardwareProfileChange(__int64 a1, __int64 a2, unsigned int a3, HANDLE *a4, _BYTE *a5)
{
  UNICODE_STRING *Pool2; // rbp
  unsigned int v8; // ebx
  __int64 v9; // rbx
  __int16 v10; // r14
  unsigned int v11; // ebx
  unsigned int v12; // eax
  unsigned int v13; // r13d
  __int64 v14; // r12
  __int64 v15; // r15
  UNICODE_STRING v16; // xmm0
  int v17; // edx
  unsigned int v18; // ecx
  __int64 v19; // rax
  unsigned __int16 *v20; // rax
  __int64 v21; // r8
  unsigned __int16 *v22; // rdi
  unsigned int v23; // r12d
  _WORD *i; // r15
  size_t Length; // rbx
  unsigned __int16 v27; // [rsp+70h] [rbp+8h]

  Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 16 * a3, '3pnP');
  if ( Pool2 )
  {
    v9 = 0LL;
    v10 = 1;
    if ( a3 )
    {
      do
      {
        RtlInitUnicodeString(&Pool2[(unsigned int)v9], *(PCWSTR *)(a2 + 8 * v9));
        v9 = (unsigned int)(v9 + 1);
      }
      while ( (unsigned int)v9 < a3 );
      v11 = a3;
      do
      {
        v12 = 0;
        if ( a3 != 1 )
        {
          do
          {
            v13 = v12 + 1;
            v14 = v12;
            v15 = v12 + 1;
            if ( RtlCompareUnicodeStrings(
                   Pool2[v12].Buffer,
                   (unsigned __int64)Pool2[v12].Length >> 1,
                   Pool2[v12 + 1].Buffer,
                   (unsigned __int64)Pool2[v12 + 1].Length >> 1,
                   0) > 0 )
            {
              v16 = Pool2[v15];
              Pool2[v15] = Pool2[v14];
              Pool2[v14] = v16;
            }
            v12 = v13;
          }
          while ( v13 < a3 - 1 );
        }
        --v11;
      }
      while ( v11 );
      v17 = 0;
      v18 = 0;
      do
      {
        v19 = v18++;
        v17 += Pool2[v19].Length;
      }
      while ( v18 < a3 );
    }
    else
    {
      v17 = 0;
    }
    v27 = v17 + 2;
    v20 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(v17 + 2) + 6LL, '3pnP');
    v22 = v20;
    if ( v20 )
    {
      v23 = 0;
      for ( i = v20 + 2; v23 < a3; ++v23 )
      {
        Length = Pool2[v23].Length;
        memmove(i, Pool2[v23].Buffer, Length);
        i = (_WORD *)((char *)i + Length);
      }
      *i = 0;
      v22[1] = v27;
      if ( a3 > 1 || v22[2] )
      {
        v10 = 2;
      }
      *v22 = v10;
      v8 = CmSetAcpiHwProfile(v22, (__int64)IopExecuteHwpDefaultSelect, v21, a4, a5);
    }
    else
    {
      v8 = -1073741670;
    }
    ExFreePoolWithTag(Pool2, '3pnP');
    if ( v22 )
    {
      ExFreePoolWithTag(v22, '3pnP');
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v8;
}
