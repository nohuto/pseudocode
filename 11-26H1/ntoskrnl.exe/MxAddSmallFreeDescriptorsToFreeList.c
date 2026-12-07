/*
 * XREFs of MxAddSmallFreeDescriptorsToFreeList
 * Callers:
 *     MxCreateSparsePfnDatabase
 * Callees:
 *     KeQueryPerformanceCounter
 *     MxCreateFreePages
 */

LARGE_INTEGER __fastcall MxAddSmallFreeDescriptorsToFreeList(unsigned int a1)
{
  __int64 v1; // r14
  __int64 v2; // rdi
  __int64 v3; // r12
  _RTL_RB_TREE *v4; // r13
  __int64 v5; // r15
  LARGE_INTEGER v6; // rbx
  __int64 *v7; // rbp
  __int64 i; // rdi
  _RTL_BALANCED_NODE **v9; // rsi
  unsigned __int64 FreePages; // rax
  LARGE_INTEGER result; // rax
  __int64 v12; // r14
  LARGE_INTEGER v13; // rcx
  LARGE_INTEGER PerformanceFrequency; // [rsp+78h] [rbp+10h] BYREF

  v1 = a1;
  v2 = 250LL * a1;
  v3 = 0LL;
  PerformanceFrequency.QuadPart = 0LL;
  v4 = (_RTL_RB_TREE *)&MxBootState[v2];
  v5 = 0LL;
  v6 = KeQueryPerformanceCounter(&PerformanceFrequency);
  if ( PerformanceFrequency.QuadPart != 10000000 )
  {
    v6.QuadPart = 10000000 * v6.QuadPart / PerformanceFrequency.QuadPart;
  }
  v7 = &qword_141001800[v2];
  for ( i = 0LL; i != 2; ++i )
  {
    v9 = (_RTL_BALANCED_NODE **)&v7[4 * i];
    do
    {
      if ( *v9 == (_RTL_BALANCED_NODE *)v9 )
      {
        break;
      }
      ++v5;
      FreePages = MxCreateFreePages(v4, *v9, (*v9)[1].ParentValue);
      v3 += FreePages;
    }
    while ( FreePages );
  }
  PerformanceFrequency.QuadPart = 0LL;
  result = KeQueryPerformanceCounter(&PerformanceFrequency);
  if ( PerformanceFrequency.QuadPart != 10000000 )
  {
    result.QuadPart = 10000000 * result.QuadPart / PerformanceFrequency.QuadPart;
  }
  v12 = 2 * v1;
  v13 = v6;
  if ( result.QuadPart >= (unsigned __int64)v6.QuadPart )
  {
    v13 = result;
  }
  *(LARGE_INTEGER *)&MxDescriptorTimings[v12] = v6;
  *((_QWORD *)&MxDescriptorTimings[v12] + 1) = v13.QuadPart - v6.QuadPart;
  *(_QWORD *)&xmmword_140EF98B0[v12] = v5;
  *((_QWORD *)&xmmword_140EF98B0[v12] + 1) = v3;
  return result;
}
