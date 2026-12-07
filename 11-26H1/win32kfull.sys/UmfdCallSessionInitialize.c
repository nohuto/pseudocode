/*
 * XREFs of ?UmfdCallSessionInitialize@@YAJXZ
 * Callers:
 *     ?UmfdSessionInitialize@@YAJXZ
 * Callees:
 *     ?Create@CMultipleConsumerWorkQueue@@SAQEAV1@XZ
 *     ?Destroy@CMultipleConsumerWorkQueue@@SAXQEAV1@@Z
 */

__int64 __fastcall UmfdCallSessionInitialize(__int64 a1, __int64 a2)
{
  int v2; // esi
  unsigned int v3; // edi
  __int64 v4; // r14
  _SLIST_HEADER ***v5; // rbx
  _SLIST_HEADER **v6; // rax
  int v7; // ecx
  __int64 v9; // rbp
  _SLIST_HEADER **v10; // rcx

  v2 = 0;
  v3 = 0;
  v4 = *(_QWORD *)(W32GetSessionState(a1, a2) + 104);
  v5 = (_SLIST_HEADER ***)(v4 + 48);
  while ( v2 >= 0 )
  {
    v6 = CMultipleConsumerWorkQueue::Create();
    if ( v6 )
    {
      v7 = 0;
      *v5 = v6;
      v2 = 0;
      *(v5 - 4) = v6;
    }
    else
    {
      v7 = -1073741801;
      v2 = -1073741801;
    }
    ++v3;
    ++v5;
    if ( v3 >= 4 )
    {
      if ( v7 >= 0 )
      {
        return (unsigned int)v2;
      }
      break;
    }
  }
  v9 = 0LL;
  if ( v3 > 1 )
  {
    do
    {
      v10 = *(_SLIST_HEADER ***)(v4 + 8 * v9 + 48);
      *(_QWORD *)(v4 + 8 * v9 + 16) = 0LL;
      CMultipleConsumerWorkQueue::Destroy(v10);
      *(_QWORD *)(v4 + 8 * v9 + 48) = 0LL;
      v9 = (unsigned int)(v9 + 1);
    }
    while ( (int)v9 + 1 < v3 );
  }
  return (unsigned int)v2;
}
