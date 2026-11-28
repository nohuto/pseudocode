/*
 * XREFs of ?Run@?$ObservablePropertyCallback@V_lambda_3dc425777d6d30cd0564c3f8fc392792_@@@@UEAAXXZ @ 0x1803A23F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InvalidateThumbnailVisual@SwitchItemThumbnailElement@@IEAAXXZ @ 0x1803A2098 (-InvalidateThumbnailVisual@SwitchItemThumbnailElement@@IEAAXXZ.c)
 */

__int64 __fastcall ObservablePropertyCallback<_lambda_3dc425777d6d30cd0564c3f8fc392792_>::Run(__int64 a1)
{
  SwitchItemThumbnailElement *v1; // rbx
  __int64 result; // rax

  v1 = *(SwitchItemThumbnailElement **)(*(_QWORD *)(a1 + 16) + 16LL);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 8LL))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL));
    SwitchItemThumbnailElement::InvalidateThumbnailVisual(v1);
    return (*(__int64 (__fastcall **)(SwitchItemThumbnailElement *))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
