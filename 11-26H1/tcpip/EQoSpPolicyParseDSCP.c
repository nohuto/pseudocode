/*
 * XREFs of EQoSpPolicyParseDSCP @ 0x14025E1B8
 * Callers:
 *     EQoSpRegistryQueryRoutine @ 0x14025FD70 (EQoSpRegistryQueryRoutine.c)
 * Callees:
 *     WPP_SF_lS @ 0x140185C48 (WPP_SF_lS.c)
 *     WPP_SF_lSl @ 0x140185CDC (WPP_SF_lSl.c)
 */

__int64 __fastcall EQoSpPolicyParseDSCP(__int64 a1, _WORD *a2, __int64 a3)
{
  PDEVICE_OBJECT v4; // rcx
  unsigned __int16 v5; // dx
  char v6; // cl
  char v8; // cl

  if ( (unsigned int)a3 > 6 || (a3 & 1) != 0 || (unsigned int)a3 < 4 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v5 = 21;
  }
  else
  {
    if ( !a2[((unsigned __int64)(unsigned int)a3 >> 1) - 1] )
    {
      if ( *a2 == 45 )
      {
        if ( a2[1] != 49 )
        {
          v4 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v5 = 23;
          goto LABEL_40;
        }
        v6 = -1;
      }
      else
      {
        if ( (unsigned __int16)(*a2 - 48) > 9u )
        {
          v4 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v5 = 24;
          goto LABEL_40;
        }
        a3 = (unsigned __int16)a2[1];
        if ( (unsigned __int16)(a3 - 48) > 9u && (_WORD)a3 )
        {
          v4 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v5 = 25;
          goto LABEL_40;
        }
        v8 = *(_BYTE *)a2;
        if ( (_WORD)a3 )
          v6 = *((_BYTE *)a2 + 2) + 10 * v8 - 16;
        else
          v6 = v8 - 48;
        if ( (unsigned __int8)v6 > 0x3Fu )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_lSl(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x1Au,
              a3,
              *(_DWORD *)(a1 + 16),
              *(const wchar_t **)(a1 + 24),
              63);
          }
          return 3221225485LL;
        }
      }
      *(_BYTE *)(a1 + 36) = v6;
      return 0LL;
    }
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v5 = 22;
  }
LABEL_40:
  WPP_SF_lS(*((_QWORD *)v4 + 3), v5, a3, *(_DWORD *)(a1 + 16), *(const wchar_t **)(a1 + 24));
  return 3221225485LL;
}
