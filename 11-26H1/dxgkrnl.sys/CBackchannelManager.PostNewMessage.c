/*
 * XREFs of ?PostNewMessage@CBackchannelManager@@UEAAXPEAVCFlipConsumerMessage@@@Z
 * Callers:
 *     ?PostNewMessage@CDWMBackchannelManager@@UEAAXPEAVCFlipConsumerMessage@@@Z
 * Callees:
 *     ?AddRef@CFlipPropertySetBase@@QEAAKXZ
 */

void __fastcall CBackchannelManager::PostNewMessage(PRKEVENT *this, struct CFlipConsumerMessage *a2)
{
  _KEVENT *v4; // rdi
  _KEVENT *v5; // rdx
  _KEVENT **v6; // rcx
  __int64 v7; // rax

  if ( *((_DWORD *)this + 6) < *((_DWORD *)this + 7) )
  {
    v4 = (_KEVENT *)(this + 1);
    if ( *(_KEVENT **)&v4->Header.Lock == v4 )
    {
      KeSetEvent(this[4], 1, 0);
    }
    v5 = (_KEVENT *)(((unsigned __int64)a2 + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)a2 >> 64));
    v6 = (_KEVENT **)this[2];
    if ( *v6 != v4 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)&v5->Header.Lock = v4;
    v7 = (__int64)a2 + 56;
    if ( !a2 )
    {
      v7 = 8LL;
    }
    *(_QWORD *)v7 = v6;
    *v6 = v5;
    this[2] = v5;
    CFlipPropertySetBase::AddRef(a2);
    ++*((_DWORD *)this + 6);
  }
}
