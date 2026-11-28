/*
 * XREFs of ??1CMiniUnknownQueue@@QEAA@XZ @ 0x1802A0C88
 * Callers:
 *     ??1CStartMenuHost@@EEAA@XZ @ 0x1802A0CB0 (--1CStartMenuHost@@EEAA@XZ.c)
 *     ??1CTileHost@@EEAA@XZ @ 0x1802A1C64 (--1CTileHost@@EEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CMiniUnknownQueue::~CMiniUnknownQueue(CEdgeUiInput **this, volatile int *a2)
{
  volatile int *v3; // rdx

  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(this + 1, a2);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(this, v3);
}
