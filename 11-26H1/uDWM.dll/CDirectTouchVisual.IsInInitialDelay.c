/*
 * XREFs of ?IsInInitialDelay@CDirectTouchVisual@@QEBA_NXZ
 * Callers:
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callees:
 *     <none>
 */

char __fastcall CDirectTouchVisual::IsInInitialDelay(CDirectTouchVisual *this)
{
  __int64 v1; // rdx
  char result; // al

  v1 = *((_QWORD *)this + 40);
  result = 0;
  if ( v1 )
  {
    if ( !*(_BYTE *)(v1 + 72) )
    {
      return 1;
    }
  }
  return result;
}
