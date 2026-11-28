/*
 * XREFs of ??1?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x1801E7420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>(CSafeServiceSite **a1)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(a1);
}
