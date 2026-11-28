/*
 * XREFs of RegQueryInfoKeyA @ 0x1800676F0
 * Callers:
 *     SHRegQueryInfoUSKeyA @ 0x1800AD740 (SHRegQueryInfoUSKeyA.c)
 * Callees:
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800359B0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     MapPredefinedHandleInternal @ 0x180036920 (MapPredefinedHandleInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800763F4 (IsBaseRegCloseKeyPresent.c)
 *     LocalBaseRegQueryInfoKey @ 0x1800C377C (LocalBaseRegQueryInfoKey.c)
 */

LSTATUS __stdcall RegQueryInfoKeyA(
        HKEY hKey,
        LPSTR lpClass,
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
  __int64 v14; // rcx
  LSTATUS InfoKey; // edi
  DWORD *v16; // r15
  DWORD *v17; // rax
  UNICODE_STRING *p_SourceString; // r14
  unsigned __int64 v19; // r13
  USHORT v21; // ax
  NTSTATUS v22; // eax
  LSTATUS v23; // [rsp+50h] [rbp-B8h]
  DWORD v24; // [rsp+54h] [rbp-B4h] BYREF
  DWORD v25; // [rsp+58h] [rbp-B0h] BYREF
  DWORD v26; // [rsp+5Ch] [rbp-ACh] BYREF
  DWORD v27; // [rsp+60h] [rbp-A8h] BYREF
  DWORD v28; // [rsp+64h] [rbp-A4h] BYREF
  DWORD v29; // [rsp+68h] [rbp-A0h] BYREF
  int v30; // [rsp+70h] [rbp-98h] BYREF
  struct _FILETIME v31; // [rsp+78h] [rbp-90h] BYREF
  __int128 v32; // [rsp+80h] [rbp-88h] BYREF
  DWORD *v33; // [rsp+90h] [rbp-78h]
  __int64 v34; // [rsp+98h] [rbp-70h] BYREF
  UNICODE_STRING *v35; // [rsp+A0h] [rbp-68h]
  __int64 v36; // [rsp+A8h] [rbp-60h] BYREF
  _STRING DestinationString; // [rsp+B0h] [rbp-58h] BYREF
  UNICODE_STRING SourceString; // [rsp+C0h] [rbp-48h] BYREF
  HKEY v39; // [rsp+110h] [rbp+8h] BYREF
  LPSTR v40; // [rsp+118h] [rbp+10h]
  LPDWORD v41; // [rsp+120h] [rbp+18h]
  DWORD v42; // [rsp+128h] [rbp+20h] BYREF

  v41 = lpcchClass;
  v40 = lpClass;
  v39 = hKey;
  v28 = 0;
  v26 = 0;
  v29 = 0;
  v42 = 0;
  v25 = 0;
  v31 = 0LL;
  v34 = 0LL;
  v36 = 0LL;
  v24 = 0;
  v27 = 0;
  v32 = 0uLL;
  if ( lpReserved || lpClass && !lpcchClass )
    return 87;
  InfoKey = MapPredefinedHandleInternal(hKey, &v39, (HKEY *)&v34, (PVOID *)&v36);
  v23 = InfoKey;
  if ( !InfoKey )
  {
    if ( !lpClass && lpcchClass )
      *lpcchClass = 0;
    v16 = &v24;
    if ( !lpcbMaxClassLen )
      v16 = 0LL;
    v17 = &v27;
    if ( !lpcbSecurityDescriptor )
      v17 = 0LL;
    v33 = v17;
    if ( lpClass && *lpcchClass )
    {
      p_SourceString = (UNICODE_STRING *)&v32;
      v35 = (UNICODE_STRING *)&v32;
      *((_QWORD *)&v32 + 1) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x208uLL);
      if ( !*((_QWORD *)&v32 + 1) )
      {
        InfoKey = 14;
LABEL_52:
        v23 = InfoKey;
        goto LABEL_38;
      }
      LODWORD(v32) = 34078720;
      InfoKey = 0;
      v17 = v33;
    }
    else
    {
      p_SourceString = &SourceString;
      v35 = &SourceString;
      *(_DWORD *)&SourceString.Length = 0;
      SourceString.Buffer = 0LL;
    }
    v19 = (unsigned __int64)v39;
    if ( ((unsigned __int8)v39 & 1) == 0 )
    {
      InfoKey = LocalBaseRegQueryInfoKey(
                  (_DWORD)v39,
                  (_DWORD)p_SourceString,
                  (unsigned int)&v28,
                  (unsigned int)&v26,
                  (__int64)v16,
                  (__int64)&v29,
                  (__int64)&v42,
                  (__int64)&v25,
                  (__int64)v17,
                  (__int64)&v31);
      v23 = InfoKey;
LABEL_15:
      v26 >>= 1;
      if ( v16 )
        v24 >>= 1;
      v42 >>= 1;
      if ( p_SourceString->Length >= 2u )
        p_SourceString->Length -= 2;
      if ( !InfoKey && lpClass && *lpcchClass )
      {
        v21 = -1;
        if ( *lpcchClass <= 0xFFFF )
          v21 = *(_WORD *)lpcchClass;
        DestinationString.MaximumLength = v21;
        DestinationString.Buffer = lpClass;
        v22 = RtlUnicodeStringToAnsiString(&DestinationString, p_SourceString, 0);
        *lpcchClass = DestinationString.Length;
        InfoKey = RtlNtStatusToDosError(v22);
        v23 = InfoKey;
      }
      else if ( lpcchClass )
      {
        if ( p_SourceString->Length )
          *lpcchClass = p_SourceString->Length >> 1;
        else
          *lpcchClass = 0;
      }
      if ( lpcSubKeys )
        *lpcSubKeys = v28;
      if ( lpcbMaxSubKeyLen )
        *lpcbMaxSubKeyLen = v26;
      if ( lpcbMaxClassLen )
        *lpcbMaxClassLen = v24;
      if ( lpcValues )
        *lpcValues = v29;
      if ( lpcbMaxValueNameLen )
        *lpcbMaxValueNameLen = v42;
      if ( lpcbMaxValueLen )
        *lpcbMaxValueLen = v25;
      if ( lpcbSecurityDescriptor )
        *lpcbSecurityDescriptor = v27;
      if ( lpftLastWriteTime )
        *lpftLastWriteTime = v31;
      goto LABEL_38;
    }
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v14) )
      goto LABEL_15;
    v16 = &v24;
    v33 = &v24;
    InfoKey = RemoteRegQueryInfoKeyWrapper(
                v19 & 0xFFFFFFFFFFFFFFFEuLL,
                p_SourceString,
                &v28,
                &v26,
                &v24,
                &v29,
                &v42,
                &v25,
                &v27,
                &v31);
    v23 = InfoKey;
    if ( (InfoKey && InfoKey != 234 || v26 <= 0x7FFF0000)
      && (InfoKey && InfoKey != 234 || v24 <= 0x7FFF0000)
      && (InfoKey && InfoKey != 234 || v42 <= 0x7FFF0000)
      && (InfoKey && InfoKey != 234 || v25 <= 0x7FFF0000)
      && (InfoKey && InfoKey != 234 || v27 <= 0x7FFF0000) )
    {
      if ( !InfoKey )
      {
        v30 = 0;
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent(2147418112LL) )
        {
          if ( !(unsigned int)BaseRegGetVersion(v19 & 0xFFFFFFFFFFFFFFFEuLL, &v30) && (unsigned int)(v30 - 5) > 5 )
          {
            v42 *= 2;
            v25 *= 2;
          }
        }
      }
      goto LABEL_15;
    }
    InfoKey = 13;
    goto LABEL_52;
  }
LABEL_38:
  if ( *((_QWORD *)&v32 + 1) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)&v32 + 1));
    InfoKey = v23;
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v34, v36);
  return InfoKey;
}
