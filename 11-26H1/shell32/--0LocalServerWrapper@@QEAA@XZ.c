/*
 * XREFs of ??0LocalServerWrapper@@QEAA@XZ @ 0x180245B2C
 * Callers:
 *     ??$MakeAndInitialize@VLocalSTAServerWrapper@@V1@AEAH@Details@WRL@Microsoft@@YAJPEAPEAVLocalSTAServerWrapper@@AEAH@Z @ 0x180063560 (--$MakeAndInitialize@VLocalSTAServerWrapper@@V1@AEAH@Details@WRL@Microsoft@@YAJPEAPEAVLocalSTASe.c)
 *     ??$MakeAndInitialize@VLocalServerWrapper@@UIUnknown@@AEAH@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAH@Z @ 0x180236098 (--$MakeAndInitialize@VLocalServerWrapper@@UIUnknown@@AEAH@Details@WRL@Microsoft@@YAJPEAPEAUIUnkn.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x18005DE7C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 */

LocalServerWrapper *__fastcall LocalServerWrapper::LocalServerWrapper(LocalServerWrapper *this)
{
  LocalServerWrapper *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(this);
  *(_QWORD *)this = &LocalServerWrapper::`vftable';
  result = this;
  *((_DWORD *)this + 4) = 0;
  return result;
}
