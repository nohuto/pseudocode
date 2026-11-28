/*
 * XREFs of ?get_Size@CUpdateFilesResultArray@@UEAAJPEAI@Z @ 0x18040E410
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CUpdateFilesResultArray::get_Size(CUpdateFilesResultArray *this, unsigned int *a2)
{
  __int64 result; // rax
  __int64 v3; // rdi

  result = 0LL;
  *a2 = 0;
  v3 = *((_QWORD *)this + 5);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v3 + 24LL))(*((_QWORD *)this + 5), a2);
  return result;
}
