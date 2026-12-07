/*
 * XREFs of ?_RegisterMouseRawInput@CRawInputProvider@@AEAAX_N@Z
 * Callers:
 *     ?RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z
 *     ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z
 * Callees:
 *     ?_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z
 */

void __fastcall CRawInputProvider::_RegisterMouseRawInput(CRawInputProvider *this, char a2)
{
  if ( *((_BYTE *)this + 177) != a2 )
  {
    if ( CRawInputProvider::_RegisterForUsage(this, 1u, 2u, 0, a2) )
    {
      *((_BYTE *)this + 177) = a2;
    }
  }
}
