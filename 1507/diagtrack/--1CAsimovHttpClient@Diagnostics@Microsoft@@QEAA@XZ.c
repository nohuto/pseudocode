/*
 * XREFs of ??1CAsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ @ 0x180060004
 * Callers:
 *     ??1CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x180060AB8 (--1CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::CAsimovUploader_::_1_::dtor$4 @ 0x1800E548C (_Microsoft--Diagnostics--CAsimovUploader--CAsimovUploader_--_1_--dtor$4.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovHttpClient::~CAsimovHttpClient(
        Microsoft::Diagnostics::CAsimovHttpClient *this)
{
  void *v2; // rcx
  signed int LastError; // eax
  unsigned __int64 v4; // rcx

  *((_QWORD *)this + 17) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v2 = (void *)*((_QWORD *)this + 18);
  if ( v2 )
  {
    if ( !CloseHandle(v2) )
    {
      LastError = GetLastError();
      v4 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v4 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v4);
      JUMPOUT(0x1800600EDLL);
    }
    *((_QWORD *)this + 18) = 0LL;
  }
  if ( *((_QWORD *)this + 16) >= 8uLL )
    operator delete(*((void **)this + 13));
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 7LL;
  *((_WORD *)this + 52) = 0;
  if ( *((_QWORD *)this + 11) >= 8uLL )
    operator delete(*((void **)this + 8));
  *((_QWORD *)this + 11) = 7LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_WORD *)this + 32) = 0;
  if ( *((_QWORD *)this + 7) >= 8uLL )
    operator delete(*((void **)this + 4));
  *((_QWORD *)this + 7) = 7LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_WORD *)this + 16) = 0;
  if ( *((_QWORD *)this + 3) >= 8uLL )
    operator delete(*(void **)this);
  *((_QWORD *)this + 3) = 7LL;
  *((_QWORD *)this + 2) = 0LL;
  *(_WORD *)this = 0;
}
