/*
 * XREFs of ?DragStarted@SwitchItemThumbnailElement@@UEAAXPEAUIUnknown@@@Z @ 0x1803A1E90
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall SwitchItemThumbnailElement::DragStarted(SwitchItemThumbnailElement *this, struct IUnknown *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rdi

  if ( (unsigned int)SHIsSameObject(*((CMultitaskingViewElementBase **)this + 69), (CMultitaskingViewElementBase *)a2) )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 148);
    v4 = *((_QWORD *)this + 72);
    if ( v4 )
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v4 + 32LL))(v4, v3, 0LL, 0LL);
  }
}
