/*
 * XREFs of AslStringDuplicate
 * Callers:
 *     AslRegistryGetString
 * Callees:
 *     AslFree
 *     AslLogCallPrintf
 *     RtlStringCchCopyW
 *     RtlStringCchLengthW
 *     RtlULongLongMult
 */

__int64 __fastcall AslStringDuplicate(_QWORD *a1, _WORD *a2)
{
  void *v4; // rdi
  int v5; // eax
  ULONGLONG v6; // rdx
  int v7; // ebx
  const char *v8; // r9
  __int64 v9; // r8
  ULONGLONG v10; // rsi
  _WORD *Heap; // rax
  unsigned __int64 v13; // [rsp+70h] [rbp+18h] BYREF
  ULONGLONG pullResult; // [rsp+78h] [rbp+20h] BYREF

  v13 = 0LL;
  pullResult = 0LL;
  v4 = 0LL;
  *a1 = 0LL;
  if ( !a2 )
  {
    goto LABEL_18;
  }
  v5 = RtlStringCchLengthW(a2, (__int64)a2, &v13);
  v7 = v5;
  if ( v5 < 0 )
  {
    v8 = "RtlStringCchLengthW failed [%x]";
    v9 = 590LL;
LABEL_4:
    AslLogCallPrintf(1LL, (__int64)"AslStringDuplicate", v9, (__int64)v8, v5);
    goto LABEL_19;
  }
  v10 = v13 + 1;
  if ( v13 + 1 < v13 )
  {
    v10 = -1LL;
    v7 = -1073741675;
  }
  else
  {
    v7 = 0;
  }
  v13 = v10;
  if ( v7 >= 0 )
  {
    v5 = RtlULongLongMult(v10, v6, &pullResult);
    v7 = v5;
    if ( v5 < 0 )
    {
      v8 = "SIZE_T arithmetic failed [%x]";
      v9 = 608LL;
      goto LABEL_4;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, pullResult);
    v4 = Heap;
    if ( !Heap )
    {
      v7 = -1073741801;
      AslLogCallPrintf(1LL, (__int64)"AslStringDuplicate", 615LL, (__int64)"Out of memory");
      goto LABEL_19;
    }
    v5 = RtlStringCchCopyW(Heap, v10, (__int64)a2);
    v7 = v5;
    if ( v5 < 0 )
    {
      v8 = "RtlStringCchCopyW failed [%x]";
      v9 = 632LL;
      goto LABEL_4;
    }
    *a1 = v4;
    v4 = 0LL;
LABEL_18:
    v7 = 0;
    goto LABEL_19;
  }
  AslLogCallPrintf(1LL, (__int64)"AslStringDuplicate", 602LL, (__int64)"SIZE_T arithmetic failed [%x]", v7);
LABEL_19:
  AslFree(NtCurrentPeb()->ProcessHeap, v4);
  return (unsigned int)v7;
}
