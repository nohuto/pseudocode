/*
 * XREFs of ?_EnsureCollectionSink@CDefView@@AEAAJXZ @ 0x18004637C
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x180044824 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CDefView::_EnsureCollectionSink(CDefView *this)
{
  __int64 result; // rax
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  __int64 v5; // rcx

  result = 0LL;
  if ( !*((_QWORD *)this + 165) )
  {
    v3 = operator new(0x38uLL);
    v4 = v3;
    if ( v3 )
    {
      v5 = *((_QWORD *)this + 90);
      *v3 = &CDefViewSink::`vftable'{for `ICollectionEventSink'};
      v3[1] = &CDefViewSink::`vftable'{for `IEventNotificationCallback'};
      v3[2] = &CDefViewSink::`vftable'{for `ISearchQueryStateSink'};
      *((_DWORD *)v3 + 6) = 1;
      v3[4] = v5;
      v3[5] = this;
      *((_DWORD *)v3 + 12) = GetCurrentThreadId();
      *((_QWORD *)this + 165) = v4;
      return 0LL;
    }
    else
    {
      *((_QWORD *)this + 165) = 0LL;
      return 2147942414LL;
    }
  }
  return result;
}
