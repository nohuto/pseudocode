/*
 * XREFs of CredpValidateAdditionalinfo
 * Callers:
 *     WlSecureDesktoppValidatePromptingInfo
 * Callees:
 *     CredpValidateString
 *     Feature_894566715__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall CredpValidateAdditionalinfo(__int64 *a1, _DWORD *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // edx
  char v6; // r8
  __int64 v7; // r11
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r11
  int v13; // ebx
  unsigned int v14; // edx
  unsigned int v15; // ecx
  int v16; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v17; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  if ( !a1 )
  {
    return 1;
  }
  v4 = *a1;
  v17 = 0;
  v16 = 0;
  if ( CredpValidateString(v4, 0x80u, 1, &v17) && CredpValidateString(*(_QWORD *)(v7 + 8), v5, v6, &v16) )
  {
    if ( *(_QWORD *)(v12 + 16) )
    {
      v13 = *(_DWORD *)(v12 + 24);
    }
    else
    {
      v13 = 0;
    }
    if ( (unsigned int)Feature_894566715__private_IsEnabledDeviceUsageNoInline(v9, v8, v10, v11) )
    {
      v14 = v17 + v16;
      if ( v17 + v16 < v17 )
      {
        return 0;
      }
      v15 = v14 + v13;
      if ( v14 + v13 < v14 || v15 + 32 < v15 )
      {
        return 0;
      }
    }
    else
    {
      v15 = v17 + v13 + v16;
    }
    *a2 = v15 + 32;
    return 1;
  }
  return 0;
}
