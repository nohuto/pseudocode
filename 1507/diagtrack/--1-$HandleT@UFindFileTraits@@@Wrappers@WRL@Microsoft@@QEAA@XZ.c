/*
 * XREFs of ??1?$HandleT@UFindFileTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180018024
 * Callers:
 *     _Microsoft::Diagnostics::Utils::CopyFiles_::_1_::dtor$2 @ 0x1800DF173 (_Microsoft--Diagnostics--Utils--CopyFiles_--_1_--dtor$2.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

int __fastcall Microsoft::WRL::Wrappers::HandleT<FindFileTraits>::~HandleT<FindFileTraits>(_QWORD *a1)
{
  void **v1; // rax
  void *v3; // rcx
  signed int LastError; // eax
  unsigned __int64 v5; // rcx

  v1 = &Microsoft::WRL::Wrappers::HandleT<FindFileTraits>::`vftable';
  *a1 = &Microsoft::WRL::Wrappers::HandleT<FindFileTraits>::`vftable';
  v3 = (void *)a1[1];
  if ( v3 != (void *)-1LL )
  {
    LODWORD(v1) = FindClose(v3);
    if ( !(_DWORD)v1 )
    {
      LastError = GetLastError();
      v5 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v5 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v5);
      JUMPOUT(0x18001806FLL);
    }
    a1[1] = -1LL;
  }
  return (int)v1;
}
