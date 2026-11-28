/*
 * XREFs of ?GetDefaultWidth@CStartMenuHost@@UEAAIXZ @ 0x1801214E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDefaultWidth@CTileLayout@@UEAAIXZ @ 0x180117E30 (-GetDefaultWidth@CTileLayout@@UEAAIXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CStartMenuHost::GetDefaultWidth(CStartMenuHost *this)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(CTileLayout *); // rdi

  v1 = *((_QWORD *)this + 27);
  result = 0LL;
  if ( v1 )
  {
    v3 = *(__int64 (__fastcall **)(CTileLayout *))(*(_QWORD *)v1 + 520LL);
    if ( v3 == CTileLayout::GetDefaultWidth )
      return CTileLayout::GetDefaultWidth(*((CTileLayout **)this + 27));
    else
      return v3(*((CTileLayout **)this + 27));
  }
  return result;
}
