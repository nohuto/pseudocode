/*
 * XREFs of ??$MakeAndInitialize@VHostingAnimationListener@@V1@PEAVTouchKeyboardExperienceManager@@W4AnimationType@@@Details@WRL@Microsoft@@YAJPEAPEAVHostingAnimationListener@@$$QEAPEAVTouchKeyboardExperienceManager@@$$QEAW4AnimationType@@@Z
 * Callers:
 *     ??0TouchKeyboardExperienceManager@@QEAA@XZ
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIDWMStoryboardListener@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<HostingAnimationListener,HostingAnimationListener,TouchKeyboardExperienceManager *,enum AnimationType>(
        __int64 *a1,
        _QWORD *a2,
        int *a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rbx
  volatile int *v8; // rdx
  int v9; // ecx
  signed __int64 v10; // rax
  signed __int64 v11; // rtt

  *a1 = 0LL;
  v6 = operator new(56LL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = (__int64)v6;
  if ( !v6 )
  {
    return 2147942414LL;
  }
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IDWMStoryboardListener>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IDWMStoryboardListener>(v6);
  *(_QWORD *)(v7 + 40) = 0LL;
  *(_QWORD *)v7 = &HostingAnimationListener::`vftable';
  *(_QWORD *)(v7 + 8) = &HostingAnimationListener::`vftable'{for `IDWMStoryboardListener'};
  *(_DWORD *)(v7 + 48) = 0;
  *(_QWORD *)(v7 + 16) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IDWMStoryboardListener>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource>'};
  v9 = *a3;
  *(_QWORD *)(v7 + 40) = *a2;
  *(_DWORD *)(v7 + 48) = v9;
  v10 = *(_QWORD *)(v7 + 32);
  while ( v10 >= 0 )
  {
    if ( (_DWORD)v10 != 0x7FFFFFFF )
    {
      v11 = v10;
      v10 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 32), v10 + 1, v10);
      if ( v11 != v10 )
      {
        continue;
      }
    }
    goto LABEL_6;
  }
  Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v10 + 16), v8);
LABEL_6:
  *a1 = v7;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveWindowMessageNotification>::Release(v7);
  return 0LL;
}
