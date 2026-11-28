/*
 * XREFs of ??4?$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAAEAV0123@$$QEAV0123@@Z @ 0x180017A00
 * Callers:
 *     ??0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180092C88 (--0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::operator=(__int64 a1, __int64 a2)
{
  HMODULE v4; // rcx
  __int64 result; // rax
  signed int LastError; // eax
  unsigned __int64 v7; // rcx

  v4 = *(HMODULE *)(a1 + 8);
  if ( v4 )
  {
    if ( !FreeLibrary(v4) )
    {
      LastError = GetLastError();
      v7 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v7 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v7);
      JUMPOUT(0x180017A5CLL);
    }
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  result = a1;
  *(_QWORD *)(a2 + 8) = 0LL;
  return result;
}
