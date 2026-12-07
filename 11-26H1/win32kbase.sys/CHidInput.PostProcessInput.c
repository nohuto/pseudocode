/*
 * XREFs of ?PostProcessInput@CHidInput@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     InitiatePTPMouseProcessing
 */

__int64 __fastcall CHidInput::PostProcessInput(CHidInput *this, __int64 a2, __int64 a3)
{
  if ( *((_BYTE *)this + 1344) )
  {
    *((_BYTE *)this + 1344) = 0;
    InitiatePTPMouseProcessing((__int64)this, a2, a3);
  }
  return 0LL;
}
