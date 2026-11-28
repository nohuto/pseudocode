/*
 * XREFs of ?_InitializeSpecialCases@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x180386B7C
 * Callers:
 *     ?_Initialize@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x180386804 (-_Initialize@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z.c)
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 *     ?_GetElevatedDescriptionResource@CConfirmationInterrupt@@AEAAIPEBUCONFIRMOP@@@Z @ 0x180386054 (-_GetElevatedDescriptionResource@CConfirmationInterrupt@@AEAAIPEBUCONFIRMOP@@@Z.c)
 *     ?_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z @ 0x180386394 (-_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z.c)
 */

__int64 __fastcall CConfirmationInterrupt::_InitializeSpecialCases(CConfirmationInterrupt *this, enum STGOP *a2)
{
  _QWORD *v3; // r11
  int v5; // r8d
  __int64 v6; // r10
  CConfirmationInterrupt *v7; // rcx
  __int64 v8; // r9
  int v9; // r10d
  int v10; // eax
  _DWORD *v11; // rax
  _QWORD *v12; // rcx
  int FileOpFromSTGOP; // eax
  int v14; // r8d
  _QWORD *v15; // r11
  unsigned int i; // r9d

  v3 = a2 + 3;
  v5 = -2147467259;
  v6 = 0LL;
  while ( v5 < 0 )
  {
    if ( _(*(&off_180722410 + 3 * v6), v3) )
    {
      if ( (*(_BYTE *)a2 & 0x40) != 0 )
      {
        *((_DWORD *)this + 9) = 13;
        *((_DWORD *)this + 11) = CConfirmationInterrupt::_GetElevatedDescriptionResource(v7, a2);
        v10 = 0;
      }
      else
      {
        *((_DWORD *)this + 9) = dword_180722418[2 * v8];
        v11 = &unk_18072241C;
        if ( *((_DWORD *)a2 + 1) != 2 )
          v11 = &unk_180722420;
        *((_DWORD *)this + 11) = v11[2 * v8];
        v10 = dword_180722424[2 * v8];
      }
      *((_DWORD *)this + 12) = v10;
      v5 = 0;
    }
    v6 = (unsigned int)(v9 + 1);
    if ( (unsigned int)v6 >= 8 )
    {
      if ( v5 < 0 && (_(v3, &STCONFIRM_UNEXPECTED_ERROR) || _(v12, STCONFIRM_KNOWN_FOLDER_COPY_HOOK_ERROR)) )
      {
        FileOpFromSTGOP = _GetFileOpFromSTGOP((enum STGOP)*((_DWORD *)a2 + 1));
        *((_DWORD *)this + 9) = 28;
        *((_DWORD *)this + 11) = FileOpFromSTGOP + 17120 + (*((_DWORD *)a2 + 2) != 0 ? 8 : 0);
        for ( i = 0; i < 0x59; ++i )
        {
          if ( v14 >= 0 )
            break;
          if ( *((_DWORD *)a2 + 14) == dword_18066C0A0[4 * i] )
          {
            v14 = 0;
            *((_DWORD *)this + 9) = dword_18066C0A4[4 * i];
            *((_DWORD *)this + 11) = dword_18066C0A8[4 * i];
            *((_DWORD *)this + 12) = dword_18066C0AC[4 * i];
            *((enum STGOP *)this + 13) = a2[14];
          }
        }
        if ( _(v15, STCONFIRM_KNOWN_FOLDER_COPY_HOOK_ERROR) )
          *((_DWORD *)this + 9) = 12;
        if ( v5 < 0 )
        {
          ShipAssert(2049LL, *((unsigned int *)a2 + 14));
          v5 = 0;
          *((enum STGOP *)this + 13) = a2[14];
          *((_DWORD *)this + 12) = 16;
        }
      }
      return (unsigned int)v5;
    }
  }
  return (unsigned int)v5;
}
