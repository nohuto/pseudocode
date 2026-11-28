/*
 * XREFs of ?_TransitionItemOffline@CCscWorkOfflineTaskDialog@@AEAAJHPEAH@Z @ 0x180482024
 * Callers:
 *     ?_OnOptionsButtonClicked@CCscWorkOfflineTaskDialog@@AEAAJH@Z @ 0x180481D28 (-_OnOptionsButtonClicked@CCscWorkOfflineTaskDialog@@AEAAJH@Z.c)
 *     ?_OnProgressTimer@CCscWorkOfflineTaskDialog@@AEAAXK@Z @ 0x180481DC4 (-_OnProgressTimer@CCscWorkOfflineTaskDialog@@AEAAXK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x1802FF214 (-DoTask@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscComTaskContext@@@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCscWorkOfflineTaskDialog::_TransitionItemOffline(CCscWorkOfflineTaskDialog *this, int a2, int *a3)
{
  __int64 result; // rax
  __int64 i; // rdi
  __int64 v8; // rax
  _QWORD v9[4]; // [rsp+20h] [rbp-48h] BYREF
  int v10; // [rsp+40h] [rbp-28h]
  int v11; // [rsp+44h] [rbp-24h]

  *a3 = 0;
  result = 0LL;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 110); i = (unsigned int)(i + 1) )
  {
    v8 = **(_QWORD **)(*((_QWORD *)this + 54) + 8 * i);
    v9[1] = 0LL;
    v9[0] = &CTransitionCscScopeOfflineTask::`vftable';
    v9[2] = v8;
    v9[3] = *(_QWORD *)this;
    v10 = 0;
    v11 = a2;
    result = CComTaskThread<CCscComTaskContext>::DoTask(*((_QWORD *)this + 53), (__int64)v9);
    *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 54) + 8 * i) + 8LL) = result;
    if ( (int)result >= 0 )
      *a3 |= v10;
  }
  return result;
}
