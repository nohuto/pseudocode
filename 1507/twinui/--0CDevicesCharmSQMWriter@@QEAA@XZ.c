/*
 * XREFs of ??0CDevicesCharmSQMWriter@@QEAA@XZ @ 0x1804721F0
 * Callers:
 *     ??$Make@VCDevicesCharmSQMWriter@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesCharmSQMWriter@@@12@XZ @ 0x1804713DC (--$Make@VCDevicesCharmSQMWriter@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCDevicesCharmSQMWriter@@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CDevicesCharmSQMWriter *__fastcall CDevicesCharmSQMWriter::CDevicesCharmSQMWriter(CDevicesCharmSQMWriter *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CDevicesCharmSQMWriter *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &IProjectCharmSession::`vftable';
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmSqmWriter,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CDevicesCharmSQMWriter::`vftable';
  result = this;
  *((_BYTE *)this + 16) = 0;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_WORD *)this + 48) = 0;
  *(_QWORD *)((char *)this + 100) = 0LL;
  *((_DWORD *)this + 27) = 0;
  *((_WORD *)this + 56) = 0;
  return result;
}
