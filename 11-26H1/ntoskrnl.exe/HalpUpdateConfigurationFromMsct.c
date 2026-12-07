/*
 * XREFs of HalpUpdateConfigurationFromMsct
 * Callers:
 *     HalpGetNumaProcMemoryCount
 *     HalpNumaInitializeStaticConfiguration
 * Callees:
 *     <none>
 */

void __fastcall HalpUpdateConfigurationFromMsct(
        unsigned int *a1,
        unsigned int a2,
        unsigned int *a3,
        unsigned int a4,
        _DWORD *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // r11
  __int64 v9; // r10
  unsigned int v10; // r14d
  unsigned int v11; // ebp
  unsigned int v12; // r15d
  unsigned __int64 v13; // r12
  unsigned __int64 v14; // r13
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // r12
  unsigned int v19; // edi
  unsigned int v20; // r11d
  unsigned int v21; // eax
  unsigned int v22; // r10d
  unsigned int v23; // eax
  __int64 i; // rax
  __int64 v25; // rax
  unsigned int j; // edx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rdi
  unsigned int *v30; // rdi
  unsigned int v31; // [rsp+0h] [rbp-48h]
  unsigned __int64 v32; // [rsp+8h] [rbp-40h]

  v8 = *(unsigned int *)(HalpAcpiMsct + 4);
  if ( (unsigned int)v8 >= 0x38 )
  {
    v9 = *(unsigned int *)(HalpAcpiMsct + 36);
    if ( (unsigned int)v8 >= (unsigned int)v9
      && (unsigned int)v9 >= 0x38
      && (!a5 || (unsigned int)(*(_DWORD *)(HalpAcpiMsct + 44) + 1) >= *a5) )
    {
      v10 = *(_DWORD *)(HalpAcpiMsct + 40) + 1;
      if ( v10 <= a2 )
      {
        v11 = *a1;
        if ( *a1 <= a2 && (!a4 || *a3 <= a4) )
        {
          v12 = 0;
          v13 = HalpAcpiMsct + v8;
          LODWORD(v14) = 0;
          v32 = HalpAcpiMsct + v8;
          v15 = HalpAcpiMsct + v9;
          v31 = 0;
          v16 = HalpAcpiMsct + v9;
          while ( v16 + 2 <= v13 )
          {
            v17 = *(unsigned __int8 *)(v16 + 1);
            if ( (unsigned __int8)v17 < 2u )
            {
              break;
            }
            v18 = v16 + v17;
            if ( v16 + v17 > v32 )
            {
              v13 = v32;
              break;
            }
            v19 = *(_DWORD *)(v16 + 2);
            v20 = *(_DWORD *)(v16 + 6);
            if ( v20 < v19 )
            {
              return;
            }
            v21 = v20 - v19;
            if ( v20 - v19 + 1 > a2 )
            {
              return;
            }
            v12 += v21 + 1;
            if ( v12 > a2 )
            {
              return;
            }
            v22 = *(_DWORD *)(v16 + 10);
            if ( v22 > 0x800 || a4 && v22 > a4 )
            {
              return;
            }
            v23 = v22 * (v21 + 1) + v31;
            v31 = v23;
            if ( v23 > 0x800 || a4 && v23 > a4 )
            {
              return;
            }
            while ( v19 <= v20 )
            {
              for ( i = 0LL; (unsigned int)i < v11; i = (unsigned int)(i + 1) )
              {
                if ( *(_DWORD *)(a6 + 4 * i) == v19 )
                {
                  v14 = (unsigned int)v14 | (unsigned __int64)(1LL << i);
                  if ( *(_DWORD *)(a7 + 4LL * (unsigned int)i) > v22 )
                  {
                    return;
                  }
                  break;
                }
              }
              ++v19;
            }
            v16 = v18;
            v13 = v32;
          }
          if ( (unsigned int)v14 == (1LL << v11) - 1 && v10 == v12 )
          {
            for ( ; v15 + 2 <= v13; v15 += *(unsigned __int8 *)(v15 + 1) )
            {
              v25 = *(unsigned __int8 *)(v15 + 1);
              if ( (unsigned __int8)v25 < 2u || v15 + v25 > v13 )
              {
                break;
              }
              for ( j = *(_DWORD *)(v15 + 2); j <= *(_DWORD *)(v15 + 6); ++j )
              {
                v27 = 0LL;
                v28 = *(unsigned int *)(v15 + 10);
                while ( (unsigned int)v27 < *a1 )
                {
                  if ( *(_DWORD *)(a6 + 4 * v27) == j )
                  {
                    v28 = (unsigned int)(v28 - *(_DWORD *)(a7 + 4 * v27));
                    break;
                  }
                  v27 = (unsigned int)(v27 + 1);
                }
                *(_DWORD *)(a7 + 4 * v27) = *(_DWORD *)(v15 + 10);
                if ( (_DWORD)v27 == *a1 )
                {
                  *(_DWORD *)(a6 + 4 * v27) = j;
                  ++*a1;
                }
                v29 = *a3;
                *a3 = v29 + v28;
                if ( a8 && (_DWORD)v28 )
                {
                  v30 = (unsigned int *)(a8 + 4 * v29);
                  while ( v28 )
                  {
                    *v30++ = j;
                    --v28;
                  }
                }
              }
            }
            if ( a5 )
            {
              *a5 = *(_DWORD *)(HalpAcpiMsct + 44) + 1;
            }
          }
        }
      }
    }
  }
}
