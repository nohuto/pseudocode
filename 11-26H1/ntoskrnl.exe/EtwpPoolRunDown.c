/*
 * XREFs of EtwpPoolRunDown
 * Callers:
 *     EtwpKernelTraceRundown
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExGetBigPoolInfo
 *     ExGetPoolTagInfo
 */

void __fastcall EtwpPoolRunDown(int *a1, char a2)
{
  int *v2; // rbx
  char v3; // si
  unsigned int v4; // edi
  __int16 v6; // r14
  int *Pool2; // rax
  int PoolTagInfo; // eax
  unsigned int v9; // edi
  _DWORD *v10; // r15
  int v11; // r8d
  __int64 v12; // rdx
  int v13; // eax
  unsigned int v14; // edi
  __int16 v15; // r14
  int *v16; // rax
  int BigPoolInfo; // eax
  unsigned int v18; // edi
  _DWORD *v19; // rsi
  int v20; // r8d
  __int64 v21; // rdx
  int v22; // eax
  unsigned int v24; // [rsp+34h] [rbp-4Ch] BYREF
  unsigned int v25; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v26[2]; // [rsp+40h] [rbp-40h] BYREF
  _DWORD *v27; // [rsp+50h] [rbp-30h]
  int v28; // [rsp+58h] [rbp-28h]
  int v29; // [rsp+5Ch] [rbp-24h]

  v2 = 0LL;
  v24 = 0;
  v26[0] = &v24;
  v3 = a2;
  v26[1] = 4LL;
  v4 = 48;
  v25 = 48;
  v6 = 3625 - (a2 != 0);
  while ( 1 )
  {
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 0);
    }
    Pool2 = (int *)ExAllocatePool2(POOL_FLAG_PAGED, v4, 'twtE');
    v2 = Pool2;
    if ( !Pool2 )
    {
      break;
    }
    PoolTagInfo = ExGetPoolTagInfo(Pool2, v4, &v25, 0, 1);
    if ( PoolTagInfo != -1073741820 )
    {
      if ( PoolTagInfo >= 0 )
      {
        v9 = *v2;
        v10 = v2 + 2;
        if ( *v2 )
        {
          do
          {
            v11 = *a1;
            v12 = *((_QWORD *)a1 + 170);
            v13 = v9;
            v27 = v10;
            if ( v9 > 0x64 )
            {
              v13 = 100;
            }
            v29 = 0;
            v24 = v13;
            v28 = 40 * v13;
            EtwpLogKernelEvent((unsigned int)v26, v12, v11, 2, v6, 5249026);
            v10 += 10 * v24;
            v9 -= v24;
          }
          while ( v9 );
          v3 = a2;
        }
      }
      break;
    }
    v4 = v25;
  }
  v14 = 32;
  v25 = 32;
  v15 = 3627 - (v3 != 0);
  while ( 1 )
  {
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 0);
    }
    v16 = (int *)ExAllocatePool2(POOL_FLAG_PAGED, v14, 'twtE');
    v2 = v16;
    if ( !v16 )
    {
      break;
    }
    BigPoolInfo = ExGetBigPoolInfo(0, v16, v14, &v25, 0);
    if ( BigPoolInfo != -1073741820 )
    {
      if ( BigPoolInfo >= 0 )
      {
        v18 = *v2;
        v19 = v2 + 2;
        if ( *v2 )
        {
          do
          {
            v20 = *a1;
            v21 = *((_QWORD *)a1 + 170);
            v22 = v18;
            v27 = v19;
            if ( v18 > 0x64 )
            {
              v22 = 100;
            }
            v29 = 0;
            v24 = v22;
            v28 = 24 * v22;
            EtwpLogKernelEvent((unsigned int)v26, v21, v20, 2, v15, 5249026);
            v19 += 6 * v24;
            v18 -= v24;
          }
          while ( v18 );
        }
      }
      ExFreePoolWithTag(v2, 0);
      return;
    }
    v14 = v25;
  }
}
