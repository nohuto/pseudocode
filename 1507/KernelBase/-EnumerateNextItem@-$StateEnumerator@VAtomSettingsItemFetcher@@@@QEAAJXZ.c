/*
 * XREFs of ?EnumerateNextItem@?$StateEnumerator@VAtomSettingsItemFetcher@@@@QEAAJXZ @ 0x1800B2768
 * Callers:
 *     ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x1800B2880 (-EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z.c)
 * Callees:
 *     ??RAtomSettingsItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z @ 0x1800B23DC (--RAtomSettingsItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z.c)
 */

__int64 __fastcall StateEnumerator<AtomSettingsItemFetcher>::EnumerateNextItem(_QWORD *a1)
{
  unsigned int v2; // ecx
  unsigned int v3; // eax
  __int64 v4; // rax
  char v5; // di
  void *v6; // rbp
  unsigned int v7; // esi
  unsigned int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // rax
  _BYTE *v11; // rax
  int v13; // [rsp+40h] [rbp+8h] BYREF
  int v14; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_DWORD *)a1[3];
  v3 = *((_DWORD *)a1 + 4);
  if ( v3 < v2 )
    v4 = 0LL;
  else
    v4 = v3 - v2;
  if ( !*a1 || (unsigned int)v4 < 0x1C )
    goto LABEL_7;
  v5 = 0;
  v6 = (void *)(*a1 + 24LL);
  v13 = (unsigned __int64)(v4 - 24) >> 1;
  while ( 1 )
  {
    v14 = 0;
    if ( v5 )
      RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 6));
    v7 = AtomSettingsItemFetcher::operator()(a1[5], v6, &v13, &v14);
    if ( v5 )
      RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 6));
    if ( !v7 )
      break;
    if ( v7 != 234 )
      return v7;
    if ( v5 )
      return 1359;
LABEL_7:
    v13 = 256;
    v6 = &`StateEnumerator<AtomSettingsItemFetcher>::EnumerateNextItem'::`2'::tempNameBuffer;
    v5 = 1;
  }
  v8 = 2 * v13 + 26;
  *(_DWORD *)a1[3] += v8;
  if ( v5 )
  {
    v11 = (_BYTE *)a1[4];
    if ( !*v11 )
      *v11 = 1;
  }
  else
  {
    v9 = a1[1];
    if ( v9 )
      *(_QWORD *)(v9 + 16) = *a1;
    *(_DWORD *)*a1 = v14;
    *(_QWORD *)(*a1 + 8LL) = v6;
    *(_QWORD *)(*a1 + 16LL) = 0LL;
    v10 = *a1 + v8;
    a1[1] = *a1;
    *a1 = v10;
  }
  return v7;
}
