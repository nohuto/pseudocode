/*
 * XREFs of ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z @ 0x1800DCBD0
 * Callers:
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x1800DCDB4 (-_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveSettingsCache::_LoadSetting(__int64 a1, int a2, unsigned int *a3, bool *a4)
{
  int v4; // ebp
  __int64 *v5; // rbx
  __int64 result; // rax
  unsigned __int8 (__fastcall *v9)(__int64 *); // rsi
  const WCHAR *v10; // r12
  unsigned int v11; // esi
  const WCHAR *v12; // rbx
  LSTATUS ValueW; // eax
  bool v14; // sf
  LSTATUS v15; // eax
  signed int v16; // ecx
  __int64 pvData; // [rsp+80h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+90h] [rbp+18h] BYREF
  DWORD v19; // [rsp+98h] [rbp+20h] BYREF

  pvData = a1;
  v4 = *a3;
  v5 = (__int64 *)&unk_1805DE4C0;
  result = *a3;
  while ( *(_DWORD *)v5 != a2 )
  {
    v5 += 5;
    if ( v5 == &POLID_NULL )
      goto LABEL_13;
  }
  v9 = (unsigned __int8 (__fastcall *)(__int64 *))v5[4];
  if ( v9 )
  {
    result = v9(v5);
  }
  else
  {
    v10 = (const WCHAR *)v5[2];
    v11 = *((_DWORD *)v5 + 6);
    v12 = (const WCHAR *)v5[1];
    LODWORD(pvData) = 0;
    pcbData = 4;
    ValueW = RegGetValueW(HKEY_CURRENT_USER, v12, v10, 0x10u, 0LL, &pvData, &pcbData);
    v14 = ValueW < 0;
    if ( ValueW > 0 )
      v14 = 1;
    if ( v14 )
    {
      v19 = 4;
      v15 = RegGetValueW(HKEY_LOCAL_MACHINE, v12, v10, 0x10u, 0LL, &pvData, &v19);
      v16 = v15;
      if ( v15 > 0 )
        v16 = (unsigned __int16)v15 | 0x80070000;
      result = (unsigned int)pvData;
      if ( v16 < 0 )
        result = v11;
    }
    else
    {
      result = (unsigned int)pvData;
    }
  }
LABEL_13:
  *a3 = result;
  *a4 = v4 != (_DWORD)result;
  return result;
}
