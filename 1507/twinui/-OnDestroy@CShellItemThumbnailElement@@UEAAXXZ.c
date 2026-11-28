/*
 * XREFs of ?OnDestroy@CShellItemThumbnailElement@@UEAAXXZ @ 0x180548060
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CShellItemThumbnailElement::OnDestroy(CShellItemThumbnailElement *this)
{
  __int64 v1; // rbp

  v1 = *((_QWORD *)this + 26);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD, GUID *, _QWORD, _QWORD))(**(_QWORD **)(v1 + 16) + 32LL))(
      *(_QWORD *)(v1 + 16),
      &GUID_NULL,
      *((_QWORD *)this + 26),
      0LL);
  DirectUI::Element::OnDestroy(this);
}
