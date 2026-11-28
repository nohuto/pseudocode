/*
 * XREFs of SHLoadIndirectStringInternal @ 0x180009130
 * Callers:
 *     RegLoadMUIStringW @ 0x180008930 (RegLoadMUIStringW.c)
 *     SHLoadIndirectString @ 0x180009120 (SHLoadIndirectString.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180008758 (-ResultFromKnownLastError@@YAJXZ.c)
 *     LoadStringByReference @ 0x1800092D0 (LoadStringByReference.c)
 *     LocalFree @ 0x18000FDB0 (LocalFree.c)
 *     StrDupW @ 0x180010D50 (StrDupW.c)
 *     StrChrW @ 0x180015A70 (StrChrW.c)
 *     StrStrIW @ 0x180017310 (StrStrIW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180032D04 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     IsResourceManagerQueueIsResourceReferencePresent @ 0x180077174 (IsResourceManagerQueueIsResourceReferencePresent.c)
 */

__int64 __fastcall SHLoadIndirectStringInternal(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        unsigned int a3,
        PULONG pcchBufferOut)
{
  __int64 cchBuffer; // rbp
  signed int String; // ebx
  PWSTR v9; // rax
  WCHAR *v10; // rdi
  PWSTR v11; // rax
  bool v12; // cf
  ULONG *v13; // rax
  __int64 v15; // [rsp+70h] [rbp+8h] BYREF

  cchBuffer = a3;
  String = -2147024809;
  if ( pcchBufferOut )
    *pcchBufferOut = 0;
  if ( a1 )
  {
    if ( *a1 == 64 )
    {
      if ( a1[1] == 123
        && (unsigned __int8)IsResourceManagerQueueIsResourceReferencePresent()
        && (int)ResourceManagerQueueIsResourceReference(a1) >= 0 )
      {
        v15 = 0LL;
        String = ResourceManagerQueueGetString(a1, 0LL, 0LL, a2, cchBuffer, &v15);
        if ( pcchBufferOut )
          *pcchBufferOut = v15;
      }
      else
      {
        v9 = StrDupW(a1);
        v10 = v9;
        if ( v9 )
        {
          v11 = StrChrW(v9 + 1, 0x3Fu);
          if ( v11 || (v11 = StrChrW(v10 + 1, 0x40u)) != 0LL )
            v10[(unsigned int)(v11 - v10)] = 0;
          v12 = StrStrIW(v10, L"shell32.dll") != 0LL;
          v13 = 0LL;
          if ( a2 )
            v13 = pcchBufferOut;
          if ( LoadStringByReference(v12 ? 8 : 0, 0LL, v10, a2, cchBuffer, 0LL, v13) )
            String = 0;
          else
            String = ResultFromKnownLastError();
          LocalFree(v10);
        }
        else
        {
          String = -2147024882;
        }
        if ( String < 0 )
        {
          if ( (_DWORD)cchBuffer )
            *a2 = 0;
          return (unsigned int)-2147467259;
        }
      }
    }
    else
    {
      if ( a2 != a1 )
        StringCchCopyW(a2, a3, a1);
      return 0;
    }
  }
  return (unsigned int)String;
}
