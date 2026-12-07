/*
 * XREFs of ??1CEdgeInvoker@@UEAA@XZ
 * Callers:
 *     ??1CTitleBarInvoker@@UEAA@XZ
 *     ??_GCEdgeInvoker@@UEAAPEAXI@Z
 *     ??_GCTaskbarInvoker@@UEAAPEAXI@Z
 * Callees:
 *     ??1SmartCookie@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CEdgeInvoker::~CEdgeInvoker(CEdgeInvoker *this)
{
  SmartCookie::~SmartCookie((CEdgeInvoker *)((char *)this + 128));
  *((_DWORD *)this + 17) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
}
