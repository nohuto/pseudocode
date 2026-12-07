/*
 * XREFs of CAppSuggestedLocationsIconHandler_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CExtractIconBase@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAppSuggestedLocationsIconHandler_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CExtractIconBase *v5; // rax
  CExtractIconBase *v6; // rbx
  _QWORD *v7; // rcx
  unsigned int v8; // edi

  *a3 = 0LL;
  v5 = (CExtractIconBase *)operator new(0x28uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    *((_QWORD *)v5 + 4) = 0LL;
    CExtractIconBase::CExtractIconBase(v5);
    *v7 = &CAppSuggestedLocationsIconHandler::`vftable'{for `IExtractIconA'};
    v7[1] = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
    v8 = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD *))CAppSuggestedLocationsIconHandler::`vftable'{for `IExtractIconA'})(
           v7,
           a2,
           a3);
    (*(void (__fastcall **)(CExtractIconBase *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
