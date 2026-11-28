/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a7c34c2cb40c1f86baa5750523166594_____lambda_a7c34c2cb40c1f86baa5750523166594___ @ 0x18017649C
 * Callers:
 *     ?LogScroll@CConnectedSearchShellService@@UEAAJPEBGW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x180180C60 (-LogScroll@CConnectedSearchShellService@@UEAAJPEBGW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@PEAU.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180049E7C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006ABF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     ??0?$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18009C130 (--0-$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1a5c691999ad70c6541160434092eb4_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1a5c691999ad70c6541160434092eb4_____ @ 0x180101264 (Microsoft--WRL--Details--MakeAllocator_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e1a5.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

volatile signed __int32 **__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a7c34c2cb40c1f86baa5750523166594_____lambda_a7c34c2cb40c1f86baa5750523166594___(
        volatile signed __int32 **a1,
        __int64 a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rax
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v4;
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    Microsoft::WRL::ComPtr<CExtensionListContextMenu>::ComPtr<CExtensionListContextMenu>(v5 + 2, (_QWORD *)a2);
    v5[4] = *(_QWORD *)(a2 + 16);
    v5[5] = *(_QWORD *)(a2 + 24);
    v6 = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_QWORD *)(a2 + 24) = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    v5[3] = v6;
    *((_BYTE *)v5 + 48) = 0;
    *(_BYTE *)(a2 + 32) = 1;
    v5[7] = *(_QWORD *)(a2 + 40);
    *((_DWORD *)v5 + 16) = *(_DWORD *)(a2 + 48);
    *((_DWORD *)v5 + 17) = *(_DWORD *)(a2 + 52);
    Microsoft::WRL::ComPtr<CExtensionListContextMenu>::ComPtr<CExtensionListContextMenu>(v5 + 9, (_QWORD *)(a2 + 56));
    *((_DWORD *)v5 + 20) = *(_DWORD *)(a2 + 64);
    *v5 = &off_1803E6008;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(*a1);
    *a1 = (volatile signed __int32 *)v5;
    v8 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1a5c691999ad70c6541160434092eb4_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1a5c691999ad70c6541160434092eb4_____(&v8);
  return a1;
}
