/*
 * XREFs of CmpFilterAcpiDockingState
 * Callers:
 *     CmSetAcpiHwProfile
 * Callees:
 *     ExFreePoolWithTag
 *     memmove
 *     RtlCompareMemory
 */

__int64 __fastcall CmpFilterAcpiDockingState(unsigned __int16 *a1, int a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  int v6; // ebp
  char v8; // r13
  char v10; // r11
  int v12; // r10d
  __int64 v15; // r14
  const void *v16; // r9
  __int64 v17; // rbp
  unsigned int v18; // ecx
  SIZE_T v19; // rax
  unsigned int v20; // edx
  int v21; // r14d
  unsigned int i; // r8d
  __int64 v23; // rcx
  char v24; // cl
  unsigned int j; // ebx
  __int64 v26; // rsi
  int v27; // eax
  void *v28; // rcx
  unsigned int v29; // edx
  char v31; // [rsp+20h] [rbp-58h]
  int v32; // [rsp+24h] [rbp-54h]
  char v34; // [rsp+A0h] [rbp+28h]
  int v35; // [rsp+A8h] [rbp+30h]

  v8 = 0;
  LOBYTE(v6) = 0;
  v10 = 0;
  v32 = v6;
  v31 = 0;
  v34 = 0;
  v12 = a4;
  if ( a6 && *(_DWORD *)(a6 + 4) )
  {
    v15 = 0LL;
    v16 = a1 + 2;
    v35 = 0;
    do
    {
      v17 = 3 * v15;
      if ( (*(_DWORD *)(a6 + 24 * v15 + 12) & 3) == 0 || (*(_DWORD *)(a6 + 24 * v15 + 12) & 3) == (*a1 & 3) )
      {
        v18 = *(_DWORD *)(a6 + 24 * v15 + 16);
        if ( v18 == a1[1] )
        {
          v19 = RtlCompareMemory(v16, *(const void **)(a6 + 24 * v15 + 24), v18);
          v12 = a4;
          v10 = v31;
          if ( *(_DWORD *)(a6 + 24 * v15 + 16) == v19 )
          {
            v20 = *(_DWORD *)(a5 + 4);
            if ( v20 )
            {
              v21 = v32;
              for ( i = 0; i < v20; ++i )
              {
                v23 = 32LL * i;
                if ( *(_DWORD *)(a5 + v23 + 28) == *(_DWORD *)(a6 + 8 * v17 + 8) )
                {
                  *(_DWORD *)(a5 + v23 + 32) |= 2u;
                  v8 = 1;
                  v20 = *(_DWORD *)(a5 + 4);
                }
                if ( a2 == *a1 )
                {
                  v21 = (unsigned __int8)v21;
                  if ( !a3 )
                  {
                    v21 = 1;
                  }
                }
                if ( *(_DWORD *)(a6 + 8 * v17 + 8) == a4 )
                {
                  v10 = 1;
                }
              }
              v32 = v21;
              LODWORD(v15) = v35;
              v31 = v10;
            }
          }
          v16 = a1 + 2;
        }
      }
      v15 = (unsigned int)(v15 + 1);
      v35 = v15;
    }
    while ( (unsigned int)v15 < *(_DWORD *)(a6 + 4) );
    LOBYTE(v6) = v32;
    if ( (_BYTE)v32 )
    {
      goto LABEL_26;
    }
  }
  if ( a3 || v8 || a2 != *a1 )
  {
LABEL_26:
    v24 = 0;
  }
  else
  {
    v24 = 1;
    v34 = 1;
    v8 = 1;
  }
  for ( j = 0; j < *(_DWORD *)(a5 + 4); v10 = v31 )
  {
    v26 = 32LL * j;
    v27 = *(_DWORD *)(a5 + v26 + 32);
    if ( (_BYTE)v6 )
    {
      if ( (v27 & 2) == 0 )
      {
        goto LABEL_39;
      }
      if ( !v10 )
      {
        *(_DWORD *)(a5 + v26 + 32) = v27 | 8;
        goto LABEL_32;
      }
    }
    else
    {
      if ( (v27 & 4) != 0 && !v8 || (v27 & 1) != 0 || (v27 & 2) != 0 )
      {
        goto LABEL_32;
      }
      if ( !v24 )
      {
LABEL_39:
        v28 = *(void **)(a5 + v26 + 16);
        if ( v28 )
        {
          ExFreePoolWithTag(v28, '  MC');
          *(_QWORD *)(a5 + v26 + 16) = 0LL;
        }
        v29 = ~j + *(_DWORD *)(a5 + 4);
        if ( v29 )
        {
          memmove((void *)(a5 + (v26 | 8)), (const void *)(a5 + ((32LL * (j + 1)) | 8)), 32LL * v29);
        }
        --*(_DWORD *)(a5 + 4);
        goto LABEL_44;
      }
    }
    if ( *(_DWORD *)(a5 + v26 + 28) != v12 )
    {
      goto LABEL_39;
    }
LABEL_32:
    ++j;
LABEL_44:
    v12 = a4;
    v24 = v34;
  }
  return 0LL;
}
