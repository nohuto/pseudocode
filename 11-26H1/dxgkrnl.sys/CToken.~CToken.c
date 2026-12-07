/*
 * XREFs of ??1CToken@@UEAA@XZ
 * Callers:
 *     ??1CFlipContentToken@@UEAA@XZ
 *     ??1CFlipToken@@MEAA@XZ
 *     ??_ECDisableScanoutToken@@UEAAPEAXI@Z
 *     ??_GCToken@@UEAAPEAXI@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall CToken::~CToken(CToken *this)
{
  void (__fastcall ***v2)(_QWORD); // rcx

  *(_QWORD *)this = &CToken::`vftable';
  v2 = (void (__fastcall ***)(_QWORD))*((_QWORD *)this + 12);
  if ( v2 )
  {
    (**v2)(v2);
  }
  ObfDereferenceObject(*((PVOID *)this + 6));
  *(_QWORD *)this = &CTokenBase::`vftable';
}
