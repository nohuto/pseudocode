/*
 * XREFs of RtlpMUIGetAllInstalledLang
 * Callers:
 *     RtlGetFileMUIPath
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlpAddLanguagesToMultiSZ
 */

char __fastcall RtlpMUIGetAllInstalledLang(__int64 a1, char **a2, _QWORD *a3)
{
  char v6; // si
  char *v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // ebx
  _WORD *v11; // r9
  unsigned int v13; // [rsp+40h] [rbp-28h] BYREF
  char *Heap_0; // [rsp+48h] [rbp-20h] BYREF
  __int64 v15[3]; // [rsp+50h] [rbp-18h] BYREF
  unsigned int v16; // [rsp+B8h] [rbp+50h] BYREF

  Heap_0 = 0LL;
  v16 = 0;
  v15[0] = 0LL;
  v13 = 520;
  v6 = 0;
  Heap_0 = (char *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x208uLL);
  v7 = Heap_0;
  if ( Heap_0 )
  {
    v8 = *(_QWORD *)(a1 + 24);
    v9 = 0LL;
    v16 = 0;
    v15[0] = 0LL;
    if ( *(_WORD *)(v8 + 6) )
    {
      v10 = 0;
      do
      {
        v11 = (_WORD *)(*(_QWORD *)(v8 + 16) + 28LL * v10);
        if ( (*v11 & 0x1000) == 0 )
        {
          RtlpAddLanguagesToMultiSZ((const void **)&Heap_0, &v16, &v13, v11, a1, (__int64)v15, 0);
        }
        v8 = *(_QWORD *)(a1 + 24);
        ++v10;
      }
      while ( v10 < *(unsigned __int16 *)(v8 + 6) );
      v7 = Heap_0;
      v9 = v16;
    }
    if ( (v9 & 1) == 0 )
    {
      v6 = 1;
      *(_WORD *)&v7[v9] = 0;
      *a2 = Heap_0;
      *a3 = v15[0];
    }
  }
  return v6;
}
