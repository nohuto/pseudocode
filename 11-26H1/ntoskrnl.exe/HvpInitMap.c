/*
 * XREFs of HvpInitMap
 * Callers:
 *     HvLoadHive
 *     HvpBuildMapForMemoryBackedHive
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HvpAllocateMap
 *     HvpFreeMap
 *     memset_0
 *     SetFailureLocation
 */

__int64 __fastcall HvpInitMap(__int64 a1, __int64 a2)
{
  __int64 v3; // r13
  unsigned int v4; // r15d
  unsigned int v5; // ebp
  unsigned int v6; // eax
  void *v7; // r14
  void *v8; // rsi
  unsigned int v9; // r12d
  __int64 v10; // rdx
  unsigned int v11; // r15d
  void *v12; // rax
  void *v13; // rbx
  __int64 v14; // r15
  __int64 result; // rax
  void *v16; // rax
  unsigned int v17; // ebx
  int v18; // [rsp+20h] [rbp-58h]

  v3 = *(_QWORD *)(a1 + 56);
  v4 = *(_DWORD *)(*(_QWORD *)(a1 + 64) + 40LL);
  if ( (v4 & 0xFFF) != 0 )
  {
    v17 = -1073741492;
    SetFailureLocation(v3, 0, 5, -1073741492, 0);
  }
  else
  {
    v5 = 0;
    v6 = v4 >> 12;
    v7 = 0LL;
    v8 = 0LL;
    if ( v4 >> 12 )
    {
      v9 = (v6 - 1) >> 9;
    }
    else
    {
      v9 = 0;
    }
    *(_DWORD *)(a1 + 280) = v4;
    if ( *(_QWORD *)(a1 + 96) )
    {
      goto LABEL_10;
    }
    v5 = (v6 + 3) & 0xFFFFFFFC;
    LOBYTE(a2) = 1;
    if ( !v5 )
    {
      v5 = 4;
    }
    v7 = (void *)guard_dispatch_icall_no_overrides(v5, a2, 926043459LL);
    if ( v7 )
    {
      LOBYTE(v10) = 1;
      v8 = (void *)guard_dispatch_icall_no_overrides(v5, v10, 926043459LL);
      if ( !v8 )
      {
        v17 = -1073741801;
        SetFailureLocation(v3, 0, 5, -1073741801, 32);
        goto LABEL_21;
      }
      memset_0(v7, 0, v5);
      memset_0(v8, 0, v5);
      *(_QWORD *)(a1 + 96) = v7;
      v11 = v4 >> 9;
      *(_DWORD *)(a1 + 88) = v11;
      *(_DWORD *)(a1 + 112) = v11;
      *(_QWORD *)(a1 + 120) = v8;
      *(_DWORD *)(a1 + 108) = v5;
LABEL_10:
      if ( v9 )
      {
        v16 = (void *)guard_dispatch_icall_no_overrides(0x2000LL, 0LL, 942820675LL);
        v14 = (__int64)v16;
        if ( v16 )
        {
          memset_0(v16, 0, 0x2000uLL);
          if ( HvpAllocateMap(a1, v14, 0, v9) )
          {
            v13 = 0LL;
            goto LABEL_13;
          }
          v17 = -1073741670;
          SetFailureLocation(v3, 0, 5, -1073741670, 64);
          HvpFreeMap(a1, v14, 0, v9);
          guard_dispatch_icall_no_overrides(v14, 0x2000LL);
LABEL_24:
          if ( !v7 )
          {
LABEL_25:
            if ( v8 )
            {
              if ( *(void **)(a1 + 120) == v8 )
              {
                *(_QWORD *)(a1 + 120) = 0LL;
              }
              guard_dispatch_icall_no_overrides((__int64)v8, v5);
            }
            return v17;
          }
LABEL_21:
          if ( *(void **)(a1 + 96) == v7 )
          {
            *(_QWORD *)(a1 + 96) = 0LL;
          }
          guard_dispatch_icall_no_overrides((__int64)v7, v5);
          goto LABEL_25;
        }
        v18 = 48;
      }
      else
      {
        v12 = (void *)guard_dispatch_icall_no_overrides(12288LL, 0LL, 909266243LL);
        v13 = v12;
        if ( v12 )
        {
          memset_0(v12, 0, 0x3000uLL);
          v14 = a1 + 296;
LABEL_13:
          *(_QWORD *)(a1 + 288) = v14;
          result = 0LL;
          *(_QWORD *)(a1 + 296) = v13;
          return result;
        }
        v18 = 32;
      }
      v17 = -1073741670;
      SetFailureLocation(v3, 0, 5, -1073741670, v18);
      goto LABEL_24;
    }
    v17 = -1073741801;
    SetFailureLocation(v3, 0, 5, -1073741801, 16);
  }
  return v17;
}
