/*
 * XREFs of HsaSetDeviceSvmCapabilities
 * Callers:
 *     <none>
 * Callees:
 *     ExtEnvAllocateMemory
 *     ExtEnvFreeMemory
 */

__int64 __fastcall HsaSetDeviceSvmCapabilities(unsigned __int64 a1, __int64 a2, int a3, char a4)
{
  unsigned int v5; // ebx
  unsigned __int64 v6; // rdx
  unsigned __int64 v8; // r14
  unsigned __int64 v10; // rsi
  int v11; // eax
  _DWORD *v12; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  v6 = *(_QWORD *)(a2 + 40);
  v12 = (_DWORD *)v6;
  v8 = a1;
  if ( a4 )
  {
    if ( v6 )
    {
      return 3221225488LL;
    }
    v10 = **(unsigned int **)(a2 + 56);
    v11 = ExtEnvAllocateMemory(a1, 0x70u, &v12);
    v6 = (unsigned __int64)v12;
    v5 = v11;
    if ( v11 >= 0 )
    {
      *v12 = 0;
      *(_DWORD *)(v6 + 48) = a3;
      *(_DWORD *)(v6 + 4) = 2;
      *(_QWORD *)(a2 + 40) = v6;
      if ( (unsigned int)v10 >= 0x10000 || (a1 = *(_QWORD *)(v8 + 40) >> 5, v10 >= a1) )
      {
        v5 = -1073741811;
      }
      else
      {
        v6 = 0LL;
      }
    }
  }
  if ( v6 )
  {
    ExtEnvFreeMemory(a1, v6);
    *(_QWORD *)(a2 + 40) = 0LL;
  }
  return v5;
}
