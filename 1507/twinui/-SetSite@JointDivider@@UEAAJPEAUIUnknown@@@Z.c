/*
 * XREFs of ?SetSite@JointDivider@@UEAAJPEAUIUnknown@@@Z @ 0x1800F3320
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180075844 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall JointDivider::SetSite(JointDivider *this, struct IUnknown *a2)
{
  if ( !a2 && *((_QWORD *)this + 1) )
  {
    DestroyWindow(*((HWND *)this + 5));
    *((_QWORD *)this + 5) = 0LL;
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=((CHostExperienceManager **)this + 1, (CHostExperienceManager *)a2);
  return 0LL;
}
