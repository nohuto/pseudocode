/*
 * XREFs of ?Discard@CFlipToken@@UEAAXXZ
 * Callers:
 *     ??1CFlipToken@@MEAA@XZ
 * Callees:
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?TraceStateChanged@CFlipToken@@AEBAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall CFlipToken::Discard(CFlipToken *this)
{
  char v2; // al
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rsi
  bool v5; // zf
  __int64 v6; // rdi
  __int64 v7; // rsi
  unsigned __int64 *v8; // rbx
  _QWORD **v9; // rdi
  _QWORD *j; // rax
  __int64 v11; // rdi
  __int64 v12; // r15
  char v13; // r14
  unsigned __int64 *v14; // rbp
  __int64 v15; // r8
  _QWORD **v16; // rdi
  _QWORD *i; // rax

  *((_DWORD *)this + 6) = 6;
  CFlipToken::TraceStateChanged(this);
  v2 = (*(__int64 (__fastcall **)(CFlipToken *))(*(_QWORD *)this + 144LL))(this);
  if ( !*((_BYTE *)this + 64) )
  {
    v3 = *((_QWORD *)this + 13);
    if ( v3 > 1 )
    {
      v4 = v3 - 1;
      v11 = *((_QWORD *)this + 6);
      v12 = *((_QWORD *)this + 7);
      v13 = v2;
      if ( *((_BYTE *)this + 65) )
      {
        v13 = 1;
      }
      KeEnterCriticalRegion();
      v14 = (unsigned __int64 *)(v11 + 48);
      ExAcquirePushLockSharedEx((PULONG_PTR)(v11 + 48), 0);
      if ( *(_DWORD *)(v11 + 160) )
      {
        v16 = (_QWORD **)(v11 + 144);
        for ( i = *v16; i != v16; i = (_QWORD *)*i )
        {
          if ( *(i - 1) == v12 )
          {
            LOBYTE(v15) = v13;
            (*(void (__fastcall **)(_QWORD *, unsigned __int64, __int64))(*(i - 3) + 112LL))(i - 3, v4, v15);
            break;
          }
        }
      }
      CPushLock::ReleaseLock(v14);
    }
  }
  v5 = *((_BYTE *)this + 578) == 0;
  *((_QWORD *)this + 13) = 0LL;
  if ( v5 )
  {
    v6 = *((_QWORD *)this + 6);
    v7 = *((_QWORD *)this + 7);
    *((_BYTE *)this + 578) = 1;
    KeEnterCriticalRegion();
    v8 = (unsigned __int64 *)(v6 + 48);
    ExAcquirePushLockSharedEx((PULONG_PTR)(v6 + 48), 0);
    if ( *(_DWORD *)(v6 + 160) )
    {
      v9 = (_QWORD **)(v6 + 144);
      for ( j = *v9; j != v9; j = (_QWORD *)*j )
      {
        if ( *(j - 1) == v7 )
        {
          (*(void (__fastcall **)(_QWORD *))(*(j - 3) + 128LL))(j - 3);
          break;
        }
      }
    }
    CPushLock::ReleaseLock(v8);
  }
}
