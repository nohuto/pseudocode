/*
 * XREFs of ?PreUninitialize@CCachedSTAObject@@UEAAJK@Z @ 0x1800281B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x18006239C (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     TlsSetValue_0 @ 0x18013BC42 (TlsSetValue_0.c)
 */

__int64 __fastcall CCachedSTAObject::PreUninitialize(ULARGE_INTEGER *this, int a2)
{
  if ( a2 == 1 )
  {
    this[5].LowPart = 0;
    CoRevokeInitializeSpy(this[2]);
    ((void (__fastcall *)(_QWORD))IUnknown_RemoveBackReferences)((ULARGE_INTEGER)this[4].QuadPart);
    SafeRelease<IUnknown>(&this[4]);
    TlsSetValue_0(this[3].LowPart, 0LL);
  }
  return 0LL;
}
