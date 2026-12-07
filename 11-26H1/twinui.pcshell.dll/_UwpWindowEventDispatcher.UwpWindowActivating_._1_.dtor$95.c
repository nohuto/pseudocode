/*
 * XREFs of _UwpWindowEventDispatcher::UwpWindowActivating_::_1_::dtor$95
 * Callers:
 *     <none>
 * Callees:
 *     ??1CopyableHString@ExperienceManagerUtils@@QEAA@XZ
 */

void __fastcall UwpWindowEventDispatcher::UwpWindowActivating_::_1_::dtor_95(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 128) & 0x10) != 0 )
  {
    *(_DWORD *)(a2 + 128) &= ~0x10u;
    ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)(a2 + 112));
  }
}
