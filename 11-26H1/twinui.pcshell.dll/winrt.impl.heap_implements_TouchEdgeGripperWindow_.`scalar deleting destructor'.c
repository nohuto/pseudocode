/*
 * XREFs of ??_G?$heap_implements@VTouchEdgeGripperWindow@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TouchEdgeGripperWindow@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

TouchEdgeGripperWindow *__fastcall winrt::impl::heap_implements<TouchEdgeGripperWindow>::`scalar deleting destructor'(
        TouchEdgeGripperWindow *a1,
        char a2)
{
  TouchEdgeGripperWindow::~TouchEdgeGripperWindow(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0xA8);
  }
  return a1;
}
