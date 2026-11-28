/*
 * XREFs of ?RuntimeClassInitialize@FeedbackHubApp@@QEAAJW4FEEDBACK_HUB_APP@@PEBG111@Z @ 0x18002C8DC
 * Callers:
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV456@AEAY00$$CBGAEAV456@@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackHubApp@@$$QEAW4FEEDBACK_HUB_APP@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@2AEAY00$$CBG2@Z @ 0x180217274 (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAV-$NativeString@V.c)
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAY00$$CBGAEAY00$$CBGAEAY00$$CBGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackHubApp@@$$QEAW4FEEDBACK_HUB_APP@@AEAY00$$CBG22AEAPEBG@Z @ 0x1802173AC (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAY00$$CBGAEAY00$$C.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall FeedbackHubApp::RuntimeClassInitialize(
        __int64 a1,
        int a2,
        const WCHAR *a3,
        const WCHAR *a4,
        const WCHAR *sourceString,
        const WCHAR *a6)
{
  __int64 v6; // rbx
  __int64 v7; // rdi
  HSTRING *v8; // r14
  HRESULT String; // edi
  HSTRING *v13; // r14
  __int64 v14; // rdi
  HSTRING *v15; // r14
  __int64 v16; // rdi
  __int64 v17; // rdx
  HRESULT v19; // eax
  unsigned __int32 v20; // ebx
  int v21; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = -1LL;
  *(_DWORD *)(a1 + 16) = a2;
  v7 = -1LL;
  v8 = (HSTRING *)(a1 + 24);
  do
    ++v7;
  while ( a3[v7] );
  WindowsDeleteString(*v8);
  *v8 = 0LL;
  String = WindowsCreateString(a3, v7, v8);
  if ( String < 0 )
  {
    v17 = 34LL;
    goto LABEL_11;
  }
  v13 = (HSTRING *)(a1 + 32);
  v14 = -1LL;
  do
    ++v14;
  while ( a4[v14] );
  WindowsDeleteString(*v13);
  *v13 = 0LL;
  String = WindowsCreateString(a4, v14, (HSTRING *)(a1 + 32));
  if ( String < 0 )
  {
    v17 = 35LL;
    goto LABEL_11;
  }
  v15 = (HSTRING *)(a1 + 40);
  v16 = -1LL;
  do
    ++v16;
  while ( sourceString[v16] );
  WindowsDeleteString(*v15);
  *v15 = 0LL;
  String = WindowsCreateString(sourceString, v16, (HSTRING *)(a1 + 40));
  if ( String < 0 )
  {
    v17 = 36LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\twinui\\feedback\\lib\\FeedbackHubApp.h",
      (const char *)(unsigned int)String,
      v21);
    return (unsigned int)String;
  }
  do
    ++v6;
  while ( a6[v6] );
  WindowsDeleteString(*(HSTRING *)(a1 + 48));
  *(_QWORD *)(a1 + 48) = 0LL;
  v19 = WindowsCreateString(a6, v6, (HSTRING *)(a1 + 48));
  v20 = v19;
  if ( v19 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x25,
    (unsigned int)"shell\\twinui\\feedback\\lib\\FeedbackHubApp.h",
    (const char *)(unsigned int)v19,
    v21);
  return v20;
}
