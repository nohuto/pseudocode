/*
 * XREFs of EQoSpRegistryQueryRoutine @ 0x14025FD70
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_lS @ 0x140185C48 (WPP_SF_lS.c)
 *     EQoSpPolicyParseAppName @ 0x14025DE88 (EQoSpPolicyParseAppName.c)
 *     EQoSpPolicyParseDSCP @ 0x14025E1B8 (EQoSpPolicyParseDSCP.c)
 *     EQoSpPolicyParseIP @ 0x14025E3C4 (EQoSpPolicyParseIP.c)
 *     EQoSpPolicyParseIPPrefix @ 0x14025E6A8 (EQoSpPolicyParseIPPrefix.c)
 *     EQoSpPolicyParsePort @ 0x14025E8F4 (EQoSpPolicyParsePort.c)
 *     EQoSpPolicyParseProtocol @ 0x14025EC40 (EQoSpPolicyParseProtocol.c)
 *     EQoSpPolicyParseThrottle @ 0x14025EDD0 (EQoSpPolicyParseThrottle.c)
 *     EQoSpPolicyParseUrl @ 0x14025EFC8 (EQoSpPolicyParseUrl.c)
 *     EQoSpPolicyParseVersion @ 0x14025F554 (EQoSpPolicyParseVersion.c)
 */

__int64 __fastcall EQoSpRegistryQueryRoutine(__int64 a1, int a2, WCHAR *a3, unsigned int a4, __int64 a5, __int64 a6)
{
  __int64 result; // rax
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned __int8 v14; // r9
  int v15; // eax
  char v16; // r9
  int v17; // ecx

  if ( a2 == *(_DWORD *)(a6 + 12) )
  {
    v8 = *(_DWORD *)(a6 + 8);
    if ( v8 <= 0x40 )
    {
      if ( v8 == 64 )
      {
        v16 = 0;
      }
      else
      {
        v9 = v8 - 1;
        if ( !v9 )
        {
          v15 = EQoSpPolicyParseVersion(a5, (__int64)a3, a4);
          goto LABEL_45;
        }
        v10 = v9 - 1;
        if ( !v10 )
        {
          v15 = EQoSpPolicyParseProtocol(a5, a3, a4);
          goto LABEL_45;
        }
        v11 = v10 - 2;
        if ( !v11 )
        {
          v15 = EQoSpPolicyParseAppName(1, a5, a3, a4);
          goto LABEL_45;
        }
        v12 = v11 - 4;
        if ( v12 )
        {
          v13 = v12 - 8;
          if ( !v13 )
          {
            v15 = EQoSpPolicyParseIP(1, a5, a3, a4, 1);
            goto LABEL_45;
          }
          if ( v13 == 16 )
          {
            v14 = 1;
LABEL_16:
            v15 = EQoSpPolicyParseIPPrefix(a5, a3, a4, v14);
LABEL_45:
            v17 = v15;
LABEL_46:
            if ( v17 >= 0 )
              *(_DWORD *)a5 |= *(_DWORD *)(a6 + 8);
            goto LABEL_48;
          }
          goto LABEL_30;
        }
        v16 = 1;
      }
      v15 = EQoSpPolicyParsePort(a5, a3, a4, v16);
      goto LABEL_45;
    }
    switch ( v8 )
    {
      case 0x80u:
        v15 = EQoSpPolicyParseIP(1, a5, a3, a4, 0);
        goto LABEL_45;
      case 0x100u:
        v14 = 0;
        goto LABEL_16;
      case 0x200u:
        v15 = EQoSpPolicyParseDSCP(a5, a3, a4);
        goto LABEL_45;
      case 0x400u:
        v15 = EQoSpPolicyParseThrottle(a5, a3, a4);
        goto LABEL_45;
      case 0x800u:
        v15 = EQoSpPolicyParseUrl(a5, (__int64)a3, a4);
        goto LABEL_45;
      case 0x1000u:
        if ( a4 == 4 )
        {
          if ( *(_DWORD *)a3 )
            *(_WORD *)(a5 + 96) |= 0x20u;
          v17 = 0;
        }
        else
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_lS(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x3Eu,
              (__int64)a3,
              *(_DWORD *)(a5 + 16),
              *(const wchar_t **)(a5 + 24));
          }
          v17 = -1073741811;
        }
        goto LABEL_46;
    }
LABEL_30:
    v17 = -1073741811;
LABEL_48:
    *(_DWORD *)(a5 + 4) = v17;
    result = (unsigned int)v17;
    *(_QWORD *)(a5 + 8) = a6;
    return result;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_lS(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x4Cu,
      (__int64)a3,
      *(_DWORD *)(a5 + 16),
      *(const wchar_t **)(a5 + 24));
  }
  return 3221225485LL;
}
