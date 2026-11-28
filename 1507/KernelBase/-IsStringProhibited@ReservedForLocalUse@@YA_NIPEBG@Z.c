/*
 * XREFs of ?IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180039740
 * Callers:
 *     ?FormatNameFromMoniker@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z @ 0x180038540 (-FormatNameFromMoniker@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z.c)
 *     ?ParseApplicationUserModelId@Internal@ARI@@YAJPEBGPEAIPEAG12@Z @ 0x180038788 (-ParseApplicationUserModelId@Internal@ARI@@YAJPEBGPEAIPEAG12@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@Internal@ARI@@YAJPEBGPEAIPEAG12@Z @ 0x1800389C8 (-PackageNameAndPublisherIdFromFamilyName@Internal@ARI@@YAJPEBGPEAIPEAG12@Z.c)
 *     ?PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x180038C20 (-PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z.c)
 *     ?FormatName@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x180039FD0 (-FormatName@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z.c)
 *     ?PackageIdBasicFromFamilyName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x1800696DC (-PackageIdBasicFromFamilyName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z.c)
 *     ?FormatResourceId@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z @ 0x1800B48B4 (-FormatResourceId@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     ?IsStringProhibitedContains@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180038FE0 (-IsStringProhibitedContains@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 *     CompareStringOrdinalNullTerminated @ 0x1800390F0 (CompareStringOrdinalNullTerminated.c)
 *     CompareStringOrdinalCounted @ 0x180039880 (CompareStringOrdinalCounted.c)
 *     memcmp_0 @ 0x180079190 (memcmp_0.c)
 */

char __fastcall ReservedForLocalUse::IsStringProhibited(
        ReservedForLocalUse *this,
        void *a2,
        const unsigned __int16 *a3)
{
  __int64 v4; // rdi
  unsigned __int64 i; // rbx
  int v6; // esi
  WCHAR *v7; // rbp
  WCHAR *v8; // rcx
  int v9; // eax
  const unsigned __int16 *v10; // r8
  unsigned __int64 v11; // rbx
  int v12; // edx
  const WCHAR *v13; // rax
  const WCHAR *v14; // rcx
  int v15; // eax
  char result; // al

  v4 = (unsigned int)this;
  for ( i = 0LL; i < 48; i += 2LL )
  {
    v6 = *(_DWORD *)((char *)&unk_18018C950 + i * 8);
    v7 = (&off_18018C958)[i];
    if ( (_DWORD)v4 == v6 && !memcmp_0(a2, (&off_18018C958)[i], 2 * v4) )
      return 1;
    v8 = (WCHAR *)a2;
    if ( !(_DWORD)v4 )
      v8 = (WCHAR *)&Class;
    if ( !v6 )
      v7 = (WCHAR *)&Class;
    if ( !v8 || !v7 )
      goto LABEL_32;
    if ( (int)v4 >= 0 || v6 >= 0 )
    {
      v9 = CompareStringOrdinalCounted(v8, v4, v7, v6, 1);
      goto LABEL_11;
    }
    if ( (_DWORD)v4 == -1 && v6 == -1 )
    {
      v9 = CompareStringOrdinalNullTerminated(v8, v7, 1);
    }
    else
    {
LABEL_32:
      SetLastError_0(0x57u);
      v9 = 0;
    }
LABEL_11:
    if ( v9 == 2 )
      return 1;
  }
  v11 = 0LL;
  while ( 2 )
  {
    v12 = *(_DWORD *)((char *)&unk_18018C7E0 + v11 * 8);
    if ( (unsigned int)v4 < v12 )
      goto LABEL_21;
    v13 = (&off_18018C7E8)[v11];
    v14 = (const WCHAR *)a2;
    if ( v12 )
    {
      if ( !a2 || !v13 )
        goto LABEL_36;
      if ( v12 >= 0 )
        goto LABEL_19;
      if ( v12 == -1 )
      {
        v15 = CompareStringOrdinalNullTerminated((unsigned __int16 *)a2, (&off_18018C7E8)[v11], 1);
      }
      else
      {
LABEL_36:
        SetLastError_0(0x57u);
        v15 = 0;
      }
    }
    else
    {
      v14 = &Class;
      v13 = &Class;
LABEL_19:
      v15 = CompareStringOrdinalCounted(v14, v12, v13, v12, 1);
    }
    if ( v15 == 2 )
      return 1;
LABEL_21:
    v11 += 2LL;
    if ( v11 < 46 )
      continue;
    break;
  }
  if ( (_DWORD)v4 && *((_WORD *)a2 + (unsigned int)(v4 - 1)) == 46 )
    return 1;
  result = ReservedForLocalUse::IsStringProhibitedContains((ReservedForLocalUse *)(unsigned int)v4, (__int64)a2, v10);
  if ( result )
    return 1;
  return result;
}
