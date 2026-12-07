/*
 * XREFs of ??1CVirtualDesktopSwitch@@UEAA@XZ
 * Callers:
 *     ??_ECVirtualDesktopSwitch@@UEAAPEAXI@Z
 * Callees:
 *     ??1CBitmapSourceArray@@QEAA@XZ
 *     ??1CStoryboard@@UEAA@XZ
 */

void __fastcall CVirtualDesktopSwitch::~CVirtualDesktopSwitch(void **this)
{
  CBitmapSourceArray::~CBitmapSourceArray(this + 20);
  CBitmapSourceArray::~CBitmapSourceArray(this + 16);
  CStoryboard::~CStoryboard((CStoryboard *)this);
}
