/*
 * XREFs of KiHeteroIdleSetReduction
 * Callers:
 *     KiHeteroSelectIdleProcessorFromSubNode
 * Callees:
 *     __security_check_cookie
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall KiHeteroIdleSetReduction(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 v6; // rbx
  int v9; // ecx
  __int64 v10; // r10
  unsigned __int8 v11; // r9
  unsigned __int8 i; // cl
  __int64 v13; // r10
  unsigned __int8 v14; // r9
  unsigned __int8 j; // cl
  __int64 v16; // rdi
  __int64 v17; // rdx
  unsigned __int8 v18; // r10
  unsigned __int8 k; // cl
  unsigned __int8 v20; // r9
  char v21; // r8
  __int64 v22; // rax
  unsigned __int64 v23; // r10
  unsigned __int64 v24; // r10
  __int64 v25; // rbx
  unsigned __int8 v26; // r11
  unsigned __int8 m; // cl
  __int64 result; // rax
  unsigned __int8 v29; // r8
  unsigned __int8 v30; // dl
  unsigned __int8 v31; // dl
  __int64 v32; // rax
  _OWORD Destination[4]; // [rsp+20h] [rbp-68h] BYREF

  v6 = a3;
  memset(Destination, 0, sizeof(Destination));
  if ( (KiHeteroSchedulerOptionsMask & 2) == 0 || (KiHeteroSchedulerOptions & 2) != 0 )
  {
    v9 = *(_DWORD *)(a4 + 4);
    if ( (unsigned int)(v9 - 5) <= 1 || v9 == 2 || !KiDisableMediumQosGrouping && v9 == 1 )
    {
      if ( (*(_BYTE *)(a1 + 184) & 1) != 0 )
      {
        if ( KeHeteroSystemQos && (a3 & *(_QWORD *)(a1 + 328)) != 0 )
        {
          v6 = a3 & *(_QWORD *)(a1 + 328);
        }
        if ( (*(_BYTE *)(a1 + 184) & 2) != 0 )
        {
          RtlCopyVolatileMemory(Destination, (const volatile void *)(a1 + 640), 0x40uLL);
          v10 = 0LL;
          v11 = 0;
          for ( i = 0; i < 0x40u; ++i )
          {
            if ( ((1LL << i) & v6) != 0 )
            {
              v30 = *((_BYTE *)Destination + i);
              if ( v30 == v11 )
              {
                v10 |= 1LL << i;
              }
              else if ( v30 > v11 )
              {
                v11 = *((_BYTE *)Destination + i);
                v10 = 1LL << i;
              }
            }
          }
          v6 = v10;
        }
      }
      if ( (*(_BYTE *)(a1 + 184) & 4) != 0 )
      {
        RtlCopyVolatileMemory(Destination, (const volatile void *)(a1 + 704), 0x40uLL);
        v13 = 0LL;
        v14 = 0;
        for ( j = 0; j < 0x40u; ++j )
        {
          if ( ((1LL << j) & v6) != 0 )
          {
            v31 = *((_BYTE *)Destination + j);
            if ( v31 == v14 )
            {
              v13 |= 1LL << j;
            }
            else if ( v31 > v14 )
            {
              v14 = *((_BYTE *)Destination + j);
              v13 = 1LL << j;
            }
          }
        }
        v6 = v13;
      }
    }
  }
  v16 = v6 & *(_QWORD *)(a1 + 24);
  if ( !v16 )
  {
    v16 = v6;
  }
  if ( (*(_BYTE *)(a1 + 184) & 4) != 0 )
  {
    RtlCopyVolatileMemory(Destination, (const volatile void *)(a1 + 576), 0x40uLL);
    v17 = 0LL;
    v18 = -1;
    for ( k = 0; k < 0x40u; ++k )
    {
      if ( ((1LL << k) & v16) != 0 )
      {
        v20 = *((_BYTE *)Destination + k);
        if ( v20 == v18 )
        {
          v17 |= 1LL << k;
        }
        else if ( v20 < v18 )
        {
          v18 = *((_BYTE *)Destination + k);
          v17 = 1LL << k;
        }
      }
    }
  }
  else
  {
    v17 = v16;
  }
  v21 = 0;
  v22 = *a5 & v17;
  if ( !v22 )
  {
    v22 = a5[1] & v17;
    if ( !v22 )
    {
      goto LABEL_28;
    }
    v21 = 1;
  }
  v17 = v22;
LABEL_28:
  if ( KeHeteroSystemQos )
  {
    v32 = *(int *)(a4 + 4);
    if ( (*(_QWORD *)(a1 + 8 * v32 + 256) & v17) != 0 )
    {
      v17 &= *(_QWORD *)(a1 + 8 * v32 + 256);
    }
  }
  if ( v21 )
  {
    v23 = (unsigned __int64)*(unsigned __int8 *)(a4 + 16) << 6;
    if ( (unsigned int)(*(_DWORD *)(a4 + 12) - 3) > 1 )
    {
      v24 = *(_QWORD *)(a1 + 200) + v23;
    }
    else
    {
      v24 = *(_QWORD *)(a1 + 208) + v23;
    }
    v25 = 0LL;
    v26 = 0;
    for ( m = 0; m < 0x40u; ++m )
    {
      if ( ((1LL << m) & v17) != 0 )
      {
        v29 = *(_BYTE *)(v24 + m);
        if ( v29 == v26 )
        {
          v25 |= 1LL << m;
        }
        else if ( v29 > v26 )
        {
          v26 = *(_BYTE *)(v24 + m);
          v25 = 1LL << m;
        }
      }
    }
    v17 = v25;
  }
  result = a2[25] & v17;
  if ( !result )
  {
    result = a2[4580] & v17;
    if ( !result )
    {
      result = a2[4583] & v17;
      if ( !result )
      {
        if ( (a2[4582] & v17) != 0 )
        {
          return a2[4582] & v17;
        }
        return v17;
      }
    }
  }
  return result;
}
