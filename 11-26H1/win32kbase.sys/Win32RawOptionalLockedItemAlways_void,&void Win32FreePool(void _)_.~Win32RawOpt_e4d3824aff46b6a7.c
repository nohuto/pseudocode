/*
 * XREFs of ??1?$Win32RawOptionalLockedItemAlways@X$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 * Callers:
 *     NtUserSetSysColors
 *     NtUserSystemParametersInfo
 * Callees:
 *     PopAndFreeAlwaysW32ThreadLock
 */

__int64 __fastcall Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 16) != -1LL )
  {
    result = PopAndFreeAlwaysW32ThreadLock(a1, a2);
    *(_QWORD *)(a1 + 16) = -1LL;
  }
  return result;
}
