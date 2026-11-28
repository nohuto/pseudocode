/*
 * XREFs of ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ @ 0x18004065C
 * Callers:
 *     ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x1800376A4 (-EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM.c)
 * Callees:
 *     RegEnumValueW @ 0x180035120 (RegEnumValueW.c)
 *     ?StateRegTypeToStateType@SettingsTypeSystem@@SA?AW4tag_STATE_VALUE_TYPE@@K@Z @ 0x180040968 (-StateRegTypeToStateType@SettingsTypeSystem@@SA-AW4tag_STATE_VALUE_TYPE@@K@Z.c)
 */

__int64 __fastcall StateEnumerator<RegValueItemFetcher>::EnumerateNextItem(_QWORD *a1)
{
  unsigned int v2; // ecx
  unsigned int v3; // eax
  __int64 v4; // rax
  char v5; // si
  WCHAR *v6; // r14
  int v7; // ebp
  __int64 v8; // r15
  LSTATUS v9; // eax
  unsigned int v10; // edi
  int v12; // eax
  DWORD v13; // edx
  __int64 v14; // rcx
  __int64 v15; // rax
  _BYTE *v16; // rax
  int v17; // eax
  DWORD cchValueName; // [rsp+70h] [rbp+8h] BYREF
  DWORD Type; // [rsp+78h] [rbp+10h] BYREF

  v2 = *(_DWORD *)a1[3];
  v3 = *((_DWORD *)a1 + 4);
  if ( v3 < v2 )
    v4 = 0LL;
  else
    v4 = v3 - v2;
  if ( !*a1 || (unsigned int)v4 < 0x1C )
    goto LABEL_15;
  v5 = 0;
  v6 = (WCHAR *)(*a1 + 24LL);
  cchValueName = (unsigned __int64)(v4 - 24) >> 1;
  while ( 1 )
  {
    v7 = 0;
    if ( v5 )
      RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 6));
    v8 = a1[5];
    Type = 0;
    v9 = RegEnumValueW(*(HKEY *)v8, *(_DWORD *)(v8 + 8), v6, &cchValueName, 0LL, &Type, 0LL, 0LL);
    v10 = v9;
    if ( v9 )
    {
      if ( v9 != 259 && v9 != 234 )
      {
        v17 = 15814;
        if ( v10 == 2 )
          v17 = 4312;
        v10 = v17;
      }
    }
    else
    {
      v12 = SettingsTypeSystem::StateRegTypeToStateType(Type);
      v7 = v12 == 13 ? 3 : v12 != 39 ? 2 : 0;
      ++*(_DWORD *)(v8 + 8);
    }
    if ( v5 )
      RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 6));
    if ( !v10 )
      break;
    if ( v10 != 234 )
      return v10;
    if ( v5 )
      return 1359;
LABEL_15:
    cchValueName = 256;
    v6 = (WCHAR *)&`StateEnumerator<RegValueItemFetcher>::EnumerateNextItem'::`2'::tempNameBuffer;
    v5 = 1;
  }
  v13 = 2 * cchValueName + 26;
  *(_DWORD *)a1[3] += v13;
  if ( v5 )
  {
    v16 = (_BYTE *)a1[4];
    if ( !*v16 )
      *v16 = 1;
  }
  else
  {
    v14 = a1[1];
    if ( v14 )
      *(_QWORD *)(v14 + 16) = *a1;
    *(_DWORD *)*a1 = v7;
    *(_QWORD *)(*a1 + 8LL) = v6;
    *(_QWORD *)(*a1 + 16LL) = 0LL;
    v15 = *a1 + v13;
    a1[1] = *a1;
    *a1 = v15;
  }
  return v10;
}
