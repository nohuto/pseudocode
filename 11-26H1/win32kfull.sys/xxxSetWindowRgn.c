/*
 * XREFs of xxxSetWindowRgn
 * Callers:
 *     NtUserSetWindowRgn
 *     NtUserSetWindowRgnEx
 * Callees:
 *     ?_DeferWindowPos@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@1HHHHIW4ZBID@@@Z
 *     InternalBeginDeferWindowPos
 *     MirrorRegion
 *     xxxEndDeferWindowPosEx
 */

__int64 __fastcall xxxSetWindowRgn(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  int v5; // ebp
  unsigned __int64 v7; // rax
  __int64 v8; // rbx
  _OWORD *v9; // rcx
  __int64 v10; // rax

  v4 = 0;
  v5 = a3;
  if ( a2 )
  {
    v7 = UserValidateCopyRgn(a2);
    v8 = v7;
    if ( !v7 )
    {
LABEL_9:
      GreDeleteObject(v8);
      return v4;
    }
    MirrorRegion(a1, v7, 0);
  }
  else
  {
    v8 = 1LL;
  }
  v9 = InternalBeginDeferWindowPos(1LL, a2, a3, a4);
  if ( !v9
    || (v10 = _DeferWindowPos((__int64)v9, a1, 0LL, 0LL, 0, 0, 0, v5 != 0 ? 16783415 : 16783423, 0)) == 0
    || (*(_QWORD *)(*(_QWORD *)(v10 + 40) + 112LL) = v8, (v4 = xxxEndDeferWindowPosEx((struct tagSMWP *)v10, 0)) == 0) )
  {
    if ( v8 != 1 )
    {
      goto LABEL_9;
    }
  }
  return v4;
}
