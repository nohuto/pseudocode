/*
 * XREFs of FlpDeleteGroupUnderLock
 * Callers:
 *     Fl8AddGroup
 *     Fl8DeleteGroup
 * Callees:
 *     FlpSerializedNdisRequestUnderLock
 *     PplFreeToLookasideList
 */

void __fastcall FlpDeleteGroupUnderLock(PEX_RUNDOWN_REF_CACHE_AWARE *Context, __int64 a2)
{
  signed __int64 v4; // rax
  bool v5; // cc
  signed __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  _QWORD *v9; // rdx

  v4 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 32), 0xFFFFFFFFFFFFFFFFuLL);
  v5 = v4 <= 1;
  v6 = v4 - 1;
  if ( v5 )
  {
    if ( v6 )
    {
      __fastfail(0xEu);
    }
    v7 = a2 + 16;
    v8 = *(_QWORD *)(a2 + 16);
    if ( *(_QWORD *)(v8 + 8) != a2 + 16 || (v9 = *(_QWORD **)(a2 + 24), *v9 != v7) )
    {
      __fastfail(3u);
    }
    *v9 = v8;
    *(_QWORD *)(v8 + 8) = v9;
    --*((_DWORD *)Context + 82);
    FlpSerializedNdisRequestUnderLock(Context, (__int64)FlpSerializedNdisDeleteGroupWorker, 0LL, 0LL, 0LL, 0LL);
    PplFreeToLookasideList((__int64)FlpGroupBlockPool, (void *)a2);
  }
}
