/*
 * XREFs of bDeleteFlEntry
 * Callers:
 *     GreEudcUnloadLinkW
 * Callees:
 *     ??0MALLOCOBJ@@QEAA@K@Z
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ?bAppendSysDirectory@@YAHPEAGPEBGI@Z
 *     ?FindBaseFontEntry@@YAPEAU_FLENTRY@@PEBG@Z
 *     ?FindLinkedFontEntry@@YAPEAU_PFEDATA@@PEAU_LIST_ENTRY@@PEBG1@Z
 *     ?ParseFontLinkEntry@@YA_NPEAGPEAUFontLinkData@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     bUnloadEudcFont
 *     vUnlinkEudcRFONTs
 *     vUnlinkEudcRFONTsAndPFEs
 */

__int64 __fastcall bDeleteFlEntry(wchar_t *Str1, char *a2, int a3)
{
  wchar_t *v6; // rdi
  unsigned __int16 *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rdx
  struct _FLENTRY *BaseFontEntry; // rax
  struct _FLENTRY *v12; // rbx
  _LIST_ENTRY *LinkedFontEntry; // rax
  _LIST_ENTRY *v14; // rdi
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *Blink; // rax
  bool v17; // zf
  _LIST_ENTRY *v18; // rcx
  _QWORD *v19; // rcx
  void **v20; // rax
  unsigned __int16 *v22; // [rsp+20h] [rbp-30h] BYREF
  wchar_t *Str1a; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int16 *v24[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v25; // [rsp+40h] [rbp-10h]

  MALLOCOBJ::MALLOCOBJ((MALLOCOBJ *)&Str1a, 0x208u);
  MALLOCOBJ::MALLOCOBJ((MALLOCOBJ *)&v22, 0x24Au);
  v6 = Str1a;
  if ( Str1a )
  {
    v7 = v22;
    if ( v22 )
    {
      v25 = 0LL;
      *(_OWORD *)v24 = 0LL;
      if ( (int)StringCchCopyW((char *)v22, 293LL, a2) >= 0 && ParseFontLinkEntry(v7, (struct FontLinkData *)v24) )
      {
        if ( (unsigned int)bAppendSysDirectory(v6, v7) )
        {
          v9 = *(_QWORD *)(W32GetSessionState(v8) + 96);
          if ( _wcsicmp(v6, (const wchar_t *)(v9 + 13536)) )
          {
            if ( *(_QWORD *)(v9 + 14112) != v9 + 14112 )
            {
              BaseFontEntry = FindBaseFontEntry(Str1, v10);
              v12 = BaseFontEntry;
              if ( BaseFontEntry )
              {
                LinkedFontEntry = FindLinkedFontEntry((struct _LIST_ENTRY *)BaseFontEntry + 1, v6, v24[1]);
                v14 = LinkedFontEntry;
                if ( LinkedFontEntry )
                {
                  if ( LODWORD(LinkedFontEntry[1].Flink) == a3 )
                  {
                    Flink = LinkedFontEntry->Flink;
                    if ( LinkedFontEntry->Flink->Blink == LinkedFontEntry )
                    {
                      Blink = LinkedFontEntry->Blink;
                      if ( Blink->Flink == v14 )
                      {
                        Blink->Flink = Flink;
                        Flink->Blink = Blink;
                        v17 = (*((_DWORD *)v12 + 25))-- == 1;
                        v18 = v14 + 2;
                        if ( !v17 )
                        {
                          vUnlinkEudcRFONTs(v18);
                          ++*((_DWORD *)v12 + 26);
                          goto LABEL_18;
                        }
                        vUnlinkEudcRFONTsAndPFEs(v18, (__int64)v12);
                        v19 = *(_QWORD **)v12;
                        if ( *(struct _FLENTRY **)(*(_QWORD *)v12 + 8LL) == v12 )
                        {
                          v20 = (void **)*((_QWORD *)v12 + 1);
                          if ( *v20 == v12 )
                          {
                            *v20 = v19;
                            v19[1] = v20;
                            Win32FreePool(v12);
                            --*(_DWORD *)(v9 + 14104);
                            ++*(_DWORD *)(v9 + 14100);
LABEL_18:
                            bUnloadEudcFont((__int64)&v14[2]);
                            Win32FreePool(v14);
                            AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&v22);
                            AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&Str1a);
                            return 1LL;
                          }
                        }
                      }
                    }
                    __fastfail(3u);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&v22);
  AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&Str1a);
  return 0LL;
}
