/*
 * XREFs of ?GetFrameByWindow@CApplicationFrameService@@UEAAJPEAUHWND__@@PEAPEAUIApplicationFrameProxy@@@Z
 * Callers:
 *     ?_GetApplicationFromFrame@CApplicationFrameService@@AEAAJPEAUIApplicationFrame@@PEAPEAUIImmersiveApplication@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIApplicationFrameProxy@@UIApplicationFrame@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationFrameService::GetFrameByWindow(
        CApplicationFrameService *this,
        HWND a2,
        struct IApplicationFrameProxy **a3)
{
  volatile int *v6; // rcx
  unsigned __int64 i; // r9
  unsigned int v8; // ebx
  __int64 *v9; // r8
  volatile int **v10; // r8
  volatile int *v11; // rcx
  volatile int *j; // rdx
  volatile int *v14; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<CApplicationFrameWrapper>::InternalRelease(&v14);
  v6 = 0LL;
  v14 = 0LL;
  for ( i = 0LL; ; ++i )
  {
    v8 = -2147023728;
    if ( i >= *((_QWORD *)this + 13) )
    {
      break;
    }
    v9 = (__int64 *)(*((_QWORD *)this + 12) + 8 * i);
    if ( *(HWND *)(*v9 + 80) == a2 )
    {
LABEL_4:
      Microsoft::WRL::ComPtr<CApplicationFrameWrapper>::InternalAddRef(v9);
      v14 = *v10;
      v11 = v14 + 2;
      *a3 = (struct IApplicationFrameProxy *)(v14 + 2);
      (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v11 + 8LL))(v11);
      v8 = 0;
      v6 = v14;
      goto LABEL_5;
    }
  }
  for ( j = 0LL; (unsigned __int64)j < *((_QWORD *)this + 9); j = (volatile int *)((char *)j + 1) )
  {
    v9 = (__int64 *)(*((_QWORD *)this + 8) + 8LL * (_QWORD)j);
    if ( *(HWND *)(*v9 + 80) == a2 )
    {
      goto LABEL_4;
    }
    v8 = -2147023728;
  }
LABEL_5:
  if ( v6 )
  {
    v14 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IApplicationFrameProxy,IApplicationFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::Release(
      (__int64)v6,
      j);
  }
  return v8;
}
