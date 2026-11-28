/*
 * XREFs of ??1CTriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180004124
 * Callers:
 *     _Microsoft::Diagnostics::CTriggerListener::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1800DE5DF (_Microsoft--Diagnostics--CTriggerListener--_scalar_deleting_destructor__--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CTriggerListener::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1800DE5EB (_Microsoft--Diagnostics--CTriggerListener--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CTriggerListener::CTriggerListener_::_1_::dtor$0 @ 0x1800E217C (_Microsoft--Diagnostics--CTriggerListener--CTriggerListener_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CTriggerListener::CTriggerListener_::_1_::dtor$1 @ 0x1800E2188 (_Microsoft--Diagnostics--CTriggerListener--CTriggerListener_--_1_--dtor$1.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CTriggerBuffer::~CTriggerBuffer(Microsoft::Diagnostics::CTriggerBuffer *this)
{
  void *v2; // rcx
  signed int LastError; // eax
  int v4; // edx
  unsigned int v5; // r8d
  unsigned __int64 v6; // rcx

  *((_QWORD *)this + 11) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v2 = (void *)*((_QWORD *)this + 12);
  if ( v2 )
  {
    if ( !CloseHandle(v2) )
    {
      LastError = GetLastError();
      v6 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v6 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v6, v4, v5);
      JUMPOUT(0x180004180LL);
    }
    *((_QWORD *)this + 12) = 0LL;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  std::deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::~deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>(this);
}
