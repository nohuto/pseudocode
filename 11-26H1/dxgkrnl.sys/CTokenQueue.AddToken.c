/*
 * XREFs of ?AddToken@CTokenQueue@@QEAAXPEAVCToken@@@Z
 * Callers:
 *     ?AddTokenToQueue@CTokenManager@@IEAAJPEAVCToken@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall CTokenQueue::AddToken(CTokenQueue *this, struct CToken *a2)
{
  __int64 v3; // rax
  CTokenQueue **v5; // rsi

  *((_DWORD *)this + 6) = 0;
  v3 = *(_QWORD *)this;
  if ( *(CTokenQueue **)(*(_QWORD *)this + 8LL) != this )
  {
    __fastfail(3u);
  }
  v5 = (CTokenQueue **)((char *)a2 + 8);
  *((_QWORD *)a2 + 2) = this;
  *((_QWORD *)a2 + 1) = v3;
  *(_QWORD *)(v3 + 8) = (char *)a2 + 8;
  *(_QWORD *)this = (char *)a2 + 8;
  if ( *((_DWORD *)a2 + 6) == 2 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(struct CToken *))(*(_QWORD *)a2 + 104LL))(a2) )
    {
      *((_QWORD *)this + 2) = a2;
    }
    if ( (*(unsigned __int8 (__fastcall **)(struct CToken *))(*(_QWORD *)a2 + 96LL))(a2)
      && (*v5 == this || (*(unsigned __int8 (__fastcall **)(__int64))(*((_QWORD *)*v5 - 1) + 88LL))((__int64)*v5 - 8)) )
    {
      (*(void (__fastcall **)(struct CToken *))(*(_QWORD *)a2 + 80LL))(a2);
    }
  }
}
