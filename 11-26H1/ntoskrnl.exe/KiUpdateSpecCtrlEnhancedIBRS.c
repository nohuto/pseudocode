/*
 * XREFs of KiUpdateSpecCtrlEnhancedIBRS
 * Callers:
 *     KiUpdateSpeculationControl
 * Callees:
 *     <none>
 */

__int64 __fastcall KiUpdateSpecCtrlEnhancedIBRS(struct _KPRCB *a1, __int64 a2)
{
  unsigned __int64 TrappedSecurityDomain; // rax
  __int64 v4; // r9
  __int64 *v5; // rdx
  _KPRCB_BPB_STATE v6; // r8
  unsigned __int16 BpbCurrentSpecCtrl; // r8
  __int64 v8; // rdx
  __int64 result; // rax
  unsigned __int16 v10; // r8
  __int16 v11; // dx

  TrappedSecurityDomain = a1->TrappedSecurityDomain;
  v4 = KiSpeculationFeatures;
  if ( !TrappedSecurityDomain
    || (v5 = (__int64 *)(a2 + 1888), TrappedSecurityDomain == *v5)
    || (KiSpeculationFeatures & 0x400) != 0 )
  {
    v5 = (__int64 *)(a2 + 1888);
    a1->BpbState.AllFlags &= 0xFFDBu;
  }
  else
  {
    v6.0 = ($D0BDAFF3B03FD62472FDEF8CE1200EC8)a1->BpbState;
    a1->BpbState.AllFlags = v6.AllFlags | 4;
    if ( (v4 & 8) == 0 )
    {
      a1->BpbState.AllFlags = v6.AllFlags | 0x24;
    }
  }
  BpbCurrentSpecCtrl = a1->BpbCurrentSpecCtrl;
  a1->BpbKernelSpecCtrl = 1;
  a1->BpbRetpolineExitSpecCtrl = 1;
  a1->BpbUserSpecCtrl = 1;
  v8 = *v5;
  result = 1LL;
  if ( (*(_DWORD *)(a2 + 1532) & 0x400000) != 0 )
  {
    result = v8;
  }
  if ( (v4 & 0x4000000000LL) != 0 && KiSsbdMsr == 72 )
  {
    a1->BpbKernelSpecCtrl |= 4u;
    a1->BpbUserSpecCtrl |= 4u;
    a1->BpbRetpolineExitSpecCtrl |= 4u;
    v10 = BpbCurrentSpecCtrl | 5;
  }
  else if ( (v4 & 0x8000000000LL) != 0 )
  {
    if ( result )
    {
      a1->BpbKernelSpecCtrl |= 4u;
      v11 = 5;
      a1->BpbRetpolineExitSpecCtrl |= 4u;
    }
    else
    {
      v11 = 1;
    }
    v10 = v11 | BpbCurrentSpecCtrl;
    if ( (*(_DWORD *)(a2 + 1876) & 0x2000) != 0 )
    {
      a1->BpbUserSpecCtrl |= 4u;
    }
  }
  else
  {
    v10 = BpbCurrentSpecCtrl | 1;
  }
  if ( (v4 & 0x40000000000000LL) != 0 )
  {
    a1->BpbKernelSpecCtrl |= 0x400u;
    a1->BpbRetpolineExitSpecCtrl |= 0x400u;
    a1->BpbUserSpecCtrl |= 0x400u;
    a1->BpbNmiSpecCtrl |= 0x400u;
    v10 |= 0x400u;
  }
  if ( result && (a1->BpbFeatures.AllFlags & 0x30) != 0 )
  {
    a1->BpbState.AllFlags |= 0x80u;
  }
  else
  {
    a1->BpbState.AllFlags &= ~0x80u;
    if ( !result && (v4 & 0x800) != 0 )
    {
      result = *(unsigned int *)(a2 + 1532);
      if ( (result & 0x1000) == 0 || (a1->PrcbPad12a[2] & 0x1000000000000LL) == 0 )
      {
        result = 65534LL;
        a1->BpbKernelSpecCtrl &= ~1u;
        v10 &= ~1u;
        a1->BpbRetpolineExitSpecCtrl &= ~1u;
        a1->BpbUserSpecCtrl &= ~1u;
      }
    }
  }
  if ( (v4 & 0x2000) != 0 )
  {
    a1->BpbKernelSpecCtrl |= 0x80u;
    a1->BpbRetpolineExitSpecCtrl |= 0x80u;
  }
  if ( v10 != a1->BpbCurrentSpecCtrl )
  {
    result = v10;
    a1->BpbCurrentSpecCtrl = v10;
    __writemsr(0x48u, v10);
  }
  return result;
}
