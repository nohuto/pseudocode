/*
 * XREFs of ?SetResultLimit@CTileItemDataSource@@UEAAJI@Z @ 0x1802B2C80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileItemDataSource::SetResultLimit(CTileItemDataSource *this, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 result; // rax

  v2 = *((_QWORD *)this + 5);
  result = 0LL;
  *((_DWORD *)this + 24) = a2;
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 88LL))(v2, a2);
  return result;
}
