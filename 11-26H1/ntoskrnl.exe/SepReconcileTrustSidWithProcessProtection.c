/*
 * XREFs of SepReconcileTrustSidWithProcessProtection
 * Callers:
 *     AlpcpCreateSecurityContext
 *     AlpcpGetEffectiveTokenMessage
 *     SeCreateClientSecurity
 *     SeCreateClientSecurityEx
 * Callees:
 *     RtlIsValidProcessTrustLabelSid
 */

char __fastcall SepReconcileTrustSidWithProcessProtection(__int64 a1, unsigned __int8 *a2, _BYTE *a3, _QWORD *a4)
{
  unsigned int v4; // eax
  __int64 v5; // r10
  _DWORD *v6; // r11
  int v7; // ecx
  unsigned int v8; // ecx

  v4 = *a2;
  v5 = a1;
  *a3 = 0;
  *a4 = 0LL;
  if ( (_BYTE)v4 != 98 )
  {
    v6 = 0LL;
    v4 -= 18;
    switch ( v4 )
    {
      case 0u:
        v6 = (_DWORD *)SeProcTrustAuthenticodeSid;
        goto LABEL_3;
      case 0x1Fu:
        v6 = (_DWORD *)SeProcTrustLiteAntimalwareSid;
        goto LABEL_3;
      case 0x3Fu:
        v6 = (_DWORD *)SeProcTrustLiteWinSid;
        goto LABEL_3;
      case 0x40u:
        v6 = (_DWORD *)SeProcTrustWinSid;
        goto LABEL_3;
      case 0x4Fu:
        v6 = (_DWORD *)SeProcTrustLiteWinTcbSid;
        goto LABEL_3;
      case 0x60u:
        break;
      case 0x6Fu:
        v6 = (_DWORD *)SeProcTrustLiteAppSid;
        goto LABEL_3;
      default:
        goto LABEL_4;
    }
  }
  v6 = SeProcTrustWinTcbSid;
LABEL_3:
  if ( v6 )
  {
    LOBYTE(v4) = RtlIsValidProcessTrustLabelSid(v6);
    if ( !(_BYTE)v4 )
    {
      goto LABEL_11;
    }
  }
LABEL_4:
  if ( !v5 )
  {
    return v4;
  }
  if ( *(_BYTE *)(v5 + 1) != 2 || *(_BYTE *)v5 != 1 )
  {
    goto LABEL_11;
  }
  v7 = *(_DWORD *)(v5 + 2);
  if ( !v7 )
  {
    LOBYTE(v4) = 0;
    v7 = *(unsigned __int16 *)(v5 + 6) - 4864;
  }
  if ( v7 )
  {
    goto LABEL_11;
  }
  v8 = *(_DWORD *)(v5 + 8);
  if ( !v8 )
  {
    if ( *(_DWORD *)(v5 + 12) )
    {
      goto LABEL_11;
    }
  }
  if ( v6 )
  {
    if ( v6[2] < v8 || (v4 = *(_DWORD *)(v5 + 12), v6[3] < v4) )
    {
LABEL_11:
      *a3 = 1;
      *a4 = v6;
    }
  }
  else if ( v8 )
  {
    *a3 = 1;
    *a4 = 0LL;
  }
  return v4;
}
