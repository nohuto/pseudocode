/*
 * XREFs of ?_BuildLinkName@@YAXPEAGIPEBG1H@Z @ 0x18024BB58
 * Callers:
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z @ 0x18024BF14 (-_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z.c)
 *     BuildUniqueLinkName @ 0x18024C5B4 (BuildUniqueLinkName.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z @ 0x180207E30 (-LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z.c)
 *     PathCleanupSpecEx @ 0x18021DB74 (PathCleanupSpecEx.c)
 *     ?LoadUseLinkPrefixCount@@YAXXZ @ 0x18024B434 (-LoadUseLinkPrefixCount@@YAXXZ.c)
 *     ?SaveUseLinkPrefixCount@@YAXXZ @ 0x18024BAC4 (-SaveUseLinkPrefixCount@@YAXXZ.c)
 */

void __fastcall _BuildLinkName(char *a1, __int64 a2, const unsigned __int16 *a3, const unsigned __int16 *a4, int a5)
{
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  _DWORD *v13; // rax
  __int64 v14; // rcx
  int v15; // ebx
  unsigned __int16 v16; // [rsp+20h] [rbp-2E8h] BYREF
  _BYTE v17[78]; // [rsp+22h] [rbp-2E6h] BYREF
  unsigned __int16 v18; // [rsp+70h] [rbp-298h] BYREF
  _BYTE v19[606]; // [rsp+72h] [rbp-296h] BYREF

  *(_WORD *)a1 = 0;
  v16 = 0;
  memset_0(v17, 0, sizeof(v17));
  v18 = 0;
  memset_0(v19, 0, 0x256uLL);
  if ( a5 )
  {
    LoadUseLinkPrefixCount(v8);
    if ( !*(_DWORD *)Global_WindowsStorage_iUseLinkPrefix(v9) )
    {
LABEL_7:
      v15 = StringCchCopyW((char *)&v16, 40LL, (char *)L"%s.lnk");
      goto LABEL_9;
    }
    if ( *(int *)Global_WindowsStorage_iUseLinkPrefix(v10) > 0 && *(int *)Global_WindowsStorage_iUseLinkPrefix(v11) < 30 )
    {
      v13 = (_DWORD *)Global_WindowsStorage_iUseLinkPrefix(v12);
      ++*v13;
      SaveUseLinkPrefixCount(v14);
    }
  }
  v15 = 0;
  if ( !a5 )
    goto LABEL_7;
  LoadNameTemplate(0, (char *)&v16, 0x28u);
LABEL_9:
  if ( v15 >= 0 && (int)StringCchPrintfW(&v18, 300LL, &v16, a3) >= 0 )
  {
    PathCleanupSpecEx(a4, &v18);
    StringCchCopyW(a1, 260LL, (char *)&v18);
  }
}
