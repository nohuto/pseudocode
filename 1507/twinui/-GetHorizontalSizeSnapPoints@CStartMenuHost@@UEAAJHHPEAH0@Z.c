/*
 * XREFs of ?GetHorizontalSizeSnapPoints@CStartMenuHost@@UEAAJHHPEAH0@Z @ 0x1802A1080
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CStartMenuHost::GetHorizontalSizeSnapPoints(
        CStartMenuHost *this,
        unsigned int a2,
        unsigned int a3,
        int *a4,
        int *a5)
{
  __int64 result; // rax
  __int64 v6; // rdi

  *a4 = 0;
  result = 2147500037LL;
  *a5 = 0;
  v6 = *((_QWORD *)this + 27);
  if ( v6 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int *, int *))(*(_QWORD *)v6 + 512LL))(
             v6,
             a2,
             a3,
             3LL,
             a4,
             a5);
  return result;
}
