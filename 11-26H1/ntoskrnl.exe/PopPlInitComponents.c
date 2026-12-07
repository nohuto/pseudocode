/*
 * XREFs of PopPlInitComponents
 * Callers:
 *     PopPlInitDevice
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PopPlInitComponent
 */

__int64 __fastcall PopPlInitComponents(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 *a6,
        _QWORD *a7)
{
  _QWORD *Pool2; // rsi
  unsigned __int64 v8; // rdi
  int inited; // ebx
  unsigned __int64 i; // rbp
  __int64 v16; // [rsp+70h] [rbp+18h] BYREF

  Pool2 = 0LL;
  v16 = 0LL;
  v8 = 0LL;
  if ( !a3 )
  {
    goto LABEL_13;
  }
  if ( a2 + 24 * a3 > a5 )
  {
    inited = -1073741306;
    goto LABEL_14;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * a3, 'lPoP');
  if ( !Pool2 )
  {
    inited = -1073741670;
    goto LABEL_14;
  }
  if ( !a3 )
  {
LABEL_13:
    inited = 0;
    goto LABEL_14;
  }
  while ( 1 )
  {
    inited = PopPlInitComponent(a1, (__int128 *)(a2 + 24 * v8), a4, a5, &v16);
    if ( inited < 0 )
    {
      break;
    }
    Pool2[v8++] = v16;
    if ( v8 >= a3 )
    {
      goto LABEL_14;
    }
  }
  for ( i = 0LL; i < v8; ++i )
  {
    ExFreePoolWithTag((PVOID)Pool2[i], 'lPoP');
  }
  ExFreePoolWithTag(Pool2, 'lPoP');
  Pool2 = 0LL;
  v8 = 0LL;
LABEL_14:
  *a7 = Pool2;
  *a6 = v8;
  return (unsigned int)inited;
}
