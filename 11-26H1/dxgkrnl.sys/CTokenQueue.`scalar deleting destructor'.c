/*
 * XREFs of ??_GCTokenQueue@@AEAAPEAXI@Z
 * Callers:
 *     ?ReleaseToFrame@CTokenManager@@UEAAXPEAUICompositionFrame@@@Z
 *     ?RemoveTokenQueueTableEntry@CTokenManager@@IEAAXPEAUTokenQueueTableEntry@1@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     _guard_dispatch_icall
 */

CTokenQueue *__fastcall CTokenQueue::`scalar deleting destructor'(CTokenQueue *this)
{
  CTokenQueue *v1; // rax
  bool i; // zf
  CTokenQueue **v4; // rcx
  void (__fastcall ***v6)(_QWORD, __int64); // rbx

  v1 = (CTokenQueue *)*((_QWORD *)this + 1);
  for ( i = *(_QWORD *)v1 == (_QWORD)this; ; i = *(_QWORD *)v1 == (_QWORD)this )
  {
    if ( !i || (v4 = (CTokenQueue **)*((_QWORD *)v1 + 1), *v4 != v1) )
    {
      __fastfail(3u);
    }
    *((_QWORD *)this + 1) = v4;
    *v4 = this;
    if ( v1 == this )
    {
      break;
    }
    v6 = (void (__fastcall ***)(_QWORD, __int64))((char *)v1 - 8);
    (*(void (__fastcall **)(_QWORD *))(*((_QWORD *)v1 - 1) + 56LL))((_QWORD *)v1 - 1);
    (**v6)(v6, 1LL);
    v1 = (CTokenQueue *)*((_QWORD *)this + 1);
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  return this;
}
