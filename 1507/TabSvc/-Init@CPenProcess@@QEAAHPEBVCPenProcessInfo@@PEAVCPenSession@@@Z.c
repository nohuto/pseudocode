/*
 * XREFs of ?Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z @ 0x180004440
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x1800017A0 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 * Callees:
 *     ?Desktop@CPenProcessInfo@@UEBAPEBGXZ @ 0x180002580 (-Desktop@CPenProcessInfo@@UEBAPEBGXZ.c)
 *     ?Desktop@CSystemTabTipProcessInfo@@UEBAPEBGXZ @ 0x180002770 (-Desktop@CSystemTabTipProcessInfo@@UEBAPEBGXZ.c)
 *     sub_1800045E0 @ 0x1800045E0 (sub_1800045E0.c)
 *     ?Path@CPenProcessInfo@@QEBAPEBGXZ @ 0x18000485C (-Path@CPenProcessInfo@@QEBAPEBGXZ.c)
 *     _guard_check_icall_nop @ 0x18000B930 (_guard_check_icall_nop.c)
 *     WPP_SF_s @ 0x18001910C (WPP_SF_s.c)
 *     WPP_SF_slSS @ 0x18001A368 (WPP_SF_slSS.c)
 */

__int64 __fastcall CPenProcess::Init(
        CSystemTabTipProcessInfo **this,
        const struct CPenProcessInfo *a2,
        struct CPenSession *a3)
{
  __int64 result; // rax
  __int64 v6; // r14
  const unsigned __int16 *(__fastcall *v7)(CPenProcessInfo *); // rbp
  const unsigned __int16 *v8; // rax
  int v9; // edx
  int v10; // r8d
  int v11; // r9d
  const unsigned __int16 *v12; // rsi
  int v13; // edi
  CSystemTabTipProcessInfo *v14; // rax
  CSystemTabTipProcessInfo *v15; // rax
  __int64 v16; // r8
  __int64 v17; // r8
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+40h] [rbp-28h] BYREF

  *this = a2;
  if ( !a2 || !a3 )
    return 0LL;
  result = (__int64)CPenProcessInfo::Path(a2);
  v6 = result;
  if ( result )
  {
    v7 = *(const unsigned __int16 *(__fastcall **)(CPenProcessInfo *))(*(_QWORD *)*this + 56LL);
    if ( v7 == CSystemTabTipProcessInfo::Desktop )
    {
      v8 = CSystemTabTipProcessInfo::Desktop(*this);
    }
    else if ( v7 == CPenProcessInfo::Desktop )
    {
      v8 = CPenProcessInfo::Desktop(*this);
    }
    else
    {
      v8 = v7(*this);
    }
    v12 = v8;
    if ( !v8 )
      return 0LL;
    v13 = *((_DWORD *)a3 + 1);
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_slSS(*((_QWORD *)WPP_GLOBAL_Control + 2), v9, v10, v11, v13, (__int64)v8, v6);
    }
    *(&EventAttributes.nLength + 1) = 0;
    *(&EventAttributes.bInheritHandle + 1) = 0;
    EventAttributes.nLength = 24;
    EventAttributes.bInheritHandle = 1;
    EventAttributes.lpSecurityDescriptor = 0LL;
    v14 = (CSystemTabTipProcessInfo *)CreateEventW(&EventAttributes, 0, 0, 0LL);
    this[139] = v14;
    if ( !v14 )
      return 0LL;
    v15 = (CSystemTabTipProcessInfo *)CreateEventW(&EventAttributes, 0, 0, 0LL);
    this[140] = v15;
    if ( v15
      && (*((_DWORD *)this + 8) = v13, !(unsigned int)sub_1800045E0((char *)this + 36, 260LL, v16, v6))
      && !(unsigned int)sub_1800045E0((char *)this + 558, 260LL, v17, v12) )
    {
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          11LL,
          &WPP_49e9948de0c3dbe844cb312f2d0434bb_Traceguids,
          "PENSERVICE_CPenProcess::Init");
      }
      return 1LL;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
