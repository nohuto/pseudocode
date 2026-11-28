/*
 * XREFs of ?Exec@CRegistryChangeListener@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180176580
 * Callers:
 *     <none>
 * Callees:
 *     ?_RestoreChangeCallback@CRegistryChangeListener@@AEAAJXZ @ 0x180176994 (-_RestoreChangeCallback@CRegistryChangeListener@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRegistryChangeListener::Exec(CRegistryChangeListener *this, const struct _GUID *a2, int a3)
{
  __int64 result; // rax
  __int64 v5; // rax

  result = 0LL;
  if ( *((_QWORD *)this + 7) )
  {
    if ( !a2 )
      return 2147746048LL;
    v5 = 0x4B2FFA9E23F53115LL - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&a2->Data1 == 0x4B2FFA9E23F53115LL )
      v5 = 0x971D0D7C43B93180uLL - *(_QWORD *)a2->Data4;
    if ( v5 || a3 )
    {
      return 2147746048LL;
    }
    else
    {
      CRegistryChangeListener::_RestoreChangeCallback(this);
      SetThreadpoolWait(*((PTP_WAIT *)this + 5), *((HANDLE *)this + 3), 0LL);
      (*((void (__fastcall **)(_QWORD))this + 7))(*((_QWORD *)this + 9));
      return 0LL;
    }
  }
  return result;
}
