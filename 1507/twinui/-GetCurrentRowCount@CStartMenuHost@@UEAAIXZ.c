/*
 * XREFs of ?GetCurrentRowCount@CStartMenuHost@@UEAAIXZ @ 0x1802A0F70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CStartMenuHost::GetCurrentRowCount(CStartMenuHost *this)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *((_QWORD *)this + 27);
  result = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 504LL))(*((_QWORD *)this + 27));
  return result;
}
