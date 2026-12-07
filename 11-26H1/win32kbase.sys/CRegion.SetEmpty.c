/*
 * XREFs of ?SetEmpty@CRegion@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 */

void __fastcall CRegion::SetEmpty(CRegion *this)
{
  char **v1; // rbx

  v1 = (char **)*((_QWORD *)this + 2);
  if ( v1 )
  {
    if ( qword_1402ACAE8 )
    {
      (*(void (__fastcall **)(_QWORD))(*qword_1402ACAE8 + 112LL))(*((_QWORD *)this + 2));
    }
    else if ( *v1 )
    {
      GreDeleteFastMutex(*v1);
    }
    GreDeleteFastMutex((char *)v1);
    *((_QWORD *)this + 2) = 0LL;
  }
  *((_DWORD *)this + 3) = 0;
}
