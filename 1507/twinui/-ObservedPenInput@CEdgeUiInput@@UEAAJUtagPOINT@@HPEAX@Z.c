/*
 * XREFs of ?ObservedPenInput@CEdgeUiInput@@UEAAJUtagPOINT@@HPEAX@Z @ 0x18024C320
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x18000878C (-_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsInternalPenWithMatchingMonitor@@YA_NPEAX@Z @ 0x18024C1E4 (-IsInternalPenWithMatchingMonitor@@YA_NPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiInput::ObservedPenInput(CEdgeUiInput *this, struct tagPOINT a2, int a3, void *a4)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( *((_QWORD *)this + 4) )
  {
    if ( IsInternalPenWithMatchingMonitor(a4) )
    {
      if ( a3 )
        return (*(unsigned int (__fastcall **)(_QWORD, struct tagPOINT))(**((_QWORD **)this + 4) + 64LL))(
                 *((_QWORD *)this + 4),
                 a2);
    }
    else
    {
      CEdgeUiInput::_HandleObservedMouseInput((struct tagPOINT *)this - 7, 0, a2, 0LL);
    }
  }
  return v4;
}
