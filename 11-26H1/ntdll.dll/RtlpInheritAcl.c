/*
 * XREFs of RtlpInheritAcl
 * Callers:
 *     RtlpConvertAclToAutoInherit
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlpInheritAcl2
 */

__int64 __fastcall RtlpInheritAcl(
        unsigned __int8 *a1,
        unsigned __int8 *a2,
        int a3,
        char a4,
        char a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        _DWORD *a11,
        int a12,
        __int64 a13,
        unsigned int a14,
        PVOID *a15,
        _BYTE *a16,
        int *a17)
{
  struct _PEB *v17; // rax
  __int16 v19; // bx
  unsigned int v22; // r12d
  void *ProcessHeap; // r13
  unsigned int v24; // ecx
  unsigned int v25; // eax
  PVOID *v26; // r15
  _WORD *Heap_0; // rax
  __int64 v29; // [rsp+20h] [rbp-A8h]
  unsigned int v30; // [rsp+90h] [rbp-38h]
  unsigned int v31; // [rsp+E0h] [rbp+18h] BYREF

  v17 = NtCurrentPeb();
  v19 = a3;
  if ( a3 || a1 )
  {
    v22 = 0;
    ProcessHeap = v17->ProcessHeap;
    v24 = 0;
    v25 = 200;
    v26 = a15;
    v31 = 200;
    while ( 1 )
    {
      v30 = v24;
      if ( v24 >= 2 )
      {
        return v22;
      }
      Heap_0 = RtlAllocateHeap_0(ProcessHeap, NtdllBaseTag + 1310720, v25);
      *v26 = Heap_0;
      if ( !Heap_0 )
      {
        break;
      }
      LOBYTE(v29) = a5;
      v22 = RtlpInheritAcl2(
              a1,
              a2,
              v19,
              a4,
              v29,
              a6,
              a7,
              a8,
              a9,
              a10,
              a11,
              a12,
              a13,
              a14,
              (int *)&v31,
              Heap_0,
              a16,
              a17);
      if ( (v22 & 0x80000000) == 0 )
      {
        if ( !v31 )
        {
          RtlFreeHeap_0(ProcessHeap, 0, *v26);
          *v26 = 0LL;
        }
        return v22;
      }
      RtlFreeHeap_0(ProcessHeap, 0, *v26);
      *v26 = 0LL;
      if ( v22 != -1073741789 )
      {
        return v22;
      }
      v25 = v31;
      v24 = v30 + 1;
    }
    return 3221225495LL;
  }
  else
  {
    *a16 = 0;
    *a17 = a5 != 0 ? 0x400 : 0;
    *a15 = 0LL;
    return 2147483659LL;
  }
}
