/*
 * XREFs of EasLogonS4U
 * Callers:
 *     GetLockoutUserInfoFromAuthInfoActual
 * Callees:
 *     EasLogonS4UAux
 *     WPP_SF_d
 */

__int64 __fastcall EasLogonS4U(void *a1, ULONG a2, ULONG a3, _WORD *a4, _WORD *a5, HANDLE *a6)
{
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax

  v9 = EasLogonS4UAux(a1, a3, a4, a5, a6);
  v10 = v9;
  if ( v9 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
        v9);
    }
    v11 = EasLogonS4UAux(a1, a2, a4, a5, a6);
    v10 = v11;
    if ( v11
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x19u,
        (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
        v11);
    }
  }
  return v10;
}
