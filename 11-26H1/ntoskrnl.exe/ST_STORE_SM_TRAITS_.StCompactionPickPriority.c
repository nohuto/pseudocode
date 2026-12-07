/*
 * XREFs of ?StCompactionPickPriority@?$ST_STORE@USM_TRAITS@@@@SAKPEAU_ST_DATA_MGR@1@PEAPEAT_ST_REGION_STATE@1@K1K@Z
 * Callers:
 *     ?StCompactionPerformInMem@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset_0
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StCompactionPickPriority(
        __int64 a1,
        unsigned __int16 **a2,
        unsigned int a3,
        void *a4)
{
  __int64 v4; // rbx
  unsigned __int16 **v8; // r11
  unsigned __int16 *v9; // r10
  __int64 v10; // rax
  __int64 v11; // r9
  __int64 v12; // rcx
  int v13; // r8d
  unsigned int v14; // edx
  int i; // ecx
  unsigned int v16; // eax
  unsigned int v17; // ebx
  unsigned int v19; // eax
  _DWORD v20[80]; // [rsp+20h] [rbp-168h] BYREF

  v4 = a3;
  memset_0(v20, 0, sizeof(v20));
  v8 = &a2[v4];
  while ( a2 < v8 )
  {
    v9 = *a2;
    v10 = **a2 >> 13;
    v11 = (unsigned int)v20[10 * v10];
    if ( (unsigned int)v11 < 4 )
    {
      v12 = 5LL * (**a2 >> 13);
      v20[10 * v10 + 1] += **a2 & 0x1FFF;
      v20[10 * v10] = v11 + 1;
      *(_QWORD *)&v20[2 * v11 + 2 + 2 * v12] = v9;
    }
    ++a2;
  }
  v13 = -1;
  v14 = 0;
  for ( i = 7; i >= 0; --i )
  {
    v16 = v20[10 * i];
    if ( v16 > 1 )
    {
      v19 = *(_DWORD *)(a1 + 808) * v16 - v20[10 * i + 1];
      if ( v14 < v19 )
      {
        v14 = v19;
        v13 = i;
      }
    }
  }
  v17 = v20[10 * v13];
  if ( v17 > 4 )
  {
    v17 = 4;
  }
  memmove(a4, &v20[10 * v13 + 2], 8LL * v17);
  return v17;
}
