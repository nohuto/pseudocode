/*
 * XREFs of KiFreeProcessorStacks
 * Callers:
 *     KiFreeProcessorStateInitializationParameters
 * Callees:
 *     KiDeleteKernelShadowStack
 *     MmDeleteKernelStack
 *     MmFreeIndependentPages
 *     MmFreeIsrStack
 *     MmSetPageProtection
 */

unsigned __int64 __fastcall KiFreeProcessorStacks(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 i; // rdi
  __int64 v6; // rcx
  __int64 v7; // rax
  unsigned __int64 v8; // rcx
  __int64 j; // rdi
  unsigned __int64 result; // rax
  __int128 v11; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+40h] [rbp-28h]
  __int64 v13; // [rsp+48h] [rbp-20h]
  __int128 v14; // [rsp+50h] [rbp-18h]

  v1 = a1[8];
  if ( v1 )
  {
    v11 = 0LL;
    DWORD1(v11) = 5;
    v12 = 0LL;
    v13 = v1;
    v14 = 0LL;
    MmDeleteKernelStack((__int64)&v11);
  }
  v3 = a1[9];
  if ( v3 )
  {
    MmFreeIsrStack(v3);
  }
  v4 = a1[10];
  if ( v4 )
  {
    MmFreeIsrStack(v4);
  }
  for ( i = 0LL; i != 5; ++i )
  {
    v6 = a1[i + 11];
    if ( v6 )
    {
      MmFreeIsrStack(v6);
    }
  }
  v7 = a1[16];
  if ( v7 )
  {
    KiDeleteKernelShadowStack(0LL, a1[17], 4, 0, v7 + 8);
  }
  v8 = a1[28];
  if ( v8 )
  {
    MmSetPageProtection(v8, 0x1000uLL, 4u);
    MmFreeIndependentPages(a1[28], 0x1000uLL);
  }
  for ( j = 0LL; j != 5; ++j )
  {
    result = a1[j + 18];
    if ( result )
    {
      result = KiDeleteKernelShadowStack(0LL, a1[j + 23], 3, 0, a1[j + 18]);
    }
  }
  return result;
}
