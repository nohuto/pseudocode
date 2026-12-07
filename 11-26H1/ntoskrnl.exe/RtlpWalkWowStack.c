/*
 * XREFs of RtlpWalkWowStack
 * Callers:
 *     RtlpWalkFrameChain
 * Callees:
 *     ProbeForRead
 */

__int64 __fastcall RtlpWalkWowStack(
        __int64 a1,
        unsigned int *a2,
        __int64 a3,
        unsigned int *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        volatile void *Address)
{
  unsigned __int8 v11; // r13
  unsigned int v12; // ebx
  unsigned int v13; // eax
  unsigned int v14; // r8d
  unsigned int i; // r9d
  unsigned int *v16; // rdi
  char v18; // al
  unsigned int j; // r9d
  unsigned __int64 v20; // r8
  _KPROCESS *Process; // rcx
  unsigned int v22; // ecx

  v11 = 1;
  v12 = *(_DWORD *)(a3 + 8196);
  if ( v12 <= (unsigned int)Address )
  {
    return 0;
  }
  ProbeForRead((volatile void *)(unsigned int)Address, v12 - (unsigned int)Address, 4u);
  v13 = *a4;
  if ( a2 )
  {
    if ( a5 > v13 )
    {
      if ( v13 >= a6 )
      {
        *(_QWORD *)(a1 + 8LL * (v13 - a6)) = *a2;
      }
      v16 = a4;
      ++*a4;
    }
    else
    {
      v16 = a4;
    }
    goto LABEL_13;
  }
  v14 = (unsigned int)Address;
  for ( i = 0; i < 2 && v13 < a5 && v14 < v12 && v14 >= (unsigned int)Address && v12 - v14 >= 4; ++i )
  {
    if ( v13 >= a6 )
    {
      *(_QWORD *)(a1 + 8LL * (v13 - a6)) = *(unsigned int *)v14;
    }
    v14 += 4;
    ++v13;
  }
  v16 = a4;
  *a4 = v13;
  if ( v13 < a5 )
  {
LABEL_13:
    v18 = 1;
    for ( j = *v16; ; ++j )
    {
      if ( j >= a5 || a7 >= v12 )
      {
        goto LABEL_21;
      }
      if ( v18 )
      {
        if ( a7 < (unsigned int)Address )
        {
          *v16 = j;
          return v11;
        }
      }
      else if ( a7 <= (unsigned int)Address )
      {
        goto LABEL_21;
      }
      if ( v12 - a7 < 8 )
      {
        goto LABEL_21;
      }
      v20 = *(unsigned int *)(a7 + 4LL);
      if ( (unsigned int)Address <= (unsigned int)v20 && (unsigned int)v20 < v12 )
      {
        goto LABEL_21;
      }
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( (unsigned int)v20 < 0x10000 || v20 >= *(_QWORD *)&Process[1].PrimaryGroup )
      {
        goto LABEL_21;
      }
      v22 = *(_DWORD *)a7;
      if ( j >= a6 )
      {
        *(_QWORD *)(a1 + 8LL * (j - a6)) = v20;
      }
      if ( a7 >= v22 || v22 >= v12 )
      {
        ++j;
LABEL_21:
        *v16 = j;
        return v11;
      }
      a7 = v22;
      v18 = 0;
    }
  }
  return v11;
}
