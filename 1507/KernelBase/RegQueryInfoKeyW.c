/*
 * XREFs of RegQueryInfoKeyW @ 0x180034E90
 * Callers:
 *     SHRegQueryInfoUSKeyW @ 0x18006C210 (SHRegQueryInfoUSKeyW.c)
 *     DuplicateKey @ 0x1800AE060 (DuplicateKey.c)
 * Callees:
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800359B0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     MapPredefinedHandleInternal @ 0x180036920 (MapPredefinedHandleInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800763F4 (IsBaseRegCloseKeyPresent.c)
 *     LocalBaseRegQueryInfoKey @ 0x1800C377C (LocalBaseRegQueryInfoKey.c)
 */

LSTATUS __stdcall RegQueryInfoKeyW(
        HKEY hKey,
        LPWSTR lpClass,
        LPDWORD lpcchClass,
        LPDWORD lpReserved,
        LPDWORD lpcSubKeys,
        LPDWORD lpcbMaxSubKeyLen,
        LPDWORD lpcbMaxClassLen,
        LPDWORD lpcValues,
        LPDWORD lpcbMaxValueNameLen,
        LPDWORD lpcbMaxValueLen,
        LPDWORD lpcbSecurityDescriptor,
        PFILETIME lpftLastWriteTime)
{
  LSTATUS InfoKey; // edi
  unsigned int *v15; // r15
  LPDWORD v16; // r12
  unsigned int *v17; // rcx
  LPDWORD v18; // r13
  unsigned __int64 v19; // r14
  DWORD v21; // eax
  unsigned int v22; // [rsp+50h] [rbp-88h] BYREF
  DWORD v23; // [rsp+54h] [rbp-84h] BYREF
  DWORD v24; // [rsp+58h] [rbp-80h] BYREF
  unsigned int v25; // [rsp+5Ch] [rbp-7Ch] BYREF
  DWORD v26; // [rsp+60h] [rbp-78h] BYREF
  DWORD v27; // [rsp+64h] [rbp-74h] BYREF
  struct _FILETIME v28; // [rsp+68h] [rbp-70h] BYREF
  unsigned int *v29; // [rsp+70h] [rbp-68h] BYREF
  unsigned __int16 v30; // [rsp+78h] [rbp-60h] BYREF
  __int16 v31; // [rsp+7Ah] [rbp-5Eh]
  LPWSTR v32; // [rsp+80h] [rbp-58h]
  LSTATUS v33; // [rsp+88h] [rbp-50h]
  __int64 v34; // [rsp+90h] [rbp-48h] BYREF
  __int64 v35[8]; // [rsp+98h] [rbp-40h] BYREF
  HKEY v36; // [rsp+E0h] [rbp+8h] BYREF
  LPDWORD v37; // [rsp+F0h] [rbp+18h]
  DWORD v38; // [rsp+F8h] [rbp+20h] BYREF

  v37 = lpcchClass;
  v36 = hKey;
  v27 = 0;
  v23 = 0;
  v26 = 0;
  v38 = 0;
  v24 = 0;
  v28 = 0LL;
  v35[0] = 0LL;
  v34 = 0LL;
  v22 = 0;
  v25 = 0;
  if ( !lpReserved && (!lpClass || lpcchClass) )
  {
    InfoKey = MapPredefinedHandleInternal(hKey, &v36, v35, &v34);
    if ( !InfoKey )
    {
      if ( !lpClass && lpcchClass )
        *lpcchClass = 0;
      v15 = &v22;
      v16 = lpcbMaxClassLen;
      if ( !lpcbMaxClassLen )
        v15 = 0LL;
      v17 = &v25;
      v18 = lpcbSecurityDescriptor;
      if ( !lpcbSecurityDescriptor )
        v17 = 0LL;
      v30 = 0;
      if ( lpcchClass && *lpcchClass )
      {
        v31 = 2 * *(_WORD *)lpcchClass;
        v32 = lpClass;
      }
      else
      {
        v31 = 0;
        v32 = 0LL;
      }
      v19 = (unsigned __int64)v36;
      if ( ((unsigned __int8)v36 & 1) == 0 )
      {
        InfoKey = LocalBaseRegQueryInfoKey(
                    (_DWORD)v36,
                    (unsigned int)&v30,
                    (unsigned int)&v27,
                    (unsigned int)&v23,
                    (__int64)v15,
                    (__int64)&v26,
                    (__int64)&v38,
                    (__int64)&v24,
                    (__int64)v17,
                    (__int64)&v28);
LABEL_15:
        v23 >>= 1;
        if ( v15 )
          v22 >>= 1;
        v38 >>= 1;
        if ( lpcchClass )
        {
          if ( v30 )
          {
            if ( (v30 & 0xFFFE) != 0 )
              v21 = (v30 >> 1) - 1;
            else
              v21 = 0;
            *lpcchClass = v21;
          }
          else
          {
            *lpcchClass = 0;
          }
        }
        if ( lpcSubKeys )
          *lpcSubKeys = v27;
        if ( lpcbMaxSubKeyLen )
          *lpcbMaxSubKeyLen = v23;
        if ( v16 )
          *v16 = v22;
        if ( lpcValues )
          *lpcValues = v26;
        if ( lpcbMaxValueNameLen )
          *lpcbMaxValueNameLen = v38;
        if ( lpcbMaxValueLen )
          *lpcbMaxValueLen = v24;
        if ( v18 )
          *v18 = v25;
        if ( lpftLastWriteTime )
          *lpftLastWriteTime = v28;
        goto LABEL_34;
      }
      if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v17) )
        goto LABEL_15;
      v15 = &v22;
      v29 = &v22;
      InfoKey = RemoteRegQueryInfoKeyWrapper(
                  v19 & 0xFFFFFFFFFFFFFFFEuLL,
                  &v30,
                  &v27,
                  &v23,
                  &v22,
                  &v26,
                  &v38,
                  &v24,
                  &v25,
                  &v28);
      v33 = InfoKey;
      if ( (InfoKey && InfoKey != 234 || v23 <= 0x7FFF0000)
        && (InfoKey && InfoKey != 234 || v22 <= 0x7FFF0000)
        && (InfoKey && InfoKey != 234 || v38 <= 0x7FFF0000)
        && (InfoKey && InfoKey != 234 || v24 <= 0x7FFF0000)
        && (InfoKey && InfoKey != 234 || v25 <= 0x7FFF0000) )
      {
        if ( !InfoKey )
        {
          LODWORD(v29) = 0;
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(2147418112LL) )
          {
            if ( !(unsigned int)BaseRegGetVersion(v19 & 0xFFFFFFFFFFFFFFFEuLL, &v29)
              && (unsigned int)((_DWORD)v29 - 5) > 5 )
            {
              v38 *= 2;
              v24 *= 2;
            }
          }
        }
        goto LABEL_15;
      }
      InfoKey = 13;
    }
LABEL_34:
    CLOSE_LOCAL_HANDLE_INTERNAL(v35[0], v34);
    return InfoKey;
  }
  return 87;
}
