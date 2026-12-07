/*
 * XREFs of BmlPinPathContentRotation
 * Callers:
 *     _BmlGetPathModeListForPathTargetModes
 *     BmlPinNextBestTargetMode
 * Callees:
 *     ?BmlIsSupportedPathRotation@@YA_NW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@U_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION_SUPPORT@@@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall BmlPinPathContentRotation(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  __int64 v4; // rdi
  __int64 v6; // rbp
  struct DMMVIDPNPRESENTPATH *Path; // rax
  __int64 result; // rax
  char v9; // [rsp+20h] [rbp-38h]

  v4 = 120LL * a3;
  v6 = a2 + 96;
  Path = DMMVIDPNTOPOLOGY::FindPath(
           (DMMVIDPNTOPOLOGY *)(a2 + 96),
           *(_DWORD *)(*(_QWORD *)(v4 + a1 + 16) + 24LL),
           *(_DWORD *)(*(_QWORD *)(v4 + a1 + 16) + 28LL));
  if ( BmlIsSupportedPathRotation(
         *(_DWORD *)(v4 + a1 + 28),
         *(struct _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION_SUPPORT *)((char *)Path + 124)) )
  {
    v9 = 1;
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, char))(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 488LL)
                                                                              + 80LL))(
               v6 & -(__int64)(a2 != -289),
               *(unsigned int *)(*(_QWORD *)(v4 + a1 + 16) + 24LL),
               *(unsigned int *)(*(_QWORD *)(v4 + a1 + 16) + 28LL),
               *(unsigned int *)(v4 + a1 + 28),
               v9);
    if ( (int)result < 0 )
    {
      ++*(_DWORD *)(v4 + a1 + 84);
      *(_DWORD *)(v4 + a1 + 88) = result;
    }
    if ( (_DWORD)result == -1071774907 )
    {
      return 3223192326LL;
    }
  }
  else
  {
    WdLogSingleEntry1(3LL, *(int *)(v4 + a1 + 28));
    result = 3223192326LL;
    WdLogGlobalForLineNumber = 3393;
  }
  return result;
}
