/*
 * XREFs of ?PackageNameAndPublisherIdFromFamilyName@Internal@ARI@@YAJPEBGPEAIPEAG12@Z @ 0x1800389C8
 * Callers:
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x1800381B8 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?VerifyPackageFamilyName@Internal@ARI@@YAJPEBG@Z @ 0x18003EA9C (-VerifyPackageFamilyName@Internal@ARI@@YAJPEBG@Z.c)
 *     PackageNameAndPublisherIdFromFamilyName @ 0x18006EE30 (PackageNameAndPublisherIdFromFamilyName.c)
 * Callees:
 *     ?IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180039740 (-IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

__int64 __fastcall ARI::Internal::PackageNameAndPublisherIdFromFamilyName(
        ARI::Internal *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int *a5)
{
  unsigned int v5; // esi
  ARI::Internal *v10; // rbx
  unsigned int v11; // edi
  __int16 v12; // cx
  wchar_t *v13; // rbx
  wchar_t v14; // ax
  unsigned int v15; // esi
  __int64 result; // rax
  size_t v17; // rbx

  v5 = 0;
  if ( !this || !a2 || *(_DWORD *)a2 && !a3 || !a4 || *(_DWORD *)a4 && !a5 )
    return 87LL;
  v10 = this;
  v11 = 0;
  v12 = *(_WORD *)this;
  if ( v12 != 95 )
  {
    while ( v12 && v11 < 0x32 )
    {
      if ( (unsigned __int16)(v12 - 97) > 0x19u
        && (unsigned __int16)(v12 - 65) > 0x19u
        && (unsigned __int16)(v12 - 45) > 1u
        && (unsigned __int16)(v12 - 48) > 9u )
      {
        return 87LL;
      }
      v10 = (ARI::Internal *)((char *)v10 + 2);
      ++v11;
      v12 = *(_WORD *)v10;
      if ( *(_WORD *)v10 == 95 )
        goto LABEL_12;
    }
  }
  if ( *(_WORD *)v10 != 95 )
    return 87LL;
LABEL_12:
  if ( v11 - 3 > 0x2F )
    return 87LL;
  if ( ReservedForLocalUse::IsStringProhibited((ReservedForLocalUse *)v11, (unsigned int)this, a3) )
    return 87LL;
  v13 = (wchar_t *)((char *)v10 + 2);
  v14 = *v13;
  if ( !*v13 )
    return 87LL;
  do
  {
    if ( v5 >= 0xD )
      break;
    if ( !wcschr(L"1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ", v14) )
      return 87LL;
    ++v13;
    ++v5;
    v14 = *v13;
  }
  while ( *v13 );
  if ( *v13 || v5 != 13 )
    return 87LL;
  v15 = v11 + 1;
  if ( *(_DWORD *)a2 < v11 + 1 || *(_DWORD *)a4 < 0xEu )
  {
    *(_DWORD *)a2 = v15;
    result = 122LL;
    *(_DWORD *)a4 = 14;
  }
  else
  {
    v17 = 2LL * v11;
    memcpy_0(a3, this, v17);
    a3[v17 / 2] = 0;
    *(_OWORD *)a5 = *(_OWORD *)((char *)this + v17 + 2);
    *((_QWORD *)a5 + 2) = *(_QWORD *)((char *)this + v17 + 18);
    a5[6] = *(_DWORD *)((char *)this + v17 + 26);
    result = 0LL;
    *(_DWORD *)a2 = v15;
    *(_DWORD *)a4 = 14;
  }
  return result;
}
