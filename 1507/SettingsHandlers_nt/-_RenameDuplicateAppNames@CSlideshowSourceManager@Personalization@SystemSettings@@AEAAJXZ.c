/*
 * XREFs of ?_RenameDuplicateAppNames@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJXZ @ 0x180160818
 * Callers:
 *     ?_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18015FE8C (-_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPE.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18001E508 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18003EAEC (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x18015BF20 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x18015C2F8 (-Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18015D2FC (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::_RenameDuplicateAppNames(
        SystemSettings::Personalization::CSlideshowSourceManager *this)
{
  int v2; // ebx
  unsigned int v3; // esi
  char v4; // r12
  unsigned int v5; // r13d
  unsigned int v6; // r14d
  PCWSTR StringRawBuffer; // rax
  __int64 v8; // rsi
  PCWSTR v9; // rax
  HSTRING v11; // [rsp+28h] [rbp-E0h] BYREF
  HSTRING v12; // [rsp+30h] [rbp-D8h] BYREF
  HSTRING v13; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING v14[3]; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR sourceString[264]; // [rsp+58h] [rbp-B0h] BYREF

  v14[1] = (HSTRING)-2LL;
  v2 = 0;
  memset_0(sourceString, 0, 0x208uLL);
  v3 = 0;
  do
  {
    if ( v3 >= *((_DWORD *)this + 58) )
      break;
    v4 = 0;
    v5 = v3 + 1;
    v6 = v3 + 1;
    do
    {
      if ( v6 >= *((_DWORD *)this + 58) )
        break;
      if ( Windows::Internal::operator==(
             (HSTRING *)(*((_QWORD *)this + 28) + 24LL * v3),
             (HSTRING *)(*((_QWORD *)this + 28) + 24LL * v6)) )
      {
        v4 = 1;
        StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(*((_QWORD *)this + 28) + 24LL * v6 + 16), 0LL);
        v2 = StringCchPrintfW((unsigned __int16 *)sourceString, 260LL, L" (%s)", StringRawBuffer);
        v13 = 0LL;
        if ( v2 >= 0 )
          v2 = Windows::Internal::String::_InitializeHelper(&v13, sourceString);
        v14[0] = 0LL;
        if ( v2 >= 0 )
        {
          v2 = Windows::Internal::String::Concat((HSTRING *)(*((_QWORD *)this + 28) + 24LL * v6), &v13, v14);
          if ( v2 >= 0 )
            v2 = Windows::Internal::String::Initialize((HSTRING *)(*((_QWORD *)this + 28) + 24LL * v6), v14);
        }
        Windows::Internal::String::~String(v14);
        Windows::Internal::String::~String(&v13);
      }
      ++v6;
    }
    while ( v2 >= 0 );
    if ( v4 )
    {
      v8 = 3LL * v3;
      v9 = WindowsGetStringRawBuffer(*(HSTRING *)(*((_QWORD *)this + 28) + 8 * v8 + 16), 0LL);
      v2 = StringCchPrintfW((unsigned __int16 *)sourceString, 260LL, L" (%s)", v9);
      v12 = 0LL;
      if ( v2 >= 0 )
        v2 = Windows::Internal::String::_InitializeHelper(&v12, sourceString);
      v11 = 0LL;
      if ( v2 >= 0 )
      {
        v2 = Windows::Internal::String::Concat((HSTRING *)(*((_QWORD *)this + 28) + 8 * v8), &v12, &v11);
        if ( v2 >= 0 )
          v2 = Windows::Internal::String::Initialize((HSTRING *)(*((_QWORD *)this + 28) + 8 * v8), &v11);
      }
      Windows::Internal::String::~String(&v11);
      Windows::Internal::String::~String(&v12);
    }
    v3 = v5;
  }
  while ( v2 >= 0 );
  return (unsigned int)v2;
}
