/*
 * XREFs of PepNotifyCoordinatedLpiStates
 * Callers:
 *     RegisterKernelCoordinatedLpiStates
 * Callees:
 *     _guard_dispatch_icall
 *     GetDevExtFromIndex
 */

__int64 __fastcall PepNotifyCoordinatedLpiStates(__int64 a1, _DWORD *a2, unsigned int *a3, __int64 a4)
{
  unsigned int v4; // esi
  int v6; // r8d
  int v7; // r11d
  __int64 v8; // r10
  _DWORD *v9; // rbp
  __int64 i; // r13
  unsigned int v11; // edx
  unsigned int j; // ecx
  __int64 v13; // rax
  unsigned int v14; // edi
  unsigned int v15; // r15d
  _DWORD *Pool2; // rax
  _BYTE *v17; // rbx
  unsigned int v18; // edi
  __int64 v19; // r9
  char *v20; // r12
  __int64 v21; // r10
  __int64 v22; // r11
  __int64 v23; // rcx
  char *v24; // rsi
  __int64 v25; // r9
  __int64 v26; // rdi
  __int64 v27; // r15
  __int64 v28; // r13
  __int64 v29; // r8
  unsigned int v30; // ecx
  int v31; // eax
  __int64 v32; // rbp
  __int64 v33; // rax
  __int64 k; // r9
  __int64 v35; // rcx
  __int64 m; // r11
  __int64 v37; // r8
  __int64 v38; // rdx
  char v39; // al
  unsigned int v41; // [rsp+20h] [rbp-68h]
  char *v42; // [rsp+28h] [rbp-60h]
  __int64 v43; // [rsp+30h] [rbp-58h]
  int v46; // [rsp+A0h] [rbp+18h]

  v4 = *a3;
  v6 = 0;
  v41 = v4;
  v7 = 0;
  v8 = 0LL;
  v9 = a2;
  for ( i = a1; (unsigned int)v8 < v4; v8 = (unsigned int)(v8 + 1) )
  {
    v11 = a3[80 * v8 + 87];
    v6 += v11;
    if ( v11 )
    {
      for ( j = 0; j < v11; ++j )
      {
        v13 = j;
        v7 += *(_DWORD *)(16 * v13 + *(_QWORD *)&a3[80 * v8 + 90] + 4);
      }
    }
  }
  v14 = (96 * v4) | 8;
  v15 = v14 + 24 * v6;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v15 + 4 * v7, (ULONG)1919119952);
  v17 = Pool2;
  if ( Pool2 )
  {
    v19 = 0LL;
    v20 = (char *)Pool2 + v14;
    *Pool2 = v4;
    v42 = (char *)Pool2 + v15;
    v46 = 0;
    if ( v4 )
    {
      do
      {
        v21 = 0LL;
        v22 = 80 * v19;
        v43 = 96 * v19;
        *(_DWORD *)&v17[v43 + 88] = a3[80 * v19 + 87];
        *(_QWORD *)&v17[v43 + 96] = v20;
        v23 = a3[80 * v19 + 87];
        v20 += 24 * v23;
        if ( (_DWORD)v23 )
        {
          v24 = v42;
          v25 = 96 * v19;
          do
          {
            v26 = *(_QWORD *)&a3[v22 + 90];
            v27 = 3 * v21;
            v28 = *(_QWORD *)&v17[v25 + 96];
            v29 = 2LL * (unsigned int)v21;
            v30 = *(_DWORD *)(v26 + 16LL * (unsigned int)v21);
            if ( v30 != -1 )
            {
              *(_QWORD *)(v28 + 24 * v21) = *(_QWORD *)(GetDevExtFromIndex(v30) + 1120);
            }
            v31 = *(_DWORD *)(v26 + 8 * v29 + 4);
            v32 = 0LL;
            *(_QWORD *)(v28 + 8 * v27 + 16) = v24;
            *(_DWORD *)(v28 + 8 * v27 + 8) = v31;
            v33 = *(unsigned int *)(v26 + 8 * v29 + 4);
            v24 += 4 * v33;
            if ( (_DWORD)v33 )
            {
              do
              {
                *(_DWORD *)(*(_QWORD *)(v28 + 8 * v27 + 16) + 4 * v32) = *(unsigned __int8 *)(*(_QWORD *)(v26 + 8 * v29 + 8)
                                                                                            + 4 * v32);
                v32 = (unsigned int)(v32 + 1);
              }
              while ( (unsigned int)v32 < *(_DWORD *)(v26 + 8 * v29 + 4) );
            }
            v21 = (unsigned int)(v21 + 1);
          }
          while ( (unsigned int)v21 < a3[v22 + 87] );
          LODWORD(v19) = v46;
          v42 = v24;
          v4 = v41;
        }
        v19 = (unsigned int)(v19 + 1);
        v46 = v19;
      }
      while ( (unsigned int)v19 < v4 );
      v9 = a2;
      i = a1;
    }
    for ( k = 0LL; (unsigned int)k < *v9; k = (unsigned int)(k + 1) )
    {
      v35 = *(_QWORD *)&v9[10 * k + 6];
      if ( v35 )
      {
        for ( m = 0LL; (unsigned int)m < *(_DWORD *)(v35 + 16); *(_QWORD *)&v17[v38 + 80] = *(_QWORD *)(v35 + 8 * v37 + 96) )
        {
          v37 = 10 * m;
          v38 = 96LL * (unsigned int)(m + *(_DWORD *)(a4 + 4 * k));
          *(_DWORD *)&v17[v38 + 8] = *(_DWORD *)(v35 + 80 * m + 24);
          *(_DWORD *)&v17[v38 + 12] = *(_DWORD *)(v35 + 80 * m + 28);
          *(_DWORD *)&v17[v38 + 16] = *(_DWORD *)(v35 + 80 * m + 32);
          *(_DWORD *)&v17[v38 + 20] = *(_DWORD *)(v35 + 80 * m + 36);
          *(_DWORD *)&v17[v38 + 24] = *(_DWORD *)(v35 + 80 * m + 40);
          v39 = *(_BYTE *)(v35 + 80 * m + 48);
          if ( v39 == 126 )
          {
            v17[v38 + 28] = 1;
            *(_QWORD *)&v17[v38 + 32] = *(_QWORD *)(v35 + 80 * m + 52);
          }
          else
          {
            v17[v38 + 32] = v39;
            v17[v38 + 33] = *(_BYTE *)(v35 + 80 * m + 49);
            v17[v38 + 34] = *(_BYTE *)(v35 + 80 * m + 50);
            v17[v38 + 35] = *(_BYTE *)(v35 + 80 * m + 51);
            *(_QWORD *)&v17[v38 + 40] = *(_QWORD *)(v35 + 80 * m + 52);
          }
          m = (unsigned int)(m + 1);
          v17[v38 + 48] = *(_BYTE *)(v35 + 8 * v37 + 60);
          v17[v38 + 49] = *(_BYTE *)(v35 + 8 * v37 + 61);
          v17[v38 + 50] = *(_BYTE *)(v35 + 8 * v37 + 62);
          v17[v38 + 51] = *(_BYTE *)(v35 + 8 * v37 + 63);
          *(_QWORD *)&v17[v38 + 56] = *(_QWORD *)(v35 + 8 * v37 + 64);
          v17[v38 + 64] = *(_BYTE *)(v35 + 8 * v37 + 72);
          v17[v38 + 65] = *(_BYTE *)(v35 + 8 * v37 + 73);
          v17[v38 + 66] = *(_BYTE *)(v35 + 8 * v37 + 74);
          v17[v38 + 67] = *(_BYTE *)(v35 + 8 * v37 + 75);
          *(_QWORD *)&v17[v38 + 72] = *(_QWORD *)(v35 + 8 * v37 + 76);
        }
      }
    }
    ((void (__fastcall *)(_QWORD, _BYTE *))qword_1400196B8)(*(_QWORD *)(i + 1120), v17);
    v18 = 0;
    ExFreePoolWithTag(v17, (ULONG)1919119952);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v18;
}
