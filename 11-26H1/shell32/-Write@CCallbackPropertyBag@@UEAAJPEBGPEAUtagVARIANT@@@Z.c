/*
 * XREFs of ?Write@CCallbackPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x180158A00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCallbackPropertyBag::Write(
        CCallbackPropertyBag *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3)
{
  __int64 v5; // rcx
  int v6; // edi

  v5 = *((_QWORD *)this + 4);
  v6 = -2147467259;
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, struct tagVARIANT *))(*(_QWORD *)v5 + 32LL))(
           v5,
           a2,
           a3);
    if ( v6 >= 0 )
      (*((void (__fastcall **)(_QWORD, const unsigned __int16 *))this + 3))(*((_QWORD *)this + 2), a2);
  }
  return (unsigned int)v6;
}
