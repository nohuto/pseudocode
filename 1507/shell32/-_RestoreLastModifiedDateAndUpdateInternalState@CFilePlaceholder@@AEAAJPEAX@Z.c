/*
 * XREFs of ?_RestoreLastModifiedDateAndUpdateInternalState@CFilePlaceholder@@AEAAJPEAX@Z @ 0x1803C3854
 * Callers:
 *     sub_1803C1498 @ 0x1803C1498 (sub_1803C1498.c)
 *     ?ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ @ 0x1803C1F50 (-ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z @ 0x1803C3784 (-_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z.c)
 *     ?SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_PLACEHOLDER_INFORMATION@@PEBW4PLACEHOLDER_STATES@@W4SetFilePlaceholderInformationAndStatesOption@123@@Z @ 0x18043344C (-SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_.c)
 */

__int64 __fastcall CFilePlaceholder::_RestoreLastModifiedDateAndUpdateInternalState(CFilePlaceholder *this, void *a2)
{
  __int64 v3; // rax
  __int64 result; // rax
  _DWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h]
  __int64 v8; // [rsp+30h] [rbp-28h]
  int v9; // [rsp+38h] [rbp-20h]

  v6[0] = 0;
  v6[1] = 0;
  v3 = *((_QWORD *)this + 19);
  v8 = -1LL;
  v9 = 0;
  v7 = v3;
  result = Windows::Internal::FilePlaceholderHelper::SetFilePlaceholderInformationAndStates(a2, v6, 0LL, 0LL);
  if ( (int)result >= 0 )
    return CFilePlaceholder::_GetFileDataFromHandle(this, a2);
  return result;
}
