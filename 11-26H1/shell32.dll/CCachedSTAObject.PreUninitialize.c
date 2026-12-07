/*
 * XREFs of ?PreUninitialize@CCachedSTAObject@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCachedSTAObject::PreUninitialize(ULARGE_INTEGER *this, int a2)
{
  ULARGE_INTEGER v4; // rcx

  if ( a2 == 1 )
  {
    this[5].LowPart = 0;
    CoRevokeInitializeSpy(this[2]);
    IUnknown_RemoveBackReferences(this[4].QuadPart);
    v4 = this[4];
    if ( v4.QuadPart )
    {
      (*(void (__fastcall **)(ULARGE_INTEGER))(*(_QWORD *)v4.QuadPart + 16LL))(v4);
      this[4].QuadPart = 0LL;
    }
    TlsSetValue(this[3].LowPart, 0LL);
  }
  return 0LL;
}
