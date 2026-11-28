/*
 * XREFs of ??1CByValueOperationInterrupt@@UEAA@XZ @ 0x1803AFE18
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCByValueOperationInterrupt@@UIConfirmationInterrupt@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803AFF14 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCByValueOperationInterr_ea_1803AFF14.c)
 *     ??_GCByValueConfirmationInterrupt@@UEAAPEAXI@Z @ 0x1803AFF7C (--_GCByValueConfirmationInterrupt@@UEAAPEAXI@Z.c)
 *     ??_GCByValueOperationInterrupt@@UEAAPEAXI@Z @ 0x1803AFFCC (--_GCByValueOperationInterrupt@@UEAAPEAXI@Z.c)
 *     ??_GCByValueSingleConflictInterrupt@@UEAAPEAXI@Z @ 0x1803B0004 (--_GCByValueSingleConflictInterrupt@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CByValueOperationInterrupt::~CByValueOperationInterrupt(CByValueOperationInterrupt *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 72);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 40);
  *((_QWORD *)this + 4) = &CMarshalByValue::`vftable';
}
