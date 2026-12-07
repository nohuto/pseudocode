/*
 * XREFs of RtlpMergeSecurityAttributeInformation
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlpIsAttributeAceInSacl
 */

__int64 __fastcall RtlpMergeSecurityAttributeInformation(unsigned __int16 *a1, __int64 a2, _QWORD *a3, char a4)
{
  char v4; // di
  int v8; // eax
  int v9; // ecx
  unsigned int v10; // r12d
  char *Heap_0; // rbx
  _BYTE *v12; // rsi
  _WORD *v13; // r13
  unsigned int v14; // ecx
  unsigned __int16 *v15; // rdi
  unsigned int v16; // r13d
  _BYTE *v17; // rdi
  unsigned int v18; // ecx
  _BYTE *v19; // rdi
  unsigned int i; // edi
  unsigned int v21; // r14d
  _WORD *v22; // rdi
  __int64 result; // rax
  int v24; // [rsp+20h] [rbp-48h]
  int v25; // [rsp+20h] [rbp-48h]
  char v26; // [rsp+80h] [rbp+18h] BYREF
  char v27; // [rsp+88h] [rbp+20h]

  v27 = a4;
  v26 = 0;
  v4 = a4;
  if ( !a3 )
  {
    result = 3221225485LL;
    goto LABEL_70;
  }
  if ( a1 )
  {
    v8 = a1[1];
    if ( !a2 )
    {
      v9 = 0;
      goto LABEL_5;
    }
  }
  else
  {
    Heap_0 = 0LL;
    if ( !a2 )
    {
LABEL_65:
      *a3 = Heap_0;
      return 0LL;
    }
    v8 = 0;
  }
  v9 = *(unsigned __int16 *)(a2 + 2);
LABEL_5:
  v10 = v9 + v8;
  if ( (unsigned int)(v9 + v8) < 8 )
  {
    goto LABEL_69;
  }
  Heap_0 = (char *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, NtdllBaseTag + 1310720, v10);
  if ( !Heap_0 )
  {
    result = 3221225495LL;
    goto LABEL_70;
  }
  v12 = Heap_0 + 8;
  *(_QWORD *)Heap_0 = 0LL;
  v13 = a1 + 4;
  *Heap_0 = 2;
  *((_WORD *)Heap_0 + 1) = 8;
  if ( !a1 )
  {
LABEL_27:
    if ( a2 && v4 )
    {
      v16 = 0;
      v17 = (_BYTE *)(a2 + 8);
      while ( v16 < *(unsigned __int16 *)(a2 + 4) )
      {
        if ( *v17 == 18 && (v17[1] & 0x10) == 0 && !RtlpIsAttributeAceInSacl((__int64)v17, (__int64)Heap_0, 0, &v26) )
        {
          *((_WORD *)Heap_0 + 1) += *((_WORD *)v17 + 1);
          if ( *((unsigned __int16 *)Heap_0 + 1) > v10 )
          {
            goto LABEL_68;
          }
          memmove(v12, v17, *((unsigned __int16 *)v17 + 1));
          ++*((_WORD *)Heap_0 + 2);
          v12 += *((unsigned __int16 *)v17 + 1);
        }
        ++v16;
        v17 += *((unsigned __int16 *)v17 + 1);
      }
      v13 = a1 + 4;
    }
    if ( a1 )
    {
      v18 = 0;
      v19 = v13;
      v25 = 0;
      while ( v18 < a1[2] )
      {
        if ( *v19 == 18 && (v19[1] & 0x10) != 0 && !RtlpIsAttributeAceInSacl((__int64)v19, (__int64)Heap_0, 0, &v26) )
        {
          if ( a2 && RtlpIsAttributeAceInSacl((__int64)v19, a2, 1, &v26) && v26 )
          {
            *((_WORD *)Heap_0 + 1) += *((_WORD *)v19 + 1);
            if ( *((unsigned __int16 *)Heap_0 + 1) > v10 )
            {
              goto LABEL_68;
            }
            memmove(v12, v19, *((unsigned __int16 *)v19 + 1));
            ++*((_WORD *)Heap_0 + 2);
            v12[1] |= 0x10u;
          }
          else
          {
            *((_WORD *)Heap_0 + 1) += *((_WORD *)v19 + 1);
            if ( *((unsigned __int16 *)Heap_0 + 1) > v10 )
            {
              goto LABEL_68;
            }
            memmove(v12, v19, *((unsigned __int16 *)v19 + 1));
            ++*((_WORD *)Heap_0 + 2);
            v12[1] &= ~0x10u;
          }
          v12 += *((unsigned __int16 *)v19 + 1);
        }
        v18 = ++v25;
        v19 += *((unsigned __int16 *)v19 + 1);
      }
      for ( i = 0; i < a1[2]; ++i )
      {
        if ( *(_BYTE *)v13 != 18 )
        {
          *((_WORD *)Heap_0 + 1) += v13[1];
          if ( *((unsigned __int16 *)Heap_0 + 1) > v10 )
          {
            goto LABEL_68;
          }
          memmove(v12, v13, (unsigned __int16)v13[1]);
          ++*((_WORD *)Heap_0 + 2);
          v12 += (unsigned __int16)v13[1];
        }
        v13 = (_WORD *)((char *)v13 + (unsigned __int16)v13[1]);
      }
    }
    if ( a2 && v27 )
    {
      v21 = 0;
      v22 = (_WORD *)(a2 + 8);
      while ( v21 < *(unsigned __int16 *)(a2 + 4) )
      {
        if ( *(_BYTE *)v22 != 18 )
        {
          *((_WORD *)Heap_0 + 1) += v22[1];
          if ( *((unsigned __int16 *)Heap_0 + 1) > v10 )
          {
            goto LABEL_68;
          }
          memmove(v12, v22, (unsigned __int16)v22[1]);
          ++*((_WORD *)Heap_0 + 2);
          v12 += (unsigned __int16)v22[1];
        }
        ++v21;
        v22 = (_WORD *)((char *)v22 + (unsigned __int16)v22[1]);
      }
    }
    goto LABEL_65;
  }
  v14 = 0;
  v15 = a1 + 4;
  v24 = 0;
  while ( 1 )
  {
    if ( v14 >= a1[2] )
    {
      v4 = v27;
      goto LABEL_27;
    }
    if ( *(_BYTE *)v15 == 18
      && (*((_BYTE *)v15 + 1) & 0x10) == 0
      && !RtlpIsAttributeAceInSacl((__int64)v15, (__int64)Heap_0, 0, &v26) )
    {
      break;
    }
LABEL_22:
    v14 = ++v24;
    v15 = (unsigned __int16 *)((char *)v15 + v15[1]);
  }
  if ( !a2 || v27 || !RtlpIsAttributeAceInSacl((__int64)v15, a2, 1, &v26) || !v26 )
  {
    *((_WORD *)Heap_0 + 1) += v15[1];
    if ( *((unsigned __int16 *)Heap_0 + 1) > v10 )
    {
      goto LABEL_68;
    }
    memmove(v12, v15, v15[1]);
    ++*((_WORD *)Heap_0 + 2);
    goto LABEL_21;
  }
  *((_WORD *)Heap_0 + 1) += v15[1];
  if ( *((unsigned __int16 *)Heap_0 + 1) <= v10 )
  {
    memmove(v12, v15, v15[1]);
    ++*((_WORD *)Heap_0 + 2);
    v12[1] |= 0x10u;
LABEL_21:
    v12 += v15[1];
    goto LABEL_22;
  }
LABEL_68:
  RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
LABEL_69:
  result = 3221225591LL;
LABEL_70:
  *a3 = 0LL;
  return result;
}
