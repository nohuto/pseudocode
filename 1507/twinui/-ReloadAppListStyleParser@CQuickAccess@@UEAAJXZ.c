/*
 * XREFs of ?ReloadAppListStyleParser@CQuickAccess@@UEAAJXZ @ 0x1804392A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsActive@CQuickAccess@@UEAAJPEA_N@Z @ 0x1804390D0 (-IsActive@CQuickAccess@@UEAAJPEA_N@Z.c)
 */

__int64 __fastcall CQuickAccess::ReloadAppListStyleParser(CQuickAccess *this)
{
  __int64 result; // rax
  __int64 v3; // rdi
  bool v4; // [rsp+30h] [rbp+8h] BYREF

  result = CQuickAccess::IsActive(this, &v4);
  if ( (int)result >= 0 )
  {
    v3 = *((_QWORD *)this + 9);
    if ( v3 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, 0LL);
    else
      return 0LL;
  }
  return result;
}
