/*
 * XREFs of ??0tagPROCESSINFO@@QEAA@PEAU_EPROCESS@@@Z
 * Callers:
 *     AllocateW32ProcessImpl
 * Callees:
 *     Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 *     GdiPreUserProcessCallout
 *     W32ExecuteUsingSessionGlobal__lambda_89689e9a6337494d9eadd66ceb53b672___
 */

tagPROCESSINFO *__fastcall tagPROCESSINFO::tagPROCESSINFO(tagPROCESSINFO *this, struct _EPROCESS *a2)
{
  __int64 v4; // rax
  unsigned int ProcessSessionId; // eax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  tagPROCESSINFO *v8; // [rsp+38h] [rbp+10h] BYREF

  *((_QWORD *)this + 38) = 0xFFFFFFFFLL;
  *((_DWORD *)this + 78) = 0;
  *((_QWORD *)this + 143) = 0LL;
  *((_WORD *)this + 576) = 0;
  *((_QWORD *)this + 148) = 0LL;
  *((_QWORD *)this + 150) = 0LL;
  *((_QWORD *)this + 151) = 0LL;
  *((_DWORD *)this + 289) = 5;
  *((_DWORD *)this + 294) = 1;
  *((_BYTE *)this + 1192) = 0;
  *((_QWORD *)this + 130) = (char *)this + 1032;
  *((_QWORD *)this + 129) = (char *)this + 1032;
  *((_QWORD *)this + 146) = (char *)this + 1160;
  *((_QWORD *)this + 145) = (char *)this + 1160;
  *((_QWORD *)this + 137) = (char *)this + 1088;
  *((_QWORD *)this + 136) = (char *)this + 1088;
  *((_QWORD *)this + 140) = (char *)this + 1112;
  *((_QWORD *)this + 139) = (char *)this + 1112;
  *((_QWORD *)this + 142) = (char *)this + 1128;
  *((_QWORD *)this + 141) = (char *)this + 1128;
  v7 = 0LL;
  SystemPrng((__int64)&v7, 8LL);
  v4 = v7;
  if ( !v7 )
  {
    v4 = 1LL;
    v7 = 1LL;
  }
  *((_QWORD *)this + 35) = v4;
  GdiPreUserProcessCallout(this, 1);
  *(_QWORD *)this = a2;
  *((_DWORD *)this + 14) = (unsigned int)PsGetProcessId(a2) & 0xFFFFFFFC;
  if ( !(unsigned int)Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline() )
  {
    *((_QWORD *)this + 38) = 0xFFFFFFFFLL;
    *((_DWORD *)this + 78) = 0;
  }
  v8 = this;
  ProcessSessionId = PsGetProcessSessionIdEx((__int64)a2);
  W32ExecuteUsingSessionGlobal__lambda_89689e9a6337494d9eadd66ceb53b672_(ProcessSessionId, (__int64)&v8);
  return this;
}
