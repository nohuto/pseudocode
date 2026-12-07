/*
 * XREFs of EditionParseDesktop
 * Callers:
 *     <none>
 * Callees:
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?xxxCreateDesktopEx2@@YAJPEAUtagWINDOWSTATION@@PEAU_ACCESS_STATE@@DPEAU_UNICODE_STRING@@KPEAPEAX@Z
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall EditionParseDesktop(
        __int64 a1,
        __int64 a2,
        struct _ACCESS_STATE *a3,
        char a4,
        char a5,
        int a6,
        UNICODE_STRING *String1,
        int *a8,
        int a9,
        void **a10)
{
  unsigned int DesktopEx2; // esi
  __int64 v14; // rdx
  __int64 v15; // rcx
  bool v16; // bl
  __int64 v17; // r8
  _QWORD *i; // rdi
  const UNICODE_STRING *v19; // rax
  int v21; // ebx

  DesktopEx2 = -1073741772;
  *a10 = 0LL;
  if ( a8 )
  {
    v21 = *a8;
    if ( v21 != (unsigned int)W32GetCurrentWin32kSessionId() )
    {
      return 3221225485LL;
    }
  }
  v16 = IS_USERCRIT_OWNED_EXCLUSIVE(a1, a2);
  if ( !v16 )
  {
    EnterCrit(1LL, 0LL);
  }
  for ( i = *(_QWORD **)(a1 + 16); ; i = (_QWORD *)i[4] )
  {
    if ( !i )
    {
      if ( a8 )
      {
        LOBYTE(v17) = a4;
        DesktopEx2 = xxxCreateDesktopEx2((struct tagWINDOWSTATION *)a1, a3, v17, String1, a8[1], a10);
      }
      goto LABEL_12;
    }
    if ( ObQueryNameInfo((__int64)i) )
    {
      v19 = (const UNICODE_STRING *)(ObQueryNameInfo((__int64)i) + 8);
      if ( v19 )
      {
        if ( RtlEqualUnicodeString(String1, v19, (a5 & 0x40) != 0) )
        {
          break;
        }
      }
    }
  }
  if ( !a8 )
  {
    DesktopEx2 = 0;
LABEL_11:
    ObfReferenceObject(i);
    *a10 = i;
    goto LABEL_12;
  }
  if ( a5 < 0 )
  {
    DesktopEx2 = 0x40000000;
    goto LABEL_11;
  }
  DesktopEx2 = -1073741771;
LABEL_12:
  if ( !v16 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v15, v14, v17);
  }
  return DesktopEx2;
}
