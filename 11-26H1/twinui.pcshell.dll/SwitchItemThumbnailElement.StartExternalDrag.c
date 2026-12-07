/*
 * XREFs of ?StartExternalDrag@SwitchItemThumbnailElement@@UEAAJPEAUIExternalDragCallback@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SwitchItemThumbnailElement::StartExternalDrag(
        SwitchItemThumbnailElement *this,
        struct IExternalDragCallback *a2)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, struct IExternalDragCallback *))(**((_QWORD **)this + 39) + 96LL))(
    *((_QWORD *)this + 39),
    *((_QWORD *)this + 38),
    a2);
  return 0LL;
}
