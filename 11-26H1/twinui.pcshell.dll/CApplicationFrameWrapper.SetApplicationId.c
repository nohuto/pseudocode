/*
 * XREFs of ?SetApplicationId@CApplicationFrameWrapper@@UEAAJPEBGH@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CApplicationFrameWrapper::SetApplicationId(
        CApplicationFrameWrapper *this,
        const unsigned __int16 *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(**((_QWORD **)this + 13) + 72LL))(
           *((_QWORD *)this + 13),
           a2);
}
