/*
 * XREFs of ?SetSummaryViewProvider@CTileView@@UEAAJPEAUISummaryViewProvider@@@Z @ 0x18011AF80
 * Callers:
 *     ?_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180121CC4 (-_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISummaryViewProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x18011F910 (-InternalRelease@-$ComPtr@UISummaryViewProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileView::SetSummaryViewProvider(CTileView *this, struct ISummaryViewProvider *a2)
{
  __int64 v3; // rsi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 2 * *((int *)this + 252) + 39);
  if ( *(struct ISummaryViewProvider **)(v3 + 504) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct ISummaryViewProvider *))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *(_QWORD *)(v3 + 504);
    *(_QWORD *)(v3 + 504) = a2;
    Microsoft::WRL::ComPtr<ISummaryViewProvider>::InternalRelease(&v5);
  }
  return 0LL;
}
