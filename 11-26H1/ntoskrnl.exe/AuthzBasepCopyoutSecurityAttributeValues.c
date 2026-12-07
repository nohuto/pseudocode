/*
 * XREFs of AuthzBasepCopyoutSecurityAttributeValues
 * Callers:
 *     AuthzBasepCopyoutSecurityAttributes
 * Callees:
 *     memmove
 */

__int64 __fastcall AuthzBasepCopyoutSecurityAttributeValues(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  unsigned __int64 v5; // rdi
  int v7; // eax
  unsigned __int64 v8; // r9
  char *v9; // r10
  _QWORD *v10; // r11
  __int64 v11; // r8
  _QWORD *v12; // rax
  __int64 result; // rax
  unsigned __int64 v14; // r15
  __int64 *v15; // r13
  __int64 *v16; // rsi
  unsigned int v17; // r12d
  size_t v18; // r8
  char *v19; // rbp
  __int64 v20; // rax
  unsigned __int64 v21; // r12
  __int64 *v22; // r15
  __int64 *v23; // rsi
  unsigned int v24; // r13d
  size_t v25; // r8
  char *v26; // rbp
  __int64 v27; // rax
  unsigned __int64 v28; // r12
  __int64 *v29; // r15
  __int64 *v30; // rsi
  __int64 v31; // r13
  size_t v32; // r8
  char *v33; // rbp
  __int64 v34; // rcx

  v5 = a3 + a4;
  if ( a3 + a4 < a3 )
  {
    return 2147483653LL;
  }
  v7 = *(unsigned __int16 *)(a1 + 48);
  *a5 = 0LL;
  if ( v7 != 6 )
  {
    switch ( v7 )
    {
      case 3:
        v14 = (a3 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
        v9 = (char *)(v14 + 16LL * *(unsigned int *)(a1 + 60));
        if ( (unsigned __int64)v9 <= v5 )
        {
          v15 = (__int64 *)(a1 + 72);
          *(_QWORD *)(a2 + 32) = v14;
          v16 = *(__int64 **)(a1 + 72);
          v17 = 0;
          while ( v16 != v15 )
          {
            v18 = *((unsigned __int16 *)v16 + 20);
            v19 = &v9[v18];
            if ( (unsigned __int64)&v9[v18] > v5 )
            {
              return 2147483653LL;
            }
            v20 = 2LL * v17;
            *(_WORD *)(v14 + 8 * v20) = v18;
            *(_WORD *)(v14 + 8 * v20 + 2) = v18;
            *(_QWORD *)(v14 + 8 * v20 + 8) = v9;
            memmove(v9, (const void *)v16[6], v18);
            v16 = (__int64 *)*v16;
            v9 = v19;
            ++v17;
          }
          goto LABEL_6;
        }
        break;
      case 1:
      case 2:
        goto LABEL_3;
      case 4:
        v28 = (a3 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
        v9 = (char *)(v28 + 24LL * *(unsigned int *)(a1 + 60));
        if ( (unsigned __int64)v9 <= v5 )
        {
          v29 = (__int64 *)(a1 + 72);
          *(_QWORD *)(a2 + 32) = v28;
          v30 = *(__int64 **)(a1 + 72);
          v31 = 0LL;
          while ( v30 != v29 )
          {
            v32 = *((unsigned __int16 *)v30 + 24);
            v33 = &v9[v32];
            if ( (unsigned __int64)&v9[v32] > v5 )
            {
              return 2147483653LL;
            }
            v34 = 3 * v31;
            *(_QWORD *)(v28 + 8 * v34) = v30[5];
            *(_WORD *)(v28 + 8 * v34 + 8) = v32;
            *(_WORD *)(v28 + 8 * v34 + 10) = v32;
            *(_QWORD *)(v28 + 8 * v34 + 16) = v9;
            memmove(v9, (const void *)v30[7], v32);
            v30 = (__int64 *)*v30;
            v9 = v33;
            v31 = (unsigned int)(v31 + 1);
          }
          goto LABEL_6;
        }
        break;
      case 5:
      case 16:
        v21 = (a3 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
        v9 = (char *)(v21 + 16LL * *(unsigned int *)(a1 + 60));
        if ( (unsigned __int64)v9 <= v5 )
        {
          v22 = (__int64 *)(a1 + 72);
          *(_QWORD *)(a2 + 32) = v21;
          v23 = *(__int64 **)(a1 + 72);
          v24 = 0;
          while ( v23 != v22 )
          {
            v25 = *((unsigned int *)v23 + 12);
            v26 = &v9[v25];
            if ( (unsigned __int64)&v9[v25] > v5 )
            {
              return 2147483653LL;
            }
            v27 = 2LL * v24;
            *(_QWORD *)(v21 + 8 * v27) = v9;
            *(_DWORD *)(v21 + 8 * v27 + 8) = v25;
            memmove(v9, (const void *)v23[5], v25);
            v23 = (__int64 *)*v23;
            v9 = v26;
            ++v24;
          }
          goto LABEL_6;
        }
        break;
      default:
        return 3221225485LL;
    }
    return 2147483653LL;
  }
LABEL_3:
  v8 = (a3 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  v9 = (char *)(v8 + 8LL * *(unsigned int *)(a1 + 60));
  if ( (unsigned __int64)v9 > v5 )
  {
    return 2147483653LL;
  }
  v10 = (_QWORD *)(a1 + 72);
  *(_QWORD *)(a2 + 32) = v8;
  v11 = 0LL;
  v12 = *(_QWORD **)(a1 + 72);
  if ( (_QWORD *)*v10 != v10 )
  {
    do
    {
      *(_QWORD *)(v8 + 8 * v11) = v12[5];
      v11 = (unsigned int)(v11 + 1);
      v12 = (_QWORD *)*v12;
    }
    while ( v12 != v10 );
  }
LABEL_6:
  result = 0LL;
  *a5 = &v9[-a3];
  return result;
}
