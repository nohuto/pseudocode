/*
 * XREFs of RtlpAddLanguagesToMultiSZ
 * Callers:
 *     RtlpAddLanguagesToMultiSZ
 *     RtlpMUIGetAllInstalledLang
 * Callees:
 *     LdrpCalcAllocSize
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlpAddLanguagesToMultiSZ
 *     RtlpGetNameFromLangInfoNode
 *     RtlpLangNameInMultiSzString
 */

char __fastcall RtlpAddLanguagesToMultiSZ(
        const void **a1,
        unsigned int *a2,
        unsigned int *a3,
        _WORD *a4,
        __int64 a5,
        __int64 a6,
        unsigned __int16 a7)
{
  unsigned int *v8; // rdi
  char v11; // r13
  PVOID Heap_0; // rax
  int Length; // r13d
  unsigned int v14; // eax
  SIZE_T v15; // rax
  PVOID v16; // rax
  PVOID v17; // rbx
  wchar_t **v18; // rax
  wchar_t *v19; // rbx
  wchar_t *v20; // rcx
  __int64 v21; // rbx
  _QWORD *v22; // rdx
  unsigned __int16 v23; // bx
  int v24; // eax
  _WORD *v25; // r9
  char v26; // [rsp+40h] [rbp-71h]
  _UNICODE_STRING v28; // [rsp+50h] [rbp-61h] BYREF
  unsigned int v29; // [rsp+60h] [rbp-51h]
  __int64 v30; // [rsp+68h] [rbp-49h]
  __int64 v31; // [rsp+70h] [rbp-41h]
  unsigned int *v32; // [rsp+78h] [rbp-39h]
  PVOID BaseAddress; // [rsp+80h] [rbp-31h]
  _WORD v34[52]; // [rsp+88h] [rbp-29h] BYREF

  v30 = a6;
  v8 = a3;
  v32 = a3;
  v31 = a5;
  *(_DWORD *)(&v28.MaximumLength + 1) = 0;
  memset(v34, 0, 28);
  if ( a1 && a2 && a3 && a4 && a5 && a6 )
  {
    if ( a7 > 2u )
    {
      return 1;
    }
    v26 = 1;
    v11 = 1;
    Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0xAAuLL);
    BaseAddress = Heap_0;
    if ( !Heap_0 )
    {
      return v11;
    }
    v28.Buffer = (wchar_t *)Heap_0;
    *(_DWORD *)&v28.Length = 11141120;
    if ( (int)RtlpGetNameFromLangInfoNode(a5, (__int64)a4, &v28) < 0 )
    {
LABEL_19:
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
      return v11;
    }
    Length = v28.Length;
    v14 = *a2 + v28.Length + 4;
    if ( v14 >= v28.Length && v14 >= *a2 )
    {
      if ( v14 <= *v8 )
      {
        v18 = (wchar_t **)a1;
LABEL_22:
        v19 = *v18;
        v20 = *v18;
        v29 = *a2;
        if ( RtlpLangNameInMultiSzString(v20, v28.Buffer) )
        {
          v22 = (_QWORD *)v30;
        }
        else
        {
          v8 = (unsigned int *)((char *)v19 + v29);
          v21 = v28.Length;
          memmove(v8, v28.Buffer, v28.Length);
          v22 = (_QWORD *)v30;
          *(_WORD *)((char *)v8 + v21) = 0;
          *a2 += Length + 2;
          LODWORD(v8) = (_DWORD)v32;
          ++*v22;
        }
        if ( (*a4 & 0x402) != 0 )
        {
          v23 = 0;
          while ( 1 )
          {
            v24 = ((unsigned __int16)a4[4] >> (2 * v23)) & 3;
            if ( v24 == 2 )
            {
              break;
            }
            if ( v24 == 1 )
            {
              v34[2] = a4[v23 + 6];
              goto LABEL_32;
            }
            if ( v24 == 3 )
            {
              v34[3] = a4[v23 + 6];
LABEL_32:
              v25 = v34;
LABEL_34:
              v26 = RtlpAddLanguagesToMultiSZ(
                      (_DWORD)a1,
                      (_DWORD)a2,
                      (_DWORD)v8,
                      (_DWORD)v25,
                      v31,
                      (__int64)v22,
                      a7 + 1);
              v11 = v26;
              if ( !v26 )
              {
                goto LABEL_19;
              }
              goto LABEL_37;
            }
            v11 = v26;
LABEL_37:
            v22 = (_QWORD *)v30;
            if ( ++v23 >= 4u )
            {
              goto LABEL_19;
            }
          }
          v25 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(v31 + 24) + 16LL) + 28LL * (__int16)a4[v23 + 6]);
          goto LABEL_34;
        }
        goto LABEL_18;
      }
      v15 = LdrpCalcAllocSize(*v8, 2uLL);
      if ( v15 )
      {
        v16 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, v15);
        v17 = v16;
        if ( v16 )
        {
          memmove(v16, *a1, *a2);
          RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, (PVOID)*a1);
          v18 = (wchar_t **)a1;
          *a1 = v17;
          *v8 *= 2;
          goto LABEL_22;
        }
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, 0LL);
      }
    }
LABEL_18:
    v11 = 1;
    goto LABEL_19;
  }
  return 0;
}
