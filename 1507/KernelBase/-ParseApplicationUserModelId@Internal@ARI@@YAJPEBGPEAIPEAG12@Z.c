/*
 * XREFs of ?ParseApplicationUserModelId@Internal@ARI@@YAJPEBGPEAIPEAG12@Z @ 0x180038788
 * Callers:
 *     ParseApplicationUserModelId @ 0x18003B7A0 (ParseApplicationUserModelId.c)
 *     VerifyApplicationUserModelId @ 0x1800B3AD0 (VerifyApplicationUserModelId.c)
 * Callees:
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800384DC (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?IsCharacterValid@ReservedForLocalUse@@YA_NG@Z @ 0x180038994 (-IsCharacterValid@ReservedForLocalUse@@YA_NG@Z.c)
 *     CompareStringOrdinal @ 0x180039080 (CompareStringOrdinal.c)
 *     ?IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180039740 (-IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

__int64 __fastcall ARI::Internal::ParseApplicationUserModelId(
        ARI::Internal *this,
        unsigned __int16 *a2,
        unsigned int *a3,
        unsigned __int16 *a4,
        unsigned int *a5)
{
  unsigned int *v8; // r13
  ARI::Internal *v9; // rbx
  unsigned __int16 v10; // ax
  unsigned int i; // edi
  wchar_t *v12; // rbx
  unsigned int v13; // esi
  wchar_t v14; // ax
  wchar_t *v15; // rbx
  unsigned int v16; // edi
  wchar_t v17; // ax
  unsigned int v18; // esi
  unsigned int v19; // ebx
  size_t v20; // rdi
  __int64 result; // rax
  unsigned __int64 v22; // [rsp+70h] [rbp+8h] BYREF
  void *v23; // [rsp+80h] [rbp+18h]

  v23 = a3;
  if ( !this || !a2 || *(_DWORD *)a2 && !a3 )
    return 87LL;
  if ( !a4 )
    return 87LL;
  v8 = a5;
  if ( *(_DWORD *)a4 )
  {
    if ( !a5 )
      return 87LL;
  }
  v9 = this;
  if ( ((*(_WORD *)this - 68) & 0xFFDF) == 0
    && (unsigned int)RtlStringCchLengthW((const unsigned __int16 *)this, 0x1EuLL, &v22) == -1073741811
    && CompareStringOrdinal((LPCWCH)this, 29, L"DefaultBrowser_NOPUBLISHERID!", 29, 1) == 2 )
  {
    v16 = 28;
    v15 = (wchar_t *)((char *)this + 58);
  }
  else
  {
    v10 = *(_WORD *)this;
    for ( i = 0; v10 != 95 && v10 && i < 0x32; ++i )
    {
      if ( !ReservedForLocalUse::IsCharacterValid((ReservedForLocalUse *)v10, (unsigned __int16)a2) )
        return 87LL;
      v9 = (ARI::Internal *)((char *)v9 + 2);
      v10 = *(_WORD *)v9;
    }
    if ( *(_WORD *)v9 != 95 )
      return 87LL;
    if ( i - 3 > 0x2F )
      return 87LL;
    if ( ReservedForLocalUse::IsStringProhibited(
           (ReservedForLocalUse *)i,
           (unsigned int)this,
           (const unsigned __int16 *)a3) )
    {
      return 87LL;
    }
    v12 = (wchar_t *)((char *)v9 + 2);
    v13 = 0;
    v14 = *v12;
    if ( *v12 == 33 )
      return 87LL;
    do
    {
      if ( !v14 || v13 >= 0xD )
        break;
      if ( !wcschr(L"1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ", v14) )
        return 87LL;
      ++v12;
      ++v13;
      v14 = *v12;
    }
    while ( *v12 != 33 );
    if ( *v12 != 33 || v13 != 13 )
      return 87LL;
    v15 = v12 + 1;
    v16 = i + 14;
  }
  v17 = *v15;
  v18 = 0;
  if ( !*v15 )
    return 87LL;
  do
  {
    if ( v18 >= 0x40 )
      break;
    if ( !wcschr(L"abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ1234567890.", v17) )
      return 87LL;
    ++v15;
    ++v18;
    v17 = *v15;
  }
  while ( *v15 );
  if ( *v15 || v18 - 1 > 0x3F )
    return 87LL;
  v19 = v16 + 1;
  if ( *(_DWORD *)a2 < v16 + 1 || *(_DWORD *)a4 < v18 + 1 )
  {
    *(_DWORD *)a2 = v19;
    *(_DWORD *)a4 = v18 + 1;
    return 122LL;
  }
  else
  {
    v20 = 2LL * v16;
    memcpy_0(v23, this, v20);
    *(_WORD *)((char *)v23 + v20) = 0;
    *(_DWORD *)a2 = v19;
    memcpy_0(v8, (char *)this + v20 + 2, 2LL * v18);
    result = 0LL;
    *((_WORD *)v8 + v18) = 0;
    *(_DWORD *)a4 = v18 + 1;
  }
  return result;
}
