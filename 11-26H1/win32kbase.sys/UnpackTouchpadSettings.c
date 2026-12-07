/*
 * XREFs of UnpackTouchpadSettings
 * Callers:
 *     ?ivOnNonInputPacketReceived@@YA_NPEBXKKPEAX1@Z
 * Callees:
 *     ??I?$SGPTPgTouchPadParameters@UtagTOUCHPAD_PARAMETERS_INTERNAL@@@@QEBAPEAUtagTOUCHPAD_PARAMETERS_INTERNAL@@XZ
 *     __security_check_cookie
 *     _SetPrecisionTouchPadConfiguration
 *     EditionxxxBroadcastSPIChange
 *     memset
 */

__int64 (__fastcall *__fastcall UnpackTouchpadSettings(_DWORD *a1))(_QWORD, _QWORD, _QWORD)
{
  unsigned int v2; // edx
  unsigned int v3; // ecx
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  const void *v7; // rax
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD); // rax
  __int64 v9; // rdx
  int Source1[16]; // [rsp+20h] [rbp-58h] BYREF

  memset(Source1, 0, sizeof(Source1));
  v2 = a1[10];
  Source1[0] = a1[6];
  Source1[2] = a1[7];
  Source1[5] = a1[8];
  Source1[6] = a1[9];
  Source1[3] = Source1[3] & 0xFFFFFFE0 | (8 * (v2 & 1)) | ((v2 & 4 | ((v2 & 8 | ((v2 & 0x800 | (v2 >> 3) & 0x200) >> 4)) >> 2)) >> 1);
  v3 = (v2 & 0x80 | ((v2 & 0x240 | ((v2 & 0x2400 | (v2 >> 1) & 0x80) >> 3)) >> 1)) >> 3;
  v4 = 32 * (v2 & 2);
  v5 = v2 & 0x30;
  v6 = Source1[4] & 0xFFFFFC02 | (8 * ((unsigned int)v5 | v4)) | v3;
  Source1[4] = v6;
  v7 = (const void *)SGPTPgTouchPadParameters<tagTOUCHPAD_PARAMETERS_INTERNAL>::operator&(v6, v5);
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))RtlCompareMemory(Source1, v7, 0x40uLL);
  if ( result != (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))64 )
  {
    SetPrecisionTouchPadConfiguration(Source1, 1LL);
    return EditionxxxBroadcastSPIChange(175LL, v9, 0);
  }
  return result;
}
