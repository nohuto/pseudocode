/*
 * XREFs of ?PointerDown@CMultitaskingViewElementBase@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180393D00
 * Callers:
 *     ?PointerDown@CMultitaskingViewFrameElement@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180396540 (-PointerDown@CMultitaskingViewFrameElement@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerIn.c)
 *     ?PointerDown@CMultitaskingViewButtonElement@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18039EF70 (-PointerDown@CMultitaskingViewButtonElement@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerI.c)
 * Callees:
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180089C40 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA?AVMultitaskingViewPointerInputArgs@@AEBV2@@Z @ 0x180394390 (-_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA-AVMultitaskingViewPointerInputArgs@@AEB.c)
 *     ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18039440C (-_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 */

char __fastcall CMultitaskingViewElementBase::PointerDown(__int64 a1, unsigned int a2, __int64 a3)
{
  char v6; // cl
  __int64 *v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // rbx
  _BYTE v11[56]; // [rsp+20h] [rbp-38h] BYREF

  CMultitaskingViewElementBase::_PointerMove(
    (CMultitaskingViewElementBase *)a1,
    (const struct MultitaskingViewPointerInputArgs *)a3);
  v6 = 0;
  if ( !*(_DWORD *)(a1 + 92) )
  {
    *(_DWORD *)(a1 + 92) = a2;
    *(_OWORD *)(a1 + 96) = *(_OWORD *)a3;
    *(_DWORD *)(a1 + 112) = *(_DWORD *)(a3 + 16);
    if ( *(_QWORD *)(a1 + 128) )
    {
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(
        (CMultitaskingViewElementBase **)(a1 + 120),
        (volatile int *)(a1 + 128));
      v7 = *(__int64 **)(a1 + 120);
      v8 = *v7;
      v9 = CMultitaskingViewElementBase::_MapArgumentsToChild(a1, v11, a3);
      return (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64))(v8 + 192))(v7, a2, v9);
    }
  }
  return v6;
}
