/*
 * XREFs of ?GetImageCount@CAppSpace@@UEAAJPEAI@Z @ 0x180314A20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppSpace::GetImageCount(CAppSpace *this, unsigned int *a2)
{
  int v2; // eax
  unsigned int v3; // ebp
  unsigned __int64 v5; // r12
  unsigned __int64 v6; // rsi
  __int64 v8; // rax
  int v10; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  v3 = 0;
  *a2 = 0;
  v5 = *((_QWORD *)this + 9);
  v6 = 0LL;
  do
  {
    if ( v6 >= v5 )
      break;
    v8 = *((_QWORD *)this + 8);
    v10 = 0;
    v2 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(v8 + 8 * v6) + 32LL))(*(_QWORD *)(v8 + 8 * v6), &v10);
    if ( v2 >= 0 )
      v3 += v10;
    ++v6;
  }
  while ( v2 >= 0 );
  if ( v2 >= 0 )
    *a2 = v3;
  return 0LL;
}
