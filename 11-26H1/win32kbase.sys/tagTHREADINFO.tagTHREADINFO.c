/*
 * XREFs of ??0tagTHREADINFO@@QEAA@PEAU_ETHREAD@@@Z
 * Callers:
 *     AllocateW32ThreadImpl
 * Callees:
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     SetUnavailableInputSource
 */

tagTHREADINFO *__fastcall tagTHREADINFO::tagTHREADINFO(tagTHREADINFO *this, struct _ETHREAD *a2)
{
  *((_QWORD *)this + 173) = 96LL;
  *((_DWORD *)this + 130) = 0;
  *(_QWORD *)((char *)this + 1092) = 0LL;
  *(_QWORD *)((char *)this + 1100) = 0LL;
  memset((char *)this + 1392, 0, 0x58uLL);
  *((_QWORD *)this + 200) = 0xFFFFFFFFLL;
  *((_DWORD *)this + 402) = 0;
  *(_QWORD *)((char *)this + 1612) = 0xFFFFFFFFLL;
  *((_DWORD *)this + 405) = 0;
  *((_QWORD *)this + 203) = 0LL;
  *(_QWORD *)this = a2;
  *((_QWORD *)this + 70) = (char *)this + 552;
  *((_QWORD *)this + 69) = (char *)this + 552;
  *((_QWORD *)this + 169) = (char *)this + 1344;
  *((_QWORD *)this + 168) = (char *)this + 1344;
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 97) = (char *)this + 768;
  *((_QWORD *)this + 96) = (char *)this + 768;
  *((_QWORD *)this + 72) = 0LL;
  *((_QWORD *)this + 73) = 0LL;
  *((_DWORD *)this + 442) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  *((_DWORD *)this + 110) = 0;
  *((_QWORD *)this + 152) = (char *)this + 1208;
  *((_QWORD *)this + 151) = (char *)this + 1208;
  *((_DWORD *)this + 148) = 0;
  *((_QWORD *)this + 111) = 0LL;
  *((_QWORD *)this + 112) = 0LL;
  *((_DWORD *)this + 226) = 0;
  *((_QWORD *)this + 216) = 0LL;
  *((_DWORD *)this + 306) = 0;
  *((_QWORD *)this + 160) = (char *)this + 1272;
  *((_QWORD *)this + 159) = (char *)this + 1272;
  *((_DWORD *)this + 215) = 1;
  *((_DWORD *)this + 99) = 0;
  if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_QWORD *)((char *)this + 1580) = 0xFFFFFFFFLL;
    *((_QWORD *)this + 196) = 0xFFFFFFFFLL;
    *((_DWORD *)this + 397) = 0;
    *((_DWORD *)this + 394) = 0;
  }
  *((_DWORD *)this + 415) = 0;
  InitializeSListHead((PSLIST_HEADER)this + 72);
  *((_DWORD *)this + 443) = 0;
  *((_QWORD *)this + 223) = 0LL;
  *((_DWORD *)this + 449) = 0;
  SetUnavailableInputSource((_QWORD *)this + 172);
  SetUnavailableInputSource((_QWORD *)this + 180);
  return this;
}
