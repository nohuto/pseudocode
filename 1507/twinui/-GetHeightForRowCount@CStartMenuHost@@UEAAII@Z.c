/*
 * XREFs of ?GetHeightForRowCount@CStartMenuHost@@UEAAII@Z @ 0x180121600
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTotalHeightFromRows@CTileLayout@@UEAAII@Z @ 0x180117E70 (-GetTotalHeightFromRows@CTileLayout@@UEAAII@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CStartMenuHost::GetHeightForRowCount(CStartMenuHost *this, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v4)(CTileLayout *, int); // rdi

  v2 = *((_QWORD *)this + 27);
  result = 0LL;
  if ( v2 )
  {
    v4 = *(__int64 (__fastcall **)(CTileLayout *, int))(*(_QWORD *)v2 + 488LL);
    if ( v4 == CTileLayout::GetTotalHeightFromRows )
      return CTileLayout::GetTotalHeightFromRows(*((CTileLayout **)this + 27), a2);
    else
      return v4(*((CTileLayout **)this + 27), a2);
  }
  return result;
}
