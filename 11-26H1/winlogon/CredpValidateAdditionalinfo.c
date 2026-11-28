/*
 * XREFs of CredpValidateAdditionalinfo @ 0x14009FD30
 * Callers:
 *     WlSecureDesktoppValidatePromptingInfo @ 0x1400A0CA4 (WlSecureDesktoppValidatePromptingInfo.c)
 * Callees:
 *     CredpValidateString @ 0x14009FDE8 (CredpValidateString.c)
 *     Feature_894566715__private_IsEnabledDeviceUsageNoInline @ 0x14009FE28 (Feature_894566715__private_IsEnabledDeviceUsageNoInline.c)
 */

char __fastcall CredpValidateAdditionalinfo(__int64 *a1, _DWORD *a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r11
  __int64 v9; // r11
  int v10; // ebx
  unsigned int v11; // edx
  unsigned int v12; // ecx
  int v13; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  if ( !a1 )
    return 1;
  v5 = *a1;
  LOBYTE(a3) = 1;
  v14 = 0;
  v13 = 0;
  if ( (unsigned __int8)CredpValidateString(v5, 128LL, a3, &v14)
    && (unsigned __int8)CredpValidateString(*(_QWORD *)(v8 + 8), v6, v7, &v13) )
  {
    if ( *(_QWORD *)(v9 + 16) )
      v10 = *(_DWORD *)(v9 + 24);
    else
      v10 = 0;
    if ( (unsigned int)Feature_894566715__private_IsEnabledDeviceUsageNoInline() )
    {
      v11 = v14 + v13;
      if ( v14 + v13 < v14 )
        return 0;
      v12 = v11 + v10;
      if ( v11 + v10 < v11 || v12 + 32 < v12 )
        return 0;
    }
    else
    {
      v12 = v14 + v10 + v13;
    }
    *a2 = v12 + 32;
    return 1;
  }
  return 0;
}
