/*
 * XREFs of xxxPSMGetTextExtent
 * Callers:
 *     ?xxxMNItemSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@HPEAUHDC__@@PEAUtagITEM@@HPEAUtagPOINT@@@Z
 *     xxxDrawMenuBarUnderlines
 *     xxxRealDrawMenuItem
 * Callees:
 *     ??$ManualLock@X@?$Win32RawLockedItemBase@G$1?Win32FreePool@@YAXPEAX@Z$00$00$00@@QEAAXPEAGP6AXPEAX@Z@Z
 *     ?CALL_LPK@@YAHQEAUtagTHREADINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     GetPrefixCount
 *     GreGetTextExtentW
 *     PopAndFreeW32ThreadLock
 *     xxxClientGetTextExtentPointW
 */

__int64 __fastcall xxxPSMGetTextExtent(Gre::Base *a1, __int16 *a2, unsigned int a3, struct tagSIZE *a4)
{
  struct tagTHREADINFO *v8; // r15
  WCHAR *p_SourceString; // rdi
  unsigned __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int v14; // edi
  __int64 v15; // rdx
  ULONG_PTR v17; // rax
  __int64 v18; // rdx
  bool v19; // zf
  ULONG_PTR BugCheckParameter2[2]; // [rsp+30h] [rbp-278h] BYREF
  __int64 v21; // [rsp+40h] [rbp-268h]
  WCHAR SourceString; // [rsp+60h] [rbp-248h] BYREF

  v21 = -1LL;
  v8 = PtiCurrent();
  *(_OWORD *)BugCheckParameter2 = 0LL;
  if ( a3 < 0xFF )
  {
    p_SourceString = &SourceString;
LABEL_3:
    v10 = (unsigned __int64)GetPrefixCount(a2, a3, (__int64)p_SourceString, a3) >> 16;
    if ( (_WORD)v10 )
    {
      a2 = (__int16 *)p_SourceString;
    }
    v14 = a3 - (unsigned __int16)v10;
    if ( !(_WORD)v10 )
    {
      v14 = a3;
    }
    if ( (unsigned int)CALL_LPK(v8, v11, v12, v13) )
    {
      xxxClientGetTextExtentPointW(a1, (PCWSTR)a2, v14, a4);
    }
    else
    {
      GreGetTextExtentW((__int64)a1, (unsigned __int16 *)a2, v14, a4);
    }
    if ( v21 != -1 )
    {
      PopAndFreeW32ThreadLock((__int64)BugCheckParameter2, v15);
    }
    return 1LL;
  }
  v17 = Win32AllocPoolZInit(2LL * (int)(a3 + 1), 1953657685LL);
  p_SourceString = (WCHAR *)v17;
  if ( v17 )
  {
    Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
      BugCheckParameter2,
      v17,
      (__int64)Win32FreePool);
    goto LABEL_3;
  }
  v19 = v21 == -1;
  *a4 = 0LL;
  if ( !v19 )
  {
    PopAndFreeW32ThreadLock((__int64)BugCheckParameter2, v18);
  }
  return 0LL;
}
