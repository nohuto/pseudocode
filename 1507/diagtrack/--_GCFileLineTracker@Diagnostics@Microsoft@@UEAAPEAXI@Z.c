/*
 * XREFs of ??_GCFileLineTracker@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18005BBB0
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

Microsoft::Diagnostics::CFileLineTracker *__fastcall Microsoft::Diagnostics::CFileLineTracker::`scalar deleting destructor'(
        Microsoft::Diagnostics::CFileLineTracker *this,
        char a2)
{
  void *v4; // rcx
  void *v5; // rcx
  signed int LastError; // eax
  unsigned __int64 v8; // rcx

  *((_QWORD *)this + 3) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v4 = (void *)*((_QWORD *)this + 4);
  if ( v4 != (void *)-1LL )
  {
    if ( !CloseHandle(v4) )
    {
      LastError = GetLastError();
      v8 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v8 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v8);
      JUMPOUT(0x18005BC3ALL);
    }
    *((_QWORD *)this + 4) = -1LL;
  }
  v5 = (void *)*((_QWORD *)this + 2);
  if ( v5 )
    VirtualFree(v5, 0LL, 0x8000u);
  *(_QWORD *)this = &Microsoft::Diagnostics::CMetadata::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
