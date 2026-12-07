/*
 * XREFs of ?NotifyDwm@CFlipContentToken@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

bool __fastcall CFlipContentToken::NotifyDwm(CFlipContentToken *this)
{
  bool v2; // zf
  bool result; // al

  v2 = (*(unsigned __int8 (__fastcall **)(CFlipContentToken *))(*(_QWORD *)this + 144LL))(this) == 0;
  result = 1;
  if ( !v2 && !*((_BYTE *)this + 235) )
  {
    return (*((_BYTE *)this + 224) & 2) != 0;
  }
  return result;
}
