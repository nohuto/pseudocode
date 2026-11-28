/*
 * XREFs of ?v_StartDrag@SwitchItemThumbnailElement@@MEAAXAEBUCPoint@Geometry@@@Z @ 0x1803A2860
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall SwitchItemThumbnailElement::v_StartDrag(
        SwitchItemThumbnailElement *this,
        const struct Geometry::CPoint *a2)
{
  _QWORD *v3; // rax
  __int64 v4; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 70) + 56LL))(
         *((_QWORD *)this + 70),
         *((_QWORD *)this + 69)) )
  {
    v3 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 9) + 416LL))(
                     *((_QWORD *)this + 9),
                     &v5);
    (*(void (__fastcall **)(_QWORD, SwitchItemThumbnailElement *, _QWORD))(*(_QWORD *)*v3 + 24LL))(
      *v3,
      this,
      *((_QWORD *)this + 69));
    v4 = v5;
    if ( v5 )
    {
      v5 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
}
