/*
 * XREFs of ??1CAppLayoutOperationItem@@UEAA@XZ
 * Callers:
 *     ??_GCAppLayoutAnimationData@@UEAAPEAXI@Z
 *     ??_GCAppLayoutOperationItem@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CAppLayoutOperationItem::~CAppLayoutOperationItem(CAppLayoutOperationItem *this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
