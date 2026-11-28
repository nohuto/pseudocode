/*
 * XREFs of ?SetReflowHint@CSubGroupLabelElement@@UEAAJAEBUELEMENT_REFLOW_HINT@@0HHH_N@Z @ 0x1802ECC60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1802B97DC (--4-$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??$Make@VCTileCustomReflowBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileCustomReflowBehavior@@@12@XZ @ 0x1802EC384 (--$Make@VCTileCustomReflowBehavior@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileCustomReflowBeha.c)
 */

__int64 __fastcall CSubGroupLabelElement::SetReflowHint(
        CSubGroupLabelElement *this,
        const struct ELEMENT_REFLOW_HINT *a2,
        const struct ELEMENT_REFLOW_HINT *a3,
        int a4,
        int a5)
{
  __int64 *v5; // rdi
  char *v10; // rax
  __int64 v11; // rsi
  __int64 v12; // rcx
  int v13; // eax
  __int128 v14; // xmm1
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v5 = (__int64 *)((char *)this + 72);
  if ( *((_QWORD *)this + 9) )
    goto LABEL_6;
  v10 = (char *)Microsoft::WRL::Details::Make<CTileCustomReflowBehavior>(&v16);
  Microsoft::WRL::ComPtr<CLauncherDragDropGestureProvider>::operator=(v5, v10);
  v11 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( *v5
    && (int)DirectUI::Element::AddBehavior((CSubGroupLabelElement *)((char *)this - 360), (struct IDuiBehavior *)*v5) >= 0 )
  {
LABEL_6:
    v12 = *v5;
    v13 = a5;
    *(_OWORD *)(v12 + 24) = *(_OWORD *)a2;
    *(_OWORD *)(v12 + 40) = *((_OWORD *)a2 + 1);
    *(_OWORD *)(v12 + 56) = *(_OWORD *)a3;
    v14 = *((_OWORD *)a3 + 1);
    *(_DWORD *)(v12 + 96) = -1;
    *(_DWORD *)(v12 + 88) = a4;
    *(_OWORD *)(v12 + 72) = v14;
    *(_DWORD *)(v12 + 92) = v13;
    *(_BYTE *)(v12 + 101) = 1;
  }
  return 0LL;
}
