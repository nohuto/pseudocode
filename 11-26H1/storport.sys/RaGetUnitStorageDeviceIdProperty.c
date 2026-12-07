/*
 * XREFs of RaGetUnitStorageDeviceIdProperty
 * Callers:
 *     RaUnitStorageQueryDeviceIdPropertyIoctl
 * Callees:
 *     Feature_717459768__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset_0
 */

__int64 __fastcall RaGetUnitStorageDeviceIdProperty(__int64 a1, int *a2, unsigned int *a3)
{
  size_t v3; // rax
  int v4; // r13d
  __int64 v5; // r15
  unsigned int v6; // r12d
  unsigned int *v7; // r14
  unsigned int v10; // ebp
  unsigned int v11; // ecx
  __int64 v12; // rdi
  __int64 v13; // rsi
  int v14; // edx
  __int16 v15; // ax
  unsigned int v16; // ecx
  unsigned int v17; // eax
  unsigned int v18; // [rsp+60h] [rbp+8h]
  int *v20; // [rsp+78h] [rbp+20h]

  v3 = *a3;
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 144);
  v6 = 0;
  v18 = v3;
  v7 = a3;
  if ( (unsigned int)v3 < 8 )
  {
    return 3221225485LL;
  }
  memset_0(a2, 0, v3);
  *a2 = 16;
  a2[1] = 12;
  v10 = *(unsigned __int8 *)(v5 + 3) | (*(unsigned __int8 *)(v5 + 2) << 8);
  v20 = a2 + 3;
  if ( (unsigned int)Feature_717459768__private_IsEnabledDeviceUsageNoInline() )
  {
    v11 = (*(unsigned __int8 *)(v5 + 3) | (*(unsigned __int8 *)(v5 + 2) << 8)) + 4;
    if ( v11 > 0xFFFF )
    {
      v11 = 0xFFFF;
    }
    v6 = v11 - 4;
    if ( v11 - 4 >= v10 )
    {
      v6 = v10;
    }
  }
  v12 = 0LL;
  if ( v10 )
  {
    do
    {
      if ( (unsigned int)Feature_717459768__private_IsEnabledDeviceUsageNoInline() && (int)v12 + 4 > v6 )
      {
        break;
      }
      v13 = v5 + (unsigned int)v12;
      if ( (unsigned int)Feature_717459768__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( (unsigned int)v12 + *(unsigned __int8 *)(v13 + 7) + 4 > v6 )
        {
          break;
        }
      }
      ++v4;
      v14 = (*(unsigned __int8 *)(v13 + 7) + 20) & 0xFFFC;
      a2[1] += v14;
      if ( a2[1] <= v18 )
      {
        *v20 = *(_BYTE *)(v12 + v5 + 4) & 0xF;
        v20[1] = *(_BYTE *)(v12 + v5 + 5) & 0xF;
        v20[3] = (*(unsigned __int8 *)(v12 + v5 + 5) >> 4) & 3;
        v15 = *(unsigned __int8 *)(v13 + 7);
        *((_WORD *)v20 + 5) = v14;
        *((_WORD *)v20 + 4) = v15;
        memmove(v20 + 4, (const void *)((unsigned int)v12 + v5 + 8), *(unsigned __int8 *)(v13 + 7));
        v20 = (int *)((char *)v20 + *((unsigned __int16 *)v20 + 5));
      }
      v12 = (unsigned int)*(unsigned __int8 *)(v13 + 7) + (_DWORD)v12 + 4;
    }
    while ( (unsigned int)v12 < v10 );
    v7 = a3;
  }
  v16 = *v7;
  if ( *v7 >= 0xC )
  {
    a2[2] = v4;
  }
  v17 = a2[1];
  if ( v17 >= v16 )
  {
    v17 = v16;
  }
  *v7 = v17;
  return 0LL;
}
