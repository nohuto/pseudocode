/*
 * XREFs of ?Register@PickerBehaviorFactory@@SAJXZ @ 0x180418220
 * Callers:
 *     ?_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x18041C088 (-_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z.c)
 * Callees:
 *     ??1BehaviorEngineHelper@@QEAA@XZ @ 0x180109564 (--1BehaviorEngineHelper@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?RegisterBehaviorFactory@BehaviorEngineHelper@@QEAAJPEBGPEAUIDuiBehaviorFactory@@@Z @ 0x1804182E0 (-RegisterBehaviorFactory@BehaviorEngineHelper@@QEAAJPEBGPEAUIDuiBehaviorFactory@@@Z.c)
 *     ?Release@PickerBehaviorFactory@@UEAAKXZ @ 0x180418470 (-Release@PickerBehaviorFactory@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 PickerBehaviorFactory::Register(void)
{
  _DWORD *v0; // rbx
  unsigned int v1; // edi
  _DWORD *v3; // [rsp+40h] [rbp+8h] BYREF

  v0 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v0;
  if ( v0 )
  {
    *(_QWORD *)v0 = &PickerBehaviorFactory::`vftable';
    v0[2] = 1;
  }
  else
  {
    v0 = 0LL;
  }
  if ( v0 )
  {
    v3 = 0LL;
    v1 = BehaviorEngineHelper::RegisterBehaviorFactory(
           (BehaviorEngineHelper *)&v3,
           L"Picker",
           (struct IDuiBehaviorFactory *)v0);
    PickerBehaviorFactory::Release((PickerBehaviorFactory *)v0);
    BehaviorEngineHelper::~BehaviorEngineHelper((BehaviorEngineHelper *)&v3);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v1;
}
