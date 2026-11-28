/*
 * XREFs of RegGetKeySecurity @ 0x180034AB0
 * Callers:
 *     DuplicateKey @ 0x1800AE060 (DuplicateKey.c)
 *     ?IsKeyOwnedByUser@RegistryKey@Common@@SAJQEAUHKEY__@@PEAXPEA_N@Z @ 0x1800B7558 (-IsKeyOwnedByUser@RegistryKey@Common@@SAJQEAUHKEY__@@PEAXPEA_N@Z.c)
 * Callees:
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800359B0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     MapPredefinedHandleInternal @ 0x180036920 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 *     BaseRegGetUserAndMachineClass @ 0x18004E474 (BaseRegGetUserAndMachineClass.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800763F4 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 *     OpenPredefinedKeyForSpecialAccess @ 0x1800ADBC0 (OpenPredefinedKeyForSpecialAccess.c)
 *     BaseRegGetKeySecurityOldInternal @ 0x1800C615C (BaseRegGetKeySecurityOldInternal.c)
 */

LSTATUS __stdcall RegGetKeySecurity(
        HKEY hKey,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        LPDWORD lpcbSecurityDescriptor)
{
  HKEY v6; // rdi
  HKEY v7; // rsi
  LSTATUS result; // eax
  BOOL v9; // r12d
  __int64 v10; // r8
  unsigned int v11; // r13d
  LSTATUS KeySecurity; // ebx
  NTSTATUS UserAndMachineClass; // eax
  HKEY v14; // rax
  void *v15; // [rsp+30h] [rbp-88h] BYREF
  DWORD v16; // [rsp+38h] [rbp-80h]
  int v17; // [rsp+3Ch] [rbp-7Ch]
  size_t Size[2]; // [rsp+40h] [rbp-78h] BYREF
  LSTATUS v19; // [rsp+50h] [rbp-68h]
  __int64 v20; // [rsp+58h] [rbp-60h] BYREF
  __int64 v21; // [rsp+60h] [rbp-58h] BYREF
  HKEY v22; // [rsp+68h] [rbp-50h]
  HKEY v23; // [rsp+70h] [rbp-48h]
  HKEY v24[8]; // [rsp+78h] [rbp-40h] BYREF
  HKEY hKeya; // [rsp+C0h] [rbp+8h] BYREF
  SECURITY_INFORMATION SecurityInformationa; // [rsp+C8h] [rbp+10h]
  PSECURITY_DESCRIPTOR v27; // [rsp+D0h] [rbp+18h]
  LPDWORD v28; // [rsp+D8h] [rbp+20h]

  v28 = lpcbSecurityDescriptor;
  v27 = pSecurityDescriptor;
  SecurityInformationa = SecurityInformation;
  hKeya = hKey;
  v6 = 0LL;
  v22 = 0LL;
  v7 = 0LL;
  v23 = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  if ( !lpcbSecurityDescriptor )
    return 87;
  v9 = hKey == HKEY_CLASSES_ROOT;
  if ( ((unsigned __int64)(hKey + 0x20000000) > 7
     || (v10 = 239LL, !_bittest64(&v10, (unsigned __int64)(hKey + 0x20000000))))
    && hKey != HKEY_PERFORMANCE_TEXT
    && hKey != HKEY_PERFORMANCE_NLSTEXT
    || (SecurityInformation & 8) == 0 )
  {
    KeySecurity = MapPredefinedHandleInternal(hKey, &hKeya, &v21, &v20);
    v11 = 0x2000000;
LABEL_15:
    if ( !KeySecurity )
    {
      if ( ((unsigned __int8)hKeya & 1) == 0 && (((unsigned __int8)hKeya & 2) != 0 || v9) )
      {
        UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, hKeya, v11, v24, Size);
        if ( UserAndMachineClass < 0 )
        {
          KeySecurity = RtlNtStatusToDosError(UserAndMachineClass);
          goto LABEL_47;
        }
        if ( v24[0] )
        {
          v14 = (HKEY)Size[0];
          if ( Size[0] )
          {
            v7 = (HKEY)Size[0];
            if ( v24[0] != hKeya )
              v7 = v24[0];
            v23 = v7;
            if ( v9 )
              v14 = v24[0];
            hKeya = v14;
          }
        }
      }
      v15 = pSecurityDescriptor;
      v16 = *lpcbSecurityDescriptor;
      v17 = 0;
      if ( ((unsigned __int8)hKeya & 1) != 0 )
      {
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
        {
          *(_OWORD *)Size = 0LL;
          KeySecurity = SafeBaseRegGetKeySecurity(
                          (unsigned __int64)hKeya & 0xFFFFFFFFFFFFFFFEuLL,
                          SecurityInformationa,
                          &v15,
                          Size);
          v19 = KeySecurity;
          if ( !KeySecurity )
          {
            if ( LODWORD(Size[1]) <= v16 && Size[0] )
              memcpy_0(v15, (const void *)Size[0], LODWORD(Size[1]));
            else
              KeySecurity = 1783;
          }
          v16 = Size[1];
          if ( Size[0] && (unsigned __int8)IsBaseRegCloseKeyPresent() )
            MIDL_user_free_Ext(Size[0]);
          if ( (!KeySecurity || KeySecurity == 234) && v16 > 0x7FFF0000
            || !KeySecurity && pSecurityDescriptor && !RtlValidSecurityDescriptor(pSecurityDescriptor) )
          {
            KeySecurity = 13;
            goto LABEL_47;
          }
        }
      }
      else
      {
        KeySecurity = BaseRegGetKeySecurityOldInternal(hKeya, SecurityInformationa);
      }
      *lpcbSecurityDescriptor = v16;
    }
LABEL_47:
    if ( v7 )
      NtClose(v7);
    if ( v6 )
      RegCloseKey(v6);
    CLOSE_LOCAL_HANDLE_INTERNAL(v21, v20);
    return KeySecurity;
  }
  v11 = 0x1000000;
  if ( (SecurityInformation & 7) != 0 )
    v11 = 16908288;
  result = OpenPredefinedKeyForSpecialAccess(hKey, v11, &hKeya);
  KeySecurity = result;
  if ( !result )
  {
    v6 = hKeya;
    v22 = hKeya;
    goto LABEL_15;
  }
  return result;
}
