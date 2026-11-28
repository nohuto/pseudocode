/*
 * XREFs of ?v_InvokeElement@SwitchItemThumbnailElement@@MEAA_NXZ @ 0x1803A2740
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall SwitchItemThumbnailElement::v_InvokeElement(SwitchItemThumbnailElement *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 70);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v1 + 24LL))(*((_QWORD *)this + 70), *((_QWORD *)this + 69));
  return 1;
}
