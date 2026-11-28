/*
 * XREFs of ?GetPublisher@FeedbackHubApp@@UEAAJPEAPEAG@Z @ 0x1800828C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall FeedbackHubApp::GetPublisher(FeedbackHubApp *this, unsigned __int16 **a2)
{
  unsigned __int16 *v3; // rdi
  HSTRING v4; // rcx
  PCWSTR StringRawBuffer; // rax
  PCWSTR v6; // r14
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rbp
  unsigned __int16 *v9; // rax
  int v10; // ebx
  unsigned __int16 *v11; // rcx
  signed __int64 v12; // r14
  unsigned __int16 v13; // ax
  _QWORD v15[4]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a2 = 0LL;
  v3 = 0LL;
  v4 = (HSTRING)*((_QWORD *)this + 7);
  memset(v15, 0, 24);
  StringRawBuffer = WindowsGetStringRawBuffer(v4, 0LL);
  v6 = StringRawBuffer;
  if ( !StringRawBuffer )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
    v3 = (unsigned __int16 *)v15[0];
    goto LABEL_27;
  }
  v7 = -1LL;
  do
    ++v7;
  while ( StringRawBuffer[v7] );
  v8 = v7 + 1;
  if ( v7 + 1 < v7 )
  {
    v10 = -2147024362;
  }
  else
  {
    if ( !is_mul_ok(v8, 2uLL) )
    {
      v10 = -2147024362;
      goto LABEL_17;
    }
    v9 = (unsigned __int16 *)CoTaskMemAlloc(2 * v8);
    if ( v9 )
    {
      *v9 = 0;
      v3 = v9;
      if ( v7 == -1LL )
      {
        v10 = 0;
      }
      else if ( v8 > 0x7FFFFFFF )
      {
        *v9 = 0;
        v10 = 0;
      }
      else
      {
        v10 = 0;
        if ( v7 <= 0x7FFFFFFE )
        {
          v11 = v9;
          v12 = (char *)v6 - (char *)v9;
          do
          {
            if ( !v7 )
              break;
            v13 = *(unsigned __int16 *)((char *)v11 + v12);
            if ( !v13 )
              break;
            *v11 = v13;
            --v7;
            ++v11;
            --v8;
          }
          while ( v8 );
          v9 = v11 - 1;
          if ( v8 )
            v9 = v11;
        }
        *v9 = 0;
      }
LABEL_17:
      if ( v10 < 0 )
        goto LABEL_18;
LABEL_27:
      *a2 = v3;
      return 0;
    }
    v10 = -2147024882;
  }
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x50,
    (int)"shell\\twinui\\feedback\\lib\\FeedbackHubApp.h",
    (const char *)(unsigned int)v10);
  if ( v3 )
    CoTaskMemFree(v3);
  return (unsigned int)v10;
}
