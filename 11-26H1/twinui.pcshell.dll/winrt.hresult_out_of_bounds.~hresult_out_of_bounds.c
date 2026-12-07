/*
 * XREFs of ??1hresult_out_of_bounds@winrt@@QEAA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1hresult_error@winrt@@QEAA@XZ
 */

// attributes: thunk
void __fastcall winrt::hresult_out_of_bounds::~hresult_out_of_bounds(OLECHAR **this)
{
  winrt::hresult_error::~hresult_error(this);
}
