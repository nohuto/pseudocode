/*
 * XREFs of _lambda_dc30067046315353dd0c17a4018dc571_::_lambda_dc30067046315353dd0c17a4018dc571_ @ 0x180122BB4
 * Callers:
 *     ?TakeWindowScreenshot@ScreenShooter@@UEAAJPEAUHWND__@@PEBGH@Z @ 0x180125740 (-TakeWindowScreenshot@ScreenShooter@@UEAAJPEAUHWND__@@PEBGH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_dc30067046315353dd0c17a4018dc571_::_lambda_dc30067046315353dd0c17a4018dc571_(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  *(_QWORD *)(a1 + 16) = a3[1];
  *(_QWORD *)(a1 + 24) = a3[2];
  v4 = *a3;
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  *(_QWORD *)(a1 + 8) = v4;
  result = a1;
  *(_BYTE *)(a1 + 32) = 0;
  *((_BYTE *)a3 + 24) = 1;
  *(_QWORD *)(a1 + 40) = a4;
  return result;
}
