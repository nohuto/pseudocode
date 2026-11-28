/*
 * XREFs of ??$MakeAndInitialize@VCFlightingRing@DataModel@SystemSettings@@UIFlightingRing@@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFlightingRing@@AEAPEBG1@Z @ 0x1801A58CC
 * Callers:
 *     ?CFlightingRing_CreateInstance@DataModel@SystemSettings@@YAJPEBG0PEAPEAUIFlightingRing@@@Z @ 0x1801A5A6C (-CFlightingRing_CreateInstance@DataModel@SystemSettings@@YAJPEBG0PEAPEAUIFlightingRing@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VUAssistServiceProvider@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800187B4 (--1-$MakeAllocator@VUAssistServiceProvider@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CFlightingRing@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A5998 (--0CFlightingRing@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CFlightingRing@DataModel@SystemSettings@@QEAAJPEBG0@Z @ 0x1801A5C28 (-RuntimeClassInitialize@CFlightingRing@DataModel@SystemSettings@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CFlightingRing,IFlightingRing,unsigned short const * &,unsigned short const * &>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3)
{
  SystemSettings::DataModel::CFlightingRing *v5; // rbx
  void *v7; // rax
  int v8; // esi
  SystemSettings::DataModel::CFlightingRing *v9; // rax
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // rdx
  void *v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v5 = 0LL;
  v7 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v7;
  if ( v7 )
  {
    v9 = (SystemSettings::DataModel::CFlightingRing *)SystemSettings::DataModel::CFlightingRing::CFlightingRing((SystemSettings::DataModel::CFlightingRing *)v7);
    v10 = *a3;
    v11 = *a2;
    v5 = v9;
    v13 = 0LL;
    v8 = SystemSettings::DataModel::CFlightingRing::RuntimeClassInitialize(v9, v11, v10);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CFlightingRing *, GUID *, _QWORD *))v5)(
             v5,
             &GUID_9aeefd70_8152_4e90_9a31_9efe04d62f23,
             a1);
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<UAssistServiceProvider>::~MakeAllocator<UAssistServiceProvider>(&v13);
  if ( v5 )
    (*(void (__fastcall **)(SystemSettings::DataModel::CFlightingRing *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v8;
}
