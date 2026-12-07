/*
 * XREFs of ??0CFlipManagerSignal@@IEAA@_K_NPEAUFlipManagerTokenIFlipInfo@@@Z
 * Callers:
 *     ?Create@CFlipManagerSignal@@SAJ_K_NPEAUFlipManagerTokenIFlipInfo@@PEAPEAV1@@Z
 * Callees:
 *     <none>
 */

CFlipManagerSignal *__fastcall CFlipManagerSignal::CFlipManagerSignal(
        CFlipManagerSignal *this,
        __int64 a2,
        char a3,
        struct FlipManagerTokenIFlipInfo *a4)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  _QWORD *v8; // rdx

  *((_QWORD *)this + 7) = a2;
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &CFlipManagerSignal::`vftable';
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 10) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_BYTE *)this + 64) = a3;
  if ( a4 )
  {
    v5 = *((_QWORD *)a4 + 13);
    v6 = 0LL;
    if ( v5 )
    {
      v6 = *(_QWORD *)(v5 + 16);
      *(_QWORD *)(v5 + 16) = 0LL;
    }
    *((_QWORD *)this + 3) = v6;
  }
  v7 = (__int64)this + 16;
  v8 = (_QWORD *)(((unsigned __int64)this + 8) & -(__int64)(this != 0LL));
  if ( !this )
  {
    v7 = 8LL;
  }
  *v8 = v8;
  *(_QWORD *)v7 = v8;
  return this;
}
