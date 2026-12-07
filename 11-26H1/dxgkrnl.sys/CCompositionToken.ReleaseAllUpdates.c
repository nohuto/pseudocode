/*
 * XREFs of ?ReleaseAllUpdates@CCompositionToken@@IEAAXXZ
 * Callers:
 *     ?Discard@CCompositionToken@@UEAAXXZ
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall CCompositionToken::ReleaseAllUpdates(CCompositionToken *this)
{
  unsigned int i; // edi
  __int64 v3; // rsi
  void (__fastcall ***v4)(_QWORD); // rcx
  void *v5; // rcx
  void *v6; // rcx

  if ( *((_QWORD *)this + 9) )
  {
    for ( i = 0; i < *((_DWORD *)this + 20); ++i )
    {
      v3 = 32LL * i;
      v4 = *(void (__fastcall ****)(_QWORD))(*((_QWORD *)this + 9) + v3 + 24);
      if ( v4 )
      {
        (**v4)(v4);
      }
      v5 = *(void **)(*((_QWORD *)this + 9) + v3 + 8);
      if ( v5 )
      {
        ObfDereferenceObject(v5);
      }
    }
    v6 = (void *)*((_QWORD *)this + 9);
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 0);
    }
    *((_QWORD *)this + 9) = 0LL;
  }
  *((_DWORD *)this + 20) = 0;
}
