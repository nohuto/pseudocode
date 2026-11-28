/*
 * XREFs of ??0CPickerControllerInProcServer@@QEAA@XZ @ 0x180410B88
 * Callers:
 *     ??$MakeAndInitialize@VCPickerControllerInProcServer@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18040FCEC (--$MakeAndInitialize@VCPickerControllerInProcServer@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPE.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CPickerControllerInProcServer *__fastcall CPickerControllerInProcServer::CPickerControllerInProcServer(
        CPickerControllerInProcServer *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CPickerControllerInProcServer *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPickerController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CPickerControllerInProcServer::`vftable';
  result = this;
  *((_QWORD *)this + 2) = 0LL;
  return result;
}
