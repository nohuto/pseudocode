/*
 * XREFs of ??$Callback@UIPopupEventHandler@@VCHostedFlow@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@PEAVCHostedFlow@@P83@EAAJPEAUIPopupWindow@@@Z@Z @ 0x1801C43B0
 * Callers:
 *     ?OnWindowHosted@CHostedFlow@@UEAAXPEAUHWND__@@@Z @ 0x1801C4FE0 (-OnWindowHosted@CHostedFlow@@UEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1801C4604 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@VNil@Details@23@V.c)
 */

_QWORD *__fastcall Microsoft::WRL::Callback<IPopupEventHandler,CHostedFlow,IPopupWindow *>(
        _QWORD *a1,
        __int64 a2,
        __int128 *a3)
{
  char *v5; // rdi
  char *v7; // rax
  char *v8; // rbx
  __int128 v9; // xmm6
  _QWORD *result; // rax

  v5 = 0LL;
  v7 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    v9 = *a3;
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v7);
    *((_QWORD *)v8 + 2) = a2;
    *(_QWORD *)v8 = &`Microsoft::WRL::Callback<IPopupEventHandler,CMobileBroadbandHelper,IPopupWindow *>'::`2'::ComObject::`vftable';
    v5 = v8;
    *(_OWORD *)(v8 + 24) = v9;
  }
  result = a1;
  *a1 = v5;
  return result;
}
