/*
 * XREFs of ?_InitializeFromInterruptInfo@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x180386AA0
 * Callers:
 *     ?_Initialize@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x180386804 (-_Initialize@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z.c)
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 *     ?_GetElevatedDescriptionResource@CConfirmationInterrupt@@AEAAIPEBUCONFIRMOP@@@Z @ 0x180386054 (-_GetElevatedDescriptionResource@CConfirmationInterrupt@@AEAAIPEBUCONFIRMOP@@@Z.c)
 */

__int64 __fastcall CConfirmationInterrupt::_InitializeFromInterruptInfo(
        CConfirmationInterrupt *this,
        const struct CONFIRMOP *a2)
{
  int v3; // r8d
  __int64 v4; // r11
  CConfirmationInterrupt *v5; // rcx
  __int64 v6; // r9
  _DWORD *v7; // r10
  int v8; // r11d
  int ElevatedDescriptionResource; // eax
  int v10; // eax
  int v11; // edx
  unsigned int i; // eax

  v3 = -2147467259;
  v4 = 0LL;
  do
  {
    if ( v3 >= 0 )
      break;
    if ( _(*(&off_180721EA0 + 3 * v4), (const struct CONFIRMOP *)((char *)a2 + 12)) )
    {
      if ( (*(_BYTE *)a2 & 0x40) != 0 )
      {
        v7[9] = 13;
        ElevatedDescriptionResource = CConfirmationInterrupt::_GetElevatedDescriptionResource(v5, (enum STGOP *)a2);
        v7[11] = ElevatedDescriptionResource;
        v10 = 0;
        v11 = 13;
      }
      else
      {
        v11 = dword_180721EA8[2 * v6];
        v7[9] = v11;
        v7[11] = dword_180721EAC[2 * v6];
        v10 = dword_180721EB0[2 * v6];
      }
      v7[12] = v10;
      if ( (*(_BYTE *)a2 & 0x20) == 0 )
      {
        for ( i = 0; i < 5; ++i )
        {
          if ( v11 == dword_18066C070[2 * i] )
          {
            v7[9] = dword_18066C074[2 * i];
            break;
          }
        }
      }
      v3 = 0;
    }
    v4 = (unsigned int)(v8 + 1);
  }
  while ( (unsigned int)v4 < 0x3A );
  return (unsigned int)v3;
}
