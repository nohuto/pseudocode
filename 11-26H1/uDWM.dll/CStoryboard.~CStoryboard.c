/*
 * XREFs of ??1CStoryboard@@UEAA@XZ
 * Callers:
 *     ??1CGroupingStoryboard@@UEAA@XZ
 *     ??1CVirtualDesktopSwitch@@UEAA@XZ
 *     ??_ECLauncherLaunch@@UEAAPEAXI@Z
 *     ??_ECSlideInAppBar@@UEAAPEAXI@Z
 *     ??_GCCrossFade@@UEAAPEAXI@Z
 *     ??_GCGrowPanel@@UEAAPEAXI@Z
 *     ??_GCLauncherDismiss@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CBaseObject@@UEAA@XZ
 *     ??1CBitmapSourceArray@@QEAA@XZ
 */

void __fastcall CStoryboard::~CStoryboard(CStoryboard *this)
{
  CBitmapSourceArray::~CBitmapSourceArray((void **)this + 12);
  wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)this + 10);
  CBaseObject::~CBaseObject(this);
}
